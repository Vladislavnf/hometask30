#include <iostream>
#include <fstream>
#include <string>

using namespace std;


void task1(const string& inputFile, const string& outputFile) {
    ifstream in(inputFile);
    ofstream out(outputFile);
    string word;

    while (in >> word) {
        if (word.length() >= 7) {
            out << word << " ";
        }
    }

    in.close();
    out.close();
}

void task2(const string& inputFile, const string& outputFile) {
    ifstream in(inputFile);
    ofstream out(outputFile);
    string line;

    while (getline(in, line)) {
        out << line << endl;
    }

    in.close();
    out.close();
}


void task3(const string& inputFile, const string& outputFile) {
    ifstream in(inputFile);
    ofstream out(outputFile);
    int lineCount = 0;
    string lines[1000]; 
    string line;

    while (getline(in, line)) {
        lines[lineCount++] = line;
    }

    for (int i = lineCount - 1; i >= 0; --i) {
        out << lines[i] << endl;
    }

    in.close();
    out.close();
}


void task4(const string& inputFile, const string& outputFile) {
    ifstream in(inputFile);
    ofstream out(outputFile);
    int lineCount = 0;
    string lines[1000];
    string line;

    while (getline(in, line)) {
        lines[lineCount++] = line;
    }

    int insertPos = -1;
    for (int i = 0; i < lineCount; ++i) {
        if (lines[i].find(' ') == string::npos) {
            insertPos = i;
        }
    }

    for (int i = 0; i < lineCount; ++i) {
        out << lines[i] << endl;
        if (i == insertPos) {
            out << "------------" << endl;
        }
    }

    if (insertPos == -1) {
        out << "------------" << endl;
    }

    in.close();
    out.close();
}

int main() {
    string inputFile = "input.txt";

    task1(inputFile, "output_task1.txt");
    task2(inputFile, "output_task2.txt");
    task3(inputFile, "output_task3.txt");
    task4(inputFile, "output_task4.txt");

    cout << "Файли створені успішно!" << endl;
    return 0;
}

