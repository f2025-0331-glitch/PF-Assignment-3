// Created by Dabeer on 06/12/2025.

#include <iostream>
using namespace std;

int main() {
    int marks, attendance, income;
    cout << "Enter Marks (out of 100): ";
    cin >> marks;
    cout << "Enter Attendance Percentage: ";
    cin >> attendance;
    cout << "Enter Family Income: ";
    cin >> income;

    if (marks >= 70) {
        if (marks >= 85) {
            if (attendance >= 80) {
                cout << " FULL SCHOLARSHIP" << endl;
            } else {
                cout << " PARTIAL SCHOLARSHIP" << endl;
            }
        } else {
            cout << " PARTIAL SCHOLARSHIP" << endl;
        }
    } else {
        cout << " NO SCHOLARSHIP" << endl;
    }

    return 0;
}
