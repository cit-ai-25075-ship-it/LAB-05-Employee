
#include <iostream>
#include "Employee.h"
using namespace std;

int main()
{
    Employee emp1(101, "Ahmed", "Programmer", 100, 52);

    cout << "Employee Information" << endl;
    cout << "--------------------" << endl;

    cout << "Employee ID: "
         << emp1.getEmployeeId() << endl;

    cout << "Name: "
         << emp1.getName() << endl;

    cout << "Designation: "
         << emp1.getDesignation() << endl;

    cout << "Hourly Pay Rate: "
         << emp1.getHourlyPayRate() << endl;

    cout << "Hours Worked: "
         << emp1.getNumberOfHoursWorked() << endl;

    cout << "Overtime Hours: "
         << emp1.calculateOverTime() << endl;

    cout << "Weekly Salary: "
         << emp1.calculateWeeklySalary() << endl;

    return 0;
}
