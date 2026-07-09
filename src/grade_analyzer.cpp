#include "grade_analyzer.hpp"
#include <iostream>

using namespace std;

double calculateTotal(double score1, double score2, double score3) {
    return score1 + score2 + score3;                         // Adds all scores together
}

double calculateAverage(double total, int count) {
    if (count <= 0) {
        return 0.0;
    }

    return total / count;                                     // Divides the total score by how many scores there was
}

char determineLetterGrade(double average) {
    if (average >= 90.0) {                                    // Letter grades are given based on score average
        return 'A';
    } else if (average >= 80.0) {
        return 'B';
    } else if (average >= 70.0) {
        return 'C';
    } else if (average >= 60.0) {
        return 'D';
    } else {
    return 'F'; }
}

bool isPassing(double average) {
    return average >= 70.0;                                     // Passing if score average is greater than 69
}

bool isValidScore(double score) {
    return score >= 0.0 && score <= 100.0;                      // Score cannot be a negative number or be greater than 100
}

void printGradeReport(
    double total,
    double average,
    char letterGrade,
    bool passing
) {
    cout << endl;
    cout << "Grade Report" << endl;
    cout << "Total: " << total << endl;
    cout << "Average: " << average << endl;
    cout << "Letter Grade: " << letterGrade << endl;

    if (passing) {
        cout << "Status: Passing" << endl;
    } else {
        cout << "Status: Not Passing" << endl;
    }
}
