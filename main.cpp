#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    string name, id;
    float grade;

    cout << "Enter student full name: ";
    getline(cin, name);

    cout << "Enter student ID: ";
    cin >> id;

    cout << "Enter student grade: ";
    cin >> grade;

    ofstream output("Student.txt");

    if (output.is_open())
    {
        output << "Student Name: " << name << endl;
        output << "Student ID: " << id << endl;
        output << "Student Grade: " << grade << endl;

        output.close();

        cout << "Data saved successfully.";
    }
    else
    {
        cout << "Error opening file.";
    }

    return 0;
}
