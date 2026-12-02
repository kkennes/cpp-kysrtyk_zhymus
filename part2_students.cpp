#include <iostream>
#include <string>
#include <iomanip>
using namespace std;
struct Student {
    string fullName;
    string group;
    double gpa;
};
void inputStudents(Student students[], int n) {
    for (int i = 0; i < n; i++) {
        cout << "\n" << i + 1 << "-студенттің мәліметтерін енгізіңіз:" << endl;
        cout << "Аты-жөні: ";
        getline(cin, students[i].fullName);
        cout << "Тобы: ";
        getline(cin, students[i].group);
        cout << "GPA: ";
        cin >> students[i].gpa;
        cin.ignore();
    }
}
void printStudents(const Student students[], int n) {
    cout << "\n======================== СТУДЕНТТЕР ТІЗІМІ ========================" << endl;
    cout << left
         << setw(5)  << "No"
         << setw(28) << "Aty-zhoni"
         << setw(16) << "Toby"
         << setw(8)  << "GPA" << endl;
    cout << "-------------------------------------------------------------------" << endl;
    for (int i = 0; i < n; i++) {
        cout << left
             << setw(5)  << i + 1
             << setw(28) << students[i].fullName
             << setw(16) << students[i].group
             << fixed << setprecision(2) << setw(8) << students[i].gpa
             << endl;
    }
    cout << "===================================================================" << endl;
}
int main() {
    int n;
    cout << "Студенттер санын енгізіңіз: ";
    if (!(cin >> n) || n <= 0) {
        cout << "Қате: Студенттер саны оң сан болуы керек!" << endl;
        return 0;
    }
    cin.ignore();
    Student* students = new Student[n];
    inputStudents(students, n);
    printStudents(students, n);
    delete[] students;
    return 0;
}
