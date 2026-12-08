#include <iostream>
#include <string>
using namespace std;

struct student
{
    int rollNo;
    string name;
    float percentage;
};

int main()
{
    int n;

    cout << "Enter number of students: ";
    cin >> n;

    student s[n];

    for (int i = 0; i < n; i++)
    {
        cout << "\nEnter details of Student " << i + 1 << endl;

        cout << "Enter roll number: ";
        cin >> s[i].rollNo;

        cout << "Enter Name: ";
        cin >> ws;
        getline(cin, s[i].name);

        cout << "Enter Percentage: ";
        cin >> s[i].percentage;
    }

    cout << "\n------ STUDENT DETAILS ------\n";
    cout << "Roll No.\tName\t\tPercentage\n";

    for (int i = 0; i < n; i++)
    {
        cout << s[i].rollNo << "\t\t"
             << s[i].name << "\t\t"
             << s[i].percentage << "%\n";
    }

    return 0;
}
