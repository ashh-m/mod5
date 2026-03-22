/*
 * main.cpp
 *
 *  Created on: Mar 22, 2026
 *      Author: xo_tr
 */

#include <iostream>
#include <fstream>
#include <string>
#include <algorithm>
#include <sstream>

using namespace std;

int main() {
	string originalFile = "CSC450_CT5_mod5.txt";
	string reverseFile = "CSC450-mod-5-reverse.txt";
	string userInput;
	string content;

	cout << "========================================" << endl;
	cout << "File Append and Reverse Program" << endl;
	cout << "========================================" << endl;
	cout << endl;


	// append user input to file
	ofstream outFile(originalFile, ios::app);
	if (!outFile.is_open()) {
		cout << "Error: File " << originalFile << " could not be opened for writing!" << endl;
		return 1;
	}

	// get user input
		cout << "Enter text to append to " << originalFile <<":";
		getline(cin, userInput);

	// write newline, then user input
	outFile << userInput << endl;
	outFile.close();

	cout << "Success: Text appended to " << originalFile << endl;
	cout << endl;


	// read file contents
	ifstream inFile(originalFile);

	if (!inFile.is_open()) {
		cout << "Error: File " << originalFile << " could not be opened for writing!" << endl;
		return 1;
		}

	// read entire file into a string
	string line;
	while (getline(inFile, line)) {
		content += line + "\n";
	}
	inFile.close();

	if (!content.empty() && content.back() == '\n'){
		content.pop_back();
	}

	// display original content
	cout << "----------------------------------------" << endl;
	cout << "Contents of " << originalFile << ":" << endl;
	cout << "----------------------------------------" << endl;
	cout << content << endl;
	cout << "----------------------------------------" << endl;
	cout << endl;

	// reverse content
	string reversedContent = content;
	reverse(reversedContent.begin(), reversedContent.end());

	// write reversed content to new file
	ofstream revFile(reverseFile);

	if (!revFile.is_open()) {
		cout << "Error: Unable to create " << reverseFile << "!" << endl;
		return 1;
	}

	revFile << reversedContent;
	revFile.close();

	cout << "Successfully saved reversed content to " << reverseFile << endl;
	cout << endl;

	// display reversed content
    cout << "----------------------------------------" << endl;
    cout << "Contents of" << reverseFile << " (Reversed):" << endl;
    cout << "----------------------------------------" << endl;
    cout << reversedContent << endl;
    cout << "----------------------------------------" << endl;
    cout << endl;

    cout << "Program Completed!" << endl;

    return 0;
}


