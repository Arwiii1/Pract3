#include <iostream>
using namespace std;

void task1() {
    int A, B, C;
    cout << "Enter 3 numbers: " << endl;
    cin >> A >> B >> C;
    int minimum;

    if (A < B) {
        if (A < C) {
            minimum = A;
        }
        else {
            minimum = C;
        }
    }
    else {
        if (B < C) {
            minimum = B;
        }
        else {
            minimum = C;
        }
    }
    cout << "Minimum number is " << minimum << endl;
}
void task2() {
    int A, B, C;
    cout << "Enter 3 numbers: " << endl;
    cin >> A >> B >> C;
    if (A == B) {
        if (B == C) {
            cout << "Yes" << endl;
        }
        else {
            cout << "No" << endl;
        }
    }
    else {
        cout << "No" << endl;
    }
}
void task3() {
    int A, B, C, D;
    cout << "Enter 4 numbers: " << endl;
    cin >> A >> B >> C >> D;

    if (A <= B) {
        if (B <= C) {
            if (C <= D) {
                cout << "Yes" << endl;
            }
            else {
                cout << "No" << endl;
            }
        }
        else {
            cout << "No" << endl;
        }
    }
    else {
        cout << "No" << endl;
    }
}
void task4() {
    int A, B, C;
    cout << "Enter 3 numbers: " << endl;
    cin >> A >> B >> C;
    float Sum = 0.0;
    int n = 0;

    if (A > 0) {
        Sum += A;
        n++;
    }
    if (B > 0) {
        Sum += B;
        n++;
    }if (C > 0) {
        Sum += C;
        n++;
    }

    double Avg;
    if (n != 0) {
        Avg = Sum / n;
    }
    else {
        cout << "All negative" << endl;
        Avg = 0;
    }
    cout << "Avg is: " << Avg << endl;
}
void task5() {
    int A, B, C;
    cout << "Enter A, B, C: " << endl;
    cin >> A >> B >> C;
    int temp;
    if (A > B) {
        temp = A;
        A = B;
        B = temp;
    }
    if (B > C) {
        temp = B;
        B = C;
        C = temp;
    }if (A > B) {
        temp = A;
        A = B;
        B = temp;
    }
    cout << "A = " << A << endl;
    cout << "B = " << B << endl;
    cout << "C = " << C << endl;
}



int main() {
    task1();
    task2();
    task3();
    task4();
    task5();
}