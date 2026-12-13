#include <iostream>
#include <math.h>
#include <string>
#include <fstream>

using namespace std;

double bpm;

int notel(int a){
	switch(a){
		case 97:return 1;
		case 65:return 1;
		case 98:return 3;
		case 66:return 3;
		case 67:return 4;
		case 99:return 4;
		case 68:return 6;
		case 100:return 6;
		case 69:return 8;
		case 101:return 8;
		case 70:return 9;
		case 102:return 9;
		case 71:return 11;
		case 103:return 11;
		case 72:return 3;
		case 104:return 3;
	}
	return 0;
}
double hz(string note){
	int octave = note[2]-'0';
	int num = octave*12 + notel(note[0]); 
	if(note[1]=='#')num++; 
	if(note[1]=='b')num--; 
	return pow(2, (num-49)/12.0)*440;
}

string leng(string le){
	switch(le[3]){
		case '1':return "full";
		case '2':return "half";
		case '3':return "triplets";
		case '4':return "quarter";
		case '8':return "eights";

	}
}

void manual(int bpm){
	string note;
	cout <<"give a note (note)(#,b,x)(the octaeve of the note)(the length of the note ex. 2 is half note)";
	cin >> note;
	//you write note if it isnt # or b u write x as the 2nd char and for the 3rd one u give what octave it is and teh 4th one is for a lenght of the note 
	cout <<":beep frequency="<<hz(note)
	     <<" length="<<1000*(4.0/(note[3]-'0'))*(60.0/bpm)<<"ms";

}
void file(){
	string a;
	cout <<"the name of the file: ";
	cin >>a;
	string output = a.substr(0, a.find_last_of('.'))+".rsc";
	ifstream sheet(a);
	ofstream song(output);
	//lenghts of the notes 
	song<< ":local full "<<bpm<<"ms"<<endl;
	song<< ":local half "<<bpm/2<<"ms"<<endl;
	song<< ":local triplets "<<bpm/3<<"ms"<<endl;
	song<< ":local quarter "<<bpm/4<<"ms"<<endl;
	song<< ":local eights "<<bpm/8<<"ms"<<endl<<endl;
	
	string note;
	while(getline(sheet,note)){
		if (note.length() == 0)song <<endl;
		else{
		song<<":beep frequency="<<hz(note)
		    <<" length= $"<<leng(note)<<endl;
		}
	}


}

int main(){
	cout <<"give bpm for the whole song: ";
	int x;
	cin>>x;
	bpm = 240000.0/x; // 60(second) * 4(its 4/4)*1000(for miliseconds)
	cout <<"do u have a file with notes (y/n):";
	char a;
	cin >>a;
	if (a=='n')manual(bpm);
	else if(a=='y')file();
	return 0;
}
