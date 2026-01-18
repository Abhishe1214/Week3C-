#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

#define STUDENTS 10
#define SUBJECTS 5

struct Student {
    int rollno;
    string name;
    int marks[SUBJECTS];
    int total;
    float average;
};

int main() {
    Student s[STUDENTS];

    // Input student details
    for (int i = 0; i < STUDENTS; i++) {
        cout << "\nEnter details of Student " << i + 1 << endl;
        cout << "Roll No: ";
        cin >> s[i].rollno;
        cout << "Name: ";
        cin >> s[i].name;

        s[i].total = 0;
        for (int j = 0; j < SUBJECTS; j++) {
            cout << "Marks of Subject " << j + 1 << ": ";
            cin >> s[i].marks[j];
            s[i].total += s[i].marks[j];
        }
        s[i].average = s[i].total / (float)SUBJECTS;
    }

    // Display result table
    cout << "\n\nRESULT SYSTEM\n";
    cout << left << setw(8) << "Roll"
         << setw(12) << "Name"
         << setw(10) << "Total"
         << setw(10) << "Average" << endl;

    for (int i = 0; i < STUDENTS; i++) {
        cout << left << setw(8) << s[i].rollno
             << setw(12) << s[i].name
             << setw(10) << s[i].total
             << setw(10) << s[i].average << endl;
    }

    // Find Top 3 rank holders (sorting by average)
    for (int i = 0; i < STUDENTS - 1; i++) {
        for (int j = i + 1; j < STUDENTS; j++) {
            if (s[i].average < s[j].average) {
                swap(s[i], s[j]);
            }
        }
    }

    cout << "\nTOP 3 RANK HOLDERS\n";
    for (int i = 0; i < 3; i++) {
        cout << "Rank " << i + 1 << ": "
             << s[i].name << " (Average: "
             << s[i].average << ")" << endl;
    }

    // Highest marks in each subject
    cout << "\nHIGHEST MARKS IN EACH SUBJECT\n";
    for (int j = 0; j < SUBJECTS; j++) {
        int maxMarks = s[0].marks[j];
        string topper = s[0].name;

        for (int i = 1; i < STUDENTS; i++) {
            if (s[i].marks[j] > maxMarks) {
                maxMarks = s[i].marks[j];
                topper = s[i].name;
            }
        }

        cout << "Subject " << j + 1 << ": "
             << topper << " (" << maxMarks << " marks)" << endl;
    }

    return 0;
}