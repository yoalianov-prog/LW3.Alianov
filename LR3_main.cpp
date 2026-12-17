#include <iostream>
#include <cmath>
using namespace std;

// Завдання 1.1 (If16)
void task_if16_1() {
    double A, B, C;
    cout << "Enter A B C: ";
    cin >> A >> B >> C;
    if (!cin) {
        cout << "Invalid input!\n";
        return;
    }

    // Перевірка зростання чисел
    if (A < B && B < C) {
        A *= 2;
        B *= 2;
        C *= 2;
    } else {
        A = -A;
        B = -B;
        C = -C;
    }
    cout << "A = " << A << ", B = " << B << ", C = " << C << endl;
}

// Завдання 1.2 (If16) - вкладений if
void task_if16_2() {
    double A, B, C;
    cout << "Enter A B C: ";
    cin >> A >> B >> C;
    if (!cin) {
        cout << "Invalid input!\n";
        return;
    }

    bool increasing = false;
    if (A < B) {
        if (B < C)
            increasing = true;
    }
    if (increasing) {
        A *= 2;
        B *= 2;
        C *= 2;
    } else {
        A = -A;
        B = -B;
        C = -C;
    }
    cout << "A = " << A << ", B = " << B << ", C = " << C << endl;
}

// Завдання 2 - жовта область (варіант 6)
void task_geom6() {
    double r1, r2, a, x, y;
    cout << "Enter r1 r2 a: ";
    cin >> r1 >> r2 >> a;
    if (!cin || r1 <= 0 || r2 <= 0 || a <= r1 || a >= r2 - r1) {
        cout << "Invalid circle parameters!\n";
        return;
    }

    cout << "Enter x y: ";
    cin >> x >> y;
    if (!cin) {
        cout << "Invalid input!\n";
        return;
    }

    // Центри малих кіл: (-d, d) та (d, -d)
    double d = a / sqrt(2.0);
    double big = x * x + y * y;
    double small1 = pow(x + d, 2) + pow(y - d, 2);
    double small2 = pow(x - d, 2) + pow(y + d, 2);

    // Точка всередині великого кола та поза малими
    if (big < r2 * r2 && small1 > r1 * r1 && small2 > r1 * r1)
        cout << "Point belongs to the yellow area.\n";
    else
        cout << "Point does not belong to the yellow area.\n";
}

int main() {
    int menu;
    cout << "Laboratory work 3\n"
         << "1 - Task 1.1 (If16)\n"
         << "2 - Task 1.2 (If16)\n"
         << "3 - Task 2 (geometry 6)\n"
         << "Task number: ";
    cin >> menu;
    if (!cin) {
        cout << "Invalid input!\n";
        return 0;
    }

    // Вибір завдання
    switch (menu) {
        case 1: task_if16_1(); break;
        case 2: task_if16_2(); break;
        case 3: task_geom6(); break;
        default: cout << "Wrong task! (Only 1, 2, 3)\n";
    }
    return 0;
}
