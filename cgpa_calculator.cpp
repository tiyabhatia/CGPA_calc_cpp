#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

// Function to convert letter grade to grade point
double gradeToPoint(string grade) {
    if (grade == "A" || grade == "a") return 10;
    if (grade == "B" || grade == "b") return 8;
    if (grade == "C" || grade == "c") return 6;
    if (grade == "D" || grade == "d") return 4;
    if (grade == "F" || grade == "f") return 0;
    return -1; 
}

int main() {
    int n;
    cout << "Enter number of courses: ";
    cin >> n;

    string grade;
    int credit;
    double totalCredits = 0, totalGradePoints = 0;

    cout << "\n--- Enter Course Details ---\n";

    for (int i = 1; i <= n; i++) {
        cout << "\nCourse " << i << ":\n";
        cout << "Enter grade (A/B/C/D/F): ";
        cin >> grade;

        double gp = gradeToPoint(grade);
        while (gp == -1) { 
            cout << "Invalid grade! Enter again (A/B/C/D/F): ";
            cin >> grade;
            gp = gradeToPoint(grade);
        }

        cout << "Enter credit hours: ";
        cin >> credit;

        totalCredits += credit;
        totalGradePoints += gp * credit;

        cout << "Grade: " << grade << " | Credits: " << credit
             << " | Grade Points: " << gp * credit << "\n";
    }

    double gpa = totalGradePoints / totalCredits;

    cout << "\n=============================\n";
    cout << fixed << setprecision(2);
    cout << "Total Credits: " << totalCredits << endl;
    cout << "Total Grade Points: " << totalGradePoints << endl;
    cout << "Final CGPA: " << gpa << endl;
    cout << "=============================\n";

    system("pause"); 
    return 0;
}

