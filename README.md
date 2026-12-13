# Mikrosounds

## Description
A small program written in C++ to convert musical notes into frequencies so they can easily be played by MikroTik
## Installation
````bash
git clone https://github.com/Misiek1245/mikrosounds.git
cd mikrosounds
g++ main.cpp -o mikrosounds
````
## Usage
When you run `./mikrosounds` the program asks for BPM(beats per minute) and after that for a file in which you'll have your notes.
### Note syntax
  the notes should be in one line each without spaces and it should have 4 characters:
  - the 1st one is a note (a-g) b and h is the same.
  - the 2nd one is for flat sharp or natural (b,#,x)
  - the 3rd one is for the octave
  - the 4th one is for note duration (1 is whole note and 2 is half note)
  - the 5th is bonus one and its only a dot(.) to make a note x1.5 longer
### Examples 
|in file|note|
|---|---|
|c#32|C sharp, octave 3, half note|
|hb31|H flat, octave 3, full note|
|dx28|D natural, octave 2, eighth note|
### Output
the program 
The program gives output into `filename.rsc`. 
### Adding the song to MikroTik
1. Access your router using WebFig or WinBox.
2. Navigate to **System** > **Scripts**.
3. Click on **Add New** or the `+` icon.
4. Give the script a name, e.g., `test`.
5. In the **Source** field:
   - Use the command `/import file-name=filename.rsc` to load the script from the file you uploaded.
