#include <iostream>
#include <string>
using namespace std;

class Course {
    string name;
    int credits;
    float marks;
public:
    void input(int i) {
        cout << "Enter name of course " << i + 1 << ": ";
        cin >> ws;  // clear whitespace
        getline(cin, name);
        cout << "Enter credits for " << name << ": ";
        cin >> credits;
        cout << "Enter marks out of 100 for " << name << ": ";
        cin >> marks;
    }

    int getCredits() {
        return credits;
    }

    float getGradePoint() {
        // Map marks → grade points (10-point scale)
        if (marks >= 90) return 10;
        else if (marks >= 80) return 9;
        else if (marks >= 70) return 8;
        else if (marks >= 60) return 7;
        else if (marks >= 50) return 6;
        else if (marks >= 40) return 5;
        else return 0;  // fail
    }

    void display() {
        cout << "\nCourse: " << name 
             << "\nCredits: " << credits
             << "\nMarks: " << marks
             << "\nGrade Point (10 scale): " << getGradePoint()
             << "\n";
    }
};

class GPACalculator {
    Course courses[7];   // fixed 7 courses
public:
    void inputCourses() {
        cout << "--- Enter Details for 7 Courses ---\n";
        for (int i = 0; i < 7; ++i) {
            courses[i].input(i);
        }
    }

    float calculateSGPA() {
        float totalPoints = 0;
        int totalCredits = 0;
        for (int i = 0; i < 7; ++i) {
            totalPoints += courses[i].getGradePoint() * courses[i].getCredits();
            totalCredits += courses[i].getCredits();
        }
        if (totalCredits == 0) return 0;
        return totalPoints / totalCredits;
    }

    void displayCourses() {
        cout << "\n--- Course Details ---\n";
        for (int i = 0; i < 7; ++i) {
            courses[i].display();
        }
    }
};

int main() {
    GPACalculator gpaCalc;
    gpaCalc.inputCourses();
    gpaCalc.displayCourses();
    cout << "\nYour SGPA (on 10 scale) is: " << gpaCalc.calculateSGPA() << endl;
    return 0;
}