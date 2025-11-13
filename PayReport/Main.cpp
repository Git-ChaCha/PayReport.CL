#include <iostream>
#include <iomanip>  // For std::fixed and std::setprecision
#include <string>
#include <conio.h>
using namespace std;

struct Employee {
    int ID;
    string FirstName;
    string LastName;
    float HoursWorked;
    float HourlyRate;
};

int main() {
    int numEmployees;

    cout << "Enter the number of employees: ";
    cin >> numEmployees;

    // Create an array of Employee structs
    Employee* empsInfo = new Employee[numEmployees];

    // Get input for each employee
    for (int i = 0; i < numEmployees; ++i) {
        cout << "\nEnter the ID for Employee " << i + 1 << ": ";
        cin >> empsInfo[i].ID;

        cout << "Enter the First Name for Employee " << i + 1 << ": ";
        cin >> empsInfo[i].FirstName;

        cout << "Enter the Last Name for Employee " << i + 1 << ": ";
        cin >> empsInfo[i].LastName;

        cout << "Enter the Hours Worked for Employee " << i + 1 << ": ";
        cin >> empsInfo[i].HoursWorked;

        cout << "Enter the Hourly Rate for Employee " << i + 1 << ": ";
        cin >> empsInfo[i].HourlyRate;
    }

    cout << "\nPay Report\n";
    cout << "----------\n";

    float totalPay = 0.0f;

    // Calculate and display weekly pay
    for (int i = 0; i < numEmployees; ++i) {
        float weeklyPay = empsInfo[i].HoursWorked * empsInfo[i].HourlyRate;
        totalPay += weeklyPay;

        cout << empsInfo[i].ID << ". "
            << empsInfo[i].FirstName << " "
            << empsInfo[i].LastName << ": $"
            << fixed << setprecision(2) << weeklyPay << endl;
    }

    cout << "\nTotal Pay: $" << fixed << setprecision(2) << totalPay << endl;

    (void)_getch();
    return 0;
}
