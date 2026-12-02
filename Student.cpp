#include <iostream>
#include <string>
using namespace std;

struct Student
{
    int id;
    string name;
    int marks1, marks2, marks3;
    int total;
    float average;
    char grade;
};

Student s[5];

// Function to input student information
void inputStudents()
{
    for (int i = 0; i < 5; i++)
    {
        cout << "\nEnter Student " << i + 1 << " Details\n";

        cout << "Enter ID: ";
        cin >> s[i].id;

        cout << "Enter Name: ";
        cin >> s[i].name;

        cout << "Enter Subject 1 Marks: ";
        cin >> s[i].marks1;

        cout << "Enter Subject 2 Marks: ";
        cin >> s[i].marks2;

        cout << "Enter Subject 3 Marks: ";
        cin >> s[i].marks3;
    }
}

// Function to calculate total and average
void calculateMarks()
{
    for (int i = 0; i < 5; i++)
    {
        s[i].total = s[i].marks1
                   + s[i].marks2
                   + s[i].marks3;

        s[i].average = s[i].total / 3.0;
    }
}

// Function to assign grades
void assignGrades()
{
    for (int i = 0; i < 5; i++)
    {
        if (s[i].average >= 80)
            s[i].grade = 'A';

        else if (s[i].average >= 70)
            s[i].grade = 'B';

        else if (s[i].average >= 60)
            s[i].grade = 'C';

        else if (s[i].average >= 50)
            s[i].grade = 'D';

        else
            s[i].grade = 'F';
    }
}

// Function to display all students
void displayStudents()
{
    for (int i = 0; i < 5; i++)
    {
        cout << "\nStudent ID: " << s[i].id;
        cout << "\nName: " << s[i].name;
        cout << "\nTotal Marks: " << s[i].total;
        cout << "\nAverage Marks: " << s[i].average;
        cout << "\nGrade: " << s[i].grade << endl;
    }
}

// Function to find highest average
void highestAverage()
{
    int highest = 0;

    for (int i = 1; i < 5; i++)
    {
        if (s[i].average > s[highest].average)
        {
            highest = i;
        }
    }

    cout << "\nHighest Average Student:";
    cout << "\nName: " << s[highest].name;
    cout << "\nAverage: " << s[highest].average;
}

// Function to search student by ID
void searchStudent()
{
    int searchID;

    cout << "\nEnter Student ID to Search: ";
    cin >> searchID;

    for (int i = 0; i < 5; i++)
    {
        if (s[i].id == searchID)
        {
            cout << "\nStudent Found!";
            cout << "\nName: " << s[i].name;
            cout << "\nAverage: " << s[i].average;
            cout << "\nGrade: " << s[i].grade;

            return;
        }
    }

    cout << "\nStudent Not Found!";
}

// Main function
int main()
{
    inputStudents();

    calculateMarks();

    assignGrades();

    cout << "\n--- Student Records ---\n";
    displayStudents();

    highestAverage();

    searchStudent();

    return 0;
}
