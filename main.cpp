#include <iostream>
#include <cmath>
using namespace std;

// оголошення функцій до main() з коментарями згідно з методичкою
bool IsPower5(int K); // перевірка чи є число степенем 5 (Proc36)
void TriangleALS(double a, double b, double angle, double &S, double &P); // площа і периметр трикутника (Proc17)

bool in_N(int &pN); // введення з перевіркою для Integer20
int calc_hours(int pN); // підрахунок повних годин для Integer20
void out_res(int pr); // виведення результату для Integer20

// оголошення процедур для меню (Завдання 3)
void task1_proc36(); // завдання 1.1 цілком
void task1_proc17(); // завдання 1.2 цілком
void task2_int20();  // завдання 2 цілком

int main() {
    int menu;
    cout << "1 - Proc36\n2 - Proc17\n3 - Integer20\n";
    cout << "Task number: ";
    cin >> menu;

    // вибір завдання
    switch (menu) {
        case 1: task1_proc36(); break;
        case 2: task1_proc17(); break;
        case 3: task2_int20(); break;
        default: cout << "Wrong task! (Only 1, 2, 3)" << endl;
    }

    return 0;
}

// --- ВИЗНАЧЕННЯ ФУНКЦІЙ ПІСЛЯ main() ---

// перевірка чи є число степенем 5 (без циклів, для діапазону 0 < K < 3000)
bool IsPower5(int K) {
    if (K == 1 || K == 5 || K == 25 || K == 125 || K == 625)
        return true;
    else
        return false;
}

// процедура для Proc36 (10 чисел без циклів)
void task1_proc36() {
    int k1, k2, k3, k4, k5, k6, k7, k8, k9, k10;
    cout << "--- Proc 36 ---" << endl;
    cout << "Vvedit 10 tsilykh dodatnykh chysel (< 3000): ";
    cin >> k1 >> k2 >> k3 >> k4 >> k5 >> k6 >> k7 >> k8 >> k9 >> k10;

    // перевірка коректності вводу та умов задачі (0 < K < 3000)
    if (!cin || k1 <= 0 || k1 >= 3000 || k2 <= 0 || k2 >= 3000 || 
        k3 <= 0 || k3 >= 3000 || k4 <= 0 || k4 >= 3000 || k5 <= 0 || k5 >= 3000 ||
        k6 <= 0 || k6 >= 3000 || k7 <= 0 || k7 >= 3000 || k8 <= 0 || k8 >= 3000 ||
        k9 <= 0 || k9 >= 3000 || k10 <= 0 || k10 >= 3000) {
        cout << "Nekorektni dani!" << endl;
        return;
    }

    int count = 0; // лічильник степенів п'ятірки
    if (IsPower5(k1)) count++;
    if (IsPower5(k2)) count++;
    if (IsPower5(k3)) count++;
    if (IsPower5(k4)) count++;
    if (IsPower5(k5)) count++;
    if (IsPower5(k6)) count++;
    if (IsPower5(k7)) count++;
    if (IsPower5(k8)) count++;
    if (IsPower5(k9)) count++;
    if (IsPower5(k10)) count++;

    cout << "Kilkist stepeniv chysla 5: " << count << endl;
}

// процедура обчислення площі та периметра трикутника (Proc17)
void TriangleALS(double a, double b, double angle, double &S, double &P) {
    S = 0.5 * a * b * sin(angle);
    double c = sqrt(a * a + b * b - 2 * a * b * cos(angle)); // третя сторона за теоремою косинусів
    P = a + b + c;
}

// процедура для Proc17 (3 трикутники без циклів)
void task1_proc17() {
    double a1, b1, ang1, a2, b2, ang2, a3, b3, ang3;
    double S, P;
    cout << "--- Proc 17 ---" << endl;

    // 1-й трикутник
    cout << "Trykutnyk 1 (vvedit a, b, angle v radianakh): ";
    cin >> a1 >> b1 >> ang1;
    // перевірка діапазону [-100, 100] і додатності сторін/кута
    if (!cin || a1 <= 0 || a1 > 100 || b1 <= 0 || b1 > 100 || ang1 <= 0 || ang1 > 100) {
        cout << "Nekorektni dani!" << endl;
        return;
    }
    TriangleALS(a1, b1, ang1, S, P);
    cout << "S1 = " << S << ", P1 = " << P << endl;

    // 2-й трикутник
    cout << "Trykutnyk 2 (vvedit a, b, angle v radianakh): ";
    cin >> a2 >> b2 >> ang2;
    if (!cin || a2 <= 0 || a2 > 100 || b2 <= 0 || b2 > 100 || ang2 <= 0 || ang2 > 100) {
        cout << "Nekorektni dani!" << endl;
        return;
    }
    TriangleALS(a2, b2, ang2, S, P);
    cout << "S2 = " << S << ", P2 = " << P << endl;

    // 3-й трикутник
    cout << "Trykutnyk 3 (vvedit a, b, angle v radianakh): ";
    cin >> a3 >> b3 >> ang3;
    if (!cin || a3 <= 0 || a3 > 100 || b3 <= 0 || b3 > 100 || ang3 <= 0 || ang3 > 100) {
        cout << "Nekorektni dani!" << endl;
        return;
    }
    TriangleALS(a3, b3, ang3, S, P);
    cout << "S3 = " << S << ", P3 = " << P << endl;
}

// --- ЗАВДАННЯ 2 (Integer20 за зразком з методички) ---

void task2_int20() {
    int N; // декларація змінної
    if (in_N(N)) // некоректні дані
        cout << "N maye buty tsilym dodatnym chyslom!" << endl;
    else
        out_res(calc_hours(N)); // підрахунок і виведення результату
}

// функція введення з перевіркою (повертає true якщо помилка)
bool in_N(int &pN) {
    cout << "--- Integer 20 ---" << endl;
    cout << "Vvedit kilkist sekund N: ";
    cin >> pN;
    if (cin.fail() || pN < 0) // перевірка помилок консольного введення
        return true;
    else
        return false;
}

// функція підрахунку повних годин
int calc_hours(int pN) {
    return pN / 3600;
}

// функція виведення результату
void out_res(int pr) {
    cout << "Povnykh hodyn: " << pr << endl;
}
