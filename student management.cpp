#include <iostream>
#include <vector>
#include <fstream>

using namespace std;

class Student {

public:

    int id;
    string name;
    int marks;

    void calculateGrade() {

        if(marks >= 90)
            cout << "Grade: A\n";

        else if(marks >= 75)
            cout << "Grade: B\n";

        else if(marks >= 50)
            cout << "Grade: C\n";

        else
            cout << "Grade: Fail\n";
    }
};

int main() {

    vector<Student> students;

    Student s1;

    s1.id = 1;
    s1.name = "John";
    s1.marks = 85;

    students.push_back(s1);

    Student s2;

    s2.id = 2;
    s2.name = "David";
    s2.marks = 92;

    students.push_back(s2);

    ofstream file("students.txt");

    cout << "Student Details:\n";

    for(int i = 0; i < students.size(); i++) {

        cout << "\nID: " << students[i].id << endl;
        cout << "Name: " << students[i].name << endl;
        cout << "Marks: " << students[i].marks << endl;

        students[i].calculateGrade();

        file << students[i].id << " "
             << students[i].name << " "
             << students[i].marks << endl;
    }

    file.close();

    cout << "\nData saved to students.txt";

    return 0;
}
