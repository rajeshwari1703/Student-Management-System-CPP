#include <iostream>
using namespace std;

class Student
{
public:
    int roll;
    char name[20];
    int m1, m2, m3;
    int total;
    float percentage;
    char grade;

    Student()
    {
        roll = 0;
        name[0] = '\0';
        m1 = 0; m2 = 0; m3 = 0;
        total = 0;
        percentage = 0;
        grade = '-';
    }

    void getData()
    {
        cout << "Enter Roll No, Name, Marks of 3 subjects: ";
        cin >> roll >> name >> m1 >> m2 >> m3;
    }

    void calculate()
    {
        total = m1 + m2 + m3;
        percentage = total / 3.0;

        if (percentage >= 75)
            grade = 'A';
        else if (percentage >= 60)
            grade = 'B';
        else if (percentage >= 50)
            grade = 'C';
        else if (percentage >= 40)
            grade = 'D';
        else
            grade = 'F';
    }

   
    void display()
    {
        cout << roll << "\t" << name << "\t";
        cout << m1 << "\t" << m2 << "\t" << m3 << "\t";
        cout << total << "\t" << percentage << "\t" << grade << endl;
    }
};

int main()
{
    Student s[10]; 
    int i, r, found, top;

    cout << "Enter the details of 10 students" << endl;
    for (i = 0; i < 10; i++)
    {
        s[i].getData();
        s[i].calculate();
    }

    cout << "\nRoll\tName\tM1\tM2\tM3\tTotal\tPer%\tGrade" << endl;
    for (i = 0; i < 10; i++)
        s[i].display();

    cout << "\nEnter Roll No to search: ";
    cin >> r;
    found = 0;
    for (i = 0; i < 10; i++)
    {
        if (s[i].roll == r)
        {
            s[i].display();
            found = 1;
        }
    }
    if (found == 0)
        cout << "Student not found!" << endl;

    // find the topper
    top = 0;
    for (i = 1; i < 10; i++)
    {
        if (s[i].total > s[top].total)
            top = i;
    }
    cout << "\nTopper of the class:" << endl;
    s[top].display();

    return 0;
}
