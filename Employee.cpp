#include <iostream>
#include <fstream>
#include <string>
using namespace std;

struct Employee
{
    int id;
    string name;
    float basicSalary;
    float allowances;
    float deductions;
    float netSalary;
};

Employee emp[10];

// Function to input employee details
void inputDetails()
{
    for (int i = 0; i < 10; i++)
    {
        cout << "\nEnter Employee " << i + 1 << " Details\n";

        cout << "Enter ID: ";
        cin >> emp[i].id;

        cout << "Enter Name: ";
        cin >> emp[i].name;

        cout << "Enter Basic Salary: ";
        cin >> emp[i].basicSalary;

        cout << "Enter Allowances: ";
        cin >> emp[i].allowances;

        cout << "Enter Deductions: ";
        cin >> emp[i].deductions;
    }
}

// Function to calculate net salary
void calculateSalary()
{
    for (int i = 0; i < 10; i++)
    {
        emp[i].netSalary = emp[i].basicSalary
                         + emp[i].allowances
                         - emp[i].deductions;
    }
}

// Function to display employee details
void displayDetails()
{
    for (int i = 0; i < 10; i++)
    {
        cout << "\nEmployee ID: " << emp[i].id;
        cout << "\nName: " << emp[i].name;
        cout << "\nBasic Salary: " << emp[i].basicSalary;
        cout << "\nAllowances: " << emp[i].allowances;
        cout << "\nDeductions: " << emp[i].deductions;
        cout << "\nNet Salary: " << emp[i].netSalary << endl;
    }
}

// Function to search employee by ID
void searchEmployee()
{
    int searchID;

    cout << "\nEnter Employee ID to Search: ";
    cin >> searchID;

    for (int i = 0; i < 10; i++)
    {
        if (emp[i].id == searchID)
        {
            cout << "\nEmployee Found!";
            cout << "\nName: " << emp[i].name;
            cout << "\nNet Salary: " << emp[i].netSalary;

            return;
        }
    }

    cout << "\nEmployee Not Found!";
}

// Function to find highest salary
void highestSalary()
{
    int highest = 0;

    for (int i = 1; i < 10; i++)
    {
        if (emp[i].netSalary > emp[highest].netSalary)
        {
            highest = i;
        }
    }

    cout << "\nHighest Salary Employee:";
    cout << "\nName: " << emp[highest].name;
    cout << "\nNet Salary: " << emp[highest].netSalary;
}

// Function to calculate average salary
void averageSalary()
{
    float total = 0;

    for (int i = 0; i < 10; i++)
    {
        total = total + emp[i].netSalary;
    }

    cout << "\nAverage Salary: " << total / 10;
}

// Function to save records in file
void saveToFile()
{
    ofstream file("employees.txt");

    for (int i = 0; i < 10; i++)
    {
        file << emp[i].id << " "
             << emp[i].name << " "
             << emp[i].basicSalary << " "
             << emp[i].allowances << " "
             << emp[i].deductions << " "
             << emp[i].netSalary << endl;
    }

    file.close();

    cout << "\nRecords Saved Successfully!";
}

// Main function
int main()
{
    cout << "EMPLOYEE PAYROLL SYSTEM\n";

    inputDetails();

    calculateSalary();

    cout << "\n--- Employee Records ---\n";
    displayDetails();

    searchEmployee();

    highestSalary();

    averageSalary();

    saveToFile();

    return 0;
}
