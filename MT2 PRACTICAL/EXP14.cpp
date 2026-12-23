
#include<iostream>
using namespace std;

class Person
{
protected:
    string name;
    int age;

public:
    void getPerson()
    {
        cout << "Enter name: ";
        cin >> name;
        cout << "Enter age: ";
        cin >> age;
    }
};

class Employee : public Person
{
protected:
    int id;

public:
    void getEmployee()
    {
        getPerson();
        cout << "Enter Employee ID: ";
        cin >> id;
    }
};

class Manager : public Employee
{
    float salary;

public:
    void getManager()
    {
        getEmployee();
        cout << "Enter salary: ";
        cin >> salary;
    }

    void display()
    {
        cout << "Name: " << name;
        cout << "Age: " << age;
        cout << "Employee ID: " << id;
        cout << "Salary: " << salary;
    }
};

int main()
{
    Employee e;
    Manager m;

    cout << "Enter Employee Details";
    e.getEmployee();

    cout << "Enter Manager Details";
    m.getManager();

    cout << "Manager Details";
    m.display();

    return 0;
}

