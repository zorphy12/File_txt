#include<iostream> //input and output library
#include<fstream> //file library
#include<string> //string library
using namespace std; //to avoid std::

int main(){ //the main method

    ofstream createFile("acc.txt"); //create output file stream object for writing
    if (createFile.is_open()) { //if statement to open the file
        createFile << "ID          NAME       Section  Age\n";//add in the file
        createFile << "20-0001   jose Reyes     BSCS-1  26\n";//add in the file
        createFile << "20-0002   Maria Santos   BSCS-2  23\n";//add in the file (fixed ID)
        createFile << "20-0003   Antonio Garcia BSCS-3  28\n";//add in the file (fixed ID)
        createFile.close();//file close
        cout << "File acount.txt created successfully!\n\n";//display success message
    } //end if statement
    else {
        cerr << "Error: Could not create file!\n";
        return 1;
    }
    
    string filePath, searchString;//storage
    cout << "Enter File Path : ";//instruction
    getline(cin, filePath); //to get file path
    
    // Use default filename if user didn't enter anything
    if(filePath.empty()) {
        filePath = "acc.txt";
        cout << "Using default file: " << filePath << endl;
    }
    
    ifstream file(filePath.c_str()); //create input file stream object for reading (fixed: removed quotes)
    if(!file.is_open()){ //file validation
        cerr << "File not found! Please check your path and try again.\n"; //display for file not found (fixed newline)
        return 1; //return 1 for error
    }
    
    cout << "\nEnter String to Search For: "; //instruction (fixed typo)
    getline(cin, searchString); //user input
    
    if(searchString.empty()){ //string validation
        cerr << "Error: Empty search string!\n"; //display for empty search
        return 1; //return 1 for error
    }
    
    string line; //line storage 
    int lineNumber = 0; //for numbers
    bool found = false; //value of found is false
    
    cout << "\nSearch Results:\n"; //instruction
    cout << "-----------------\n";
    
    while(getline(file, line)){ //while loop for getting line 
        ++lineNumber; //increment line number
        
        if(line.find(searchString) != string::npos){ //if statement to find the line
            cout << "Line " << lineNumber << ": " << line << "\n"; //display lines (fixed newline)
            found = true; //value for found is equal to true 
        }
    }
    
    if(!found){ // if validation for found 
        cout << "The string \"" << searchString << "\" was not found in the file.\n"; //display for string not found (fixed newline)
    }
    else {//esle statement 
        cout << "\nSearch completed. Found matches in " << (found ? "the line(s) above." : "no lines.") << endl;//display if file is found 
    }
    
    file.close(); //close the file
    
    return 0; //return 0 to run program properly
}
