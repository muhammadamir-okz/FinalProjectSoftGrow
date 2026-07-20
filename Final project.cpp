#include <iostream>
#include <string>
using namespace std;

// Maximum number of students
const int MAX = 100;

// Student data
string name[MAX];
int rollNo[MAX];
float marks[MAX];
int totalStudents = 0;

// Function to add a student
void addStudent()
{
    cout << "\nEnter Student Name: ";
    cin >> name[totalStudents];

    cout << "Enter Roll Number: ";
    cin >> rollNo[totalStudents];

    cout << "Enter Marks: ";
    cin >> marks[totalStudents];

    totalStudents++;

    cout << "\nStudent Added Successfully!\n";
}

// Function to display students
void displayStudents()
{
    if (totalStudents == 0)
    {
        cout << "\nNo student records found.\n";
        return;
    }

    cout << "\n----- Student Records -----\n";

    for (int i = 0; i < totalStudents; i++)
    {
        cout << "\nStudent " << i + 1 << endl;
        cout << "Name : " << name[i] << endl;
        cout << "Roll : " << rollNo[i] << endl;
        cout << "Marks: " << marks[i] << endl;
    }
}

// Function to update marks
void updateStudent()
{
    int roll;
    bool found = false;

    cout << "\nEnter Roll Number to Update: ";
    cin >> roll;

    for (int i = 0; i < totalStudents; i++)
    {
        if (rollNo[i] == roll)
        {
            cout << "Enter New Marks: ";
            cin >> marks[i];

            cout << "Marks Updated Successfully!\n";
            found = true;
            break;
        }
    }

    if (!found)
    {
        cout << "Student Not Found.\n";
    }
}

// Main function
int main()
{
    int choice;

    do
    {
        cout << "\n****** Student Record System ******\n";
        cout << "1. Add Student\n";
        cout << "2. Display Students\n";
        cout << "3. Update Student Marks\n";
        cout << "4. Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            addStudent();
            break;

        case 2:
            displayStudents();
            break;

        case 3:
            updateStudent();
            break;

        case 4:
            cout << "\nProgram Ended.\n";
            break;

        default:
            cout << "\nInvalid Choice!\n";
        }

    } while (choice != 4);

    return 0;
}