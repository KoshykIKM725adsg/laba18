#include <iostream>
#include <iomanip>
#include "windows.h"

using namespace std;

class Matrix {
private:
    int arr[3][5]; // Двовимірний масив 3х5 згідно із завданням

public:
    Matrix() {
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 5; j++) {
                arr[i][j] = 0;
            }
        }
    }

    void fillMatrix(int startValue) {
        int val = startValue;
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 5; j++) {
                arr[i][j] = val++;
            }
        }
    }

    void show() const {
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 5; j++) {
                cout << setw(4) << arr[i][j] << " ";
            }
            cout << endl;
        }
        cout << endl;
    }

    Matrix operator-(const Matrix& op2) const;
    Matrix operator*(const Matrix& op2) const;
    bool operator==(const Matrix& op2) const;
};

Matrix Matrix::operator-(const Matrix& op2) const {
    Matrix temp;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 5; j++) {
            temp.arr[i][j] = arr[i][j] - op2.arr[i][j];
        }
    }
    return temp; // Повертає новий об'єкт-матрицю
}

// Перевантаження оператора множення (*) - поелементне множення
Matrix Matrix::operator*(const Matrix& op2) const {
    Matrix temp;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 5; j++) {
            temp.arr[i][j] = arr[i][j] * op2.arr[i][j];
        }
    }
    return temp;
}

bool Matrix::operator==(const Matrix& op2) const {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 5; j++) {
            if (arr[i][j] != op2.arr[i][j]) {
                return false;
            }
        }
    }
    return true;
}

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    Matrix ob1, ob2, ob3;

   
    ob1.fillMatrix(10); // 10 до 24
    ob2.fillMatrix(5);  // 5 до 19

    cout << "--- Матриця ob1 ---" << endl;
    ob1.show();

    cout << "--- Матриця ob2 ---" << endl;
    ob2.show();

    //(-)
    ob3 = ob1 - ob2;
    cout << "--- Результат віднімання (ob1 - ob2) ---" << endl;
    ob3.show();

    //(*)
    Matrix ob4 = ob1 * ob2;
    cout << "--- Результат поелементного множення (ob1 * ob2) ---" << endl;
    ob4.show();

    // (==)
    cout << "--- Результат порівняння (ob1 == ob2) ---" << endl;
    if (ob1 == ob2) {
        cout << "Матриці ob1 та ob2 рівні!" << endl;
    }
    else {
        cout << "Матриці ob1 та ob2 НЕ рівні!" << endl;
    }

    cout << "\n--- Створимо точну копію ob1 для перевірки рівності ---" << endl;
    Matrix ob1_copy = ob1;
    if (ob1 == ob1_copy) {
        cout << "Матриці ob1 та ob1_copy рівні!" << endl;
    }
    else {
        cout << "Матриці ob1 та ob1_copy НЕ рівні!" << endl;
    }

    return 0;
}