#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int numCourses;
    cout << "Hey! How many courses did you take this semester? ";
    cin >> numCourses;

    double* grades = new double[numCourses];
    int* credits = new int[numCourses];
    double totalGradePoints = 0;
    int totalCredits = 0;

    // Input grades and credits for each course
    for (int i = 0; i < numCourses; i++) {
        cout << "\nEnter your grade for course " << i + 1 << " (like 8.5): ";
        cin >> grades[i];
        cout << "Enter credit hours for code " << i + 1 << "? ";
        cin >> credits[i];

        totalGradePoints += grades[i] * credits[i];
        totalCredits += credits[i];
    }

    // Calculate CGPA (avoid division by zero)
    double cgpa = (totalCredits == 0) ? 0 : (totalGradePoints / totalCredits);

    // Display individual course info
    cout << "\n--- Your Course Summary --- \n";
    for (int i = 0; i < numCourses; i++) {
        cout << "Course " << i + 1 
             << ": Grade = " << grades[i] 
             << ", Credits = " << credits[i] << endl;
    }

    // Display final CGPA
    cout << fixed << setprecision(2);
    cout << "\nYay! Your CGPA this semester is: " << cgpa << endl;

    delete[] grades;
    delete[] credits;

    return 0;
}

