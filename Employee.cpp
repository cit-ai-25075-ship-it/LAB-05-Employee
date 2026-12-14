
#include "Employee.h"

Employee::Employee()
    : EmployeeId(0),
      name(""),
      designation(""),
      hourlyPayRate(0),
      numberOfHoursWorked(0),
      WEEKLY_WORKING_HOURS(40)
{
}

Employee::Employee(int id, string n, string d,
                   int rate, int hours)
    : EmployeeId(id),
      name(n),
      designation(d),
      hourlyPayRate(rate),
      numberOfHoursWorked(hours),
      WEEKLY_WORKING_HOURS(40)
{
}

Employee::~Employee()
{
}

void Employee::setEmployeeId(int id)
{
    EmployeeId = id;
}

void Employee::setName(string n)
{
    name = n;
}

void Employee::setDesignation(string d)
{
    designation = d;
}

void Employee::setHourlyPayRate(int rate)
{
    hourlyPayRate = rate;
}

void Employee::setNumberOfHoursWorked(int hours)
{
    numberOfHoursWorked = hours;
}

int Employee::getEmployeeId() const
{
    return EmployeeId;
}

string Employee::getName() const
{
    return name;
}

string Employee::getDesignation() const
{
    return designation;
}

int Employee::getHourlyPayRate() const
{
    return hourlyPayRate;
}

int Employee::getNumberOfHoursWorked() const
{
    return numberOfHoursWorked;
}

int Employee::calculateOverTime() const
{
    if (numberOfHoursWorked > WEEKLY_WORKING_HOURS)
        return numberOfHoursWorked - WEEKLY_WORKING_HOURS;

    return 0;
}

double Employee::calculateWeeklySalary() const
{
    int regularHours = numberOfHoursWorked;

    if (regularHours > WEEKLY_WORKING_HOURS)
        regularHours = WEEKLY_WORKING_HOURS;

    double regularPay = regularHours * hourlyPayRate;

    double overtimePay =
        calculateOverTime() * hourlyPayRate * 1.5;

    return regularPay + overtimePay;
}
