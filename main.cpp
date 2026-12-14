#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

int main() {
    int n;
    cout << "Enter number of courses: ";
    cin >> n;

    vector<double> grade(n);
    vector<int> credit(n);

    double totalCredit = 0;
    double totalGradePoint = 0;

    for(int i = 0; i < n; i++) {
        cout << "\nEnter grade for course " << i + 1 << ": ";
        cin >> grade[i];

        cout << "Enter credit hours: ";
        cin >> credit[i];

        totalCredit += credit[i];
        totalGradePoint += grade[i] * credit[i];
    }

    double gpa = totalGradePoint / totalCredit;

    cout << "\n----- Course Details -----\n";

    for(int i = 0; i < n; i++) {
        cout << "Course " << i + 1
             << " | Grade: " << grade[i]
             << " | Credit Hours: " << credit[i]
             << " | Grade Points: " << grade[i] * credit[i]
             << endl;
    }

    cout << fixed << setprecision(2);

    cout << "\nTotal Credit Hours: " << totalCredit;
    cout << "\nTotal Grade Points: " << totalGradePoint;
    cout << "\nSemester GPA: " << gpa;
    cout << "\nOverall CGPA: " << gpa << endl;

    return 0;
}
