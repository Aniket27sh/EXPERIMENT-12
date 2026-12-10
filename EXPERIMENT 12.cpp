
#include <iostream>
using namespace std;

// Base class
class Student {
public:
    int rollNo;

    void getRollNo() {
        cout << "Enter roll number: ";
        cin >> rollNo;
    }
};

// Virtual inheritance
class Test : virtual public Student {
public:
    int marks;

    void getMarks() {
        cout << "Enter marks: ";
        cin >> marks;
    }
};

class Sports : virtual public Student {
public:
    int score;

    void getScore() {
        cout << "Enter sports score: ";
        cin >> score;
    }
};

// Hybrid inheritance
class Result : public Test, public Sports {
public:
    void display() {
        cout << "\n--- Student Result ---" << endl;
        cout << "Roll Number: " << rollNo << endl;
        cout << "Marks: " << marks << endl;
        cout << "Sports Score: " << score << endl;
        cout << "Total: " << marks + score << endl;
    }
};

// Scope resolution operator
class A {
public:
    void show() {
        cout << "This is class A" << endl;
    }
};

class B {
public:
    void show() {
        cout << "This is class B" << endl;
    }
};

int main() {
    Result r;

    r.getRollNo();
    r.getMarks();
    r.getScore();
    r.display();

    cout << "\n--- Ambiguity Resolution ---" << endl;

    A obj1;
    B obj2;

    obj1.A::show();
    obj2.B::show();

    return 0;
}
