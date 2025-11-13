#include <iostream>
#include <cmath>
#include <windows.h>
using namespace std;

class Pair {
protected:
    double a, b;
public:
    Pair(double a_val = 0, double b_val = 0) : a(a_val), b(b_val) {}
    void setA(double newA) { a = newA; }
    void setB(double newB) { b = newB; }
    double getA() const { return a; }
    double getB() const { return b; }
    double product() const { return a * b; }
    virtual void print() const {
        cout << "(" << a << ", " << b << ")";
    }
    virtual ~Pair() {}
};

class Rightangled : public Pair {
public:
    Rightangled(double cathetusA = 0, double cathetusB = 0) : Pair(cathetusA, cathetusB) {}
    double hypotenuse() const { return sqrt(a * a + b * b); }
    double area() const { return product() / 2.0; }
    void print() const override {
        cout << "Трикутник з катетами: " << a << " та " << b;
    }
};

Pair demoFunction(const Pair& p) {
    cout << "Отримана пара: ";
    p.print();
    cout << "\nДобуток: " << p.product() << endl;
    return Pair(p.getA() + 1, p.getB() + 1);
}

int main() {

    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);

    cout << " Демонстрація роботи з класом Pair " << endl;
    Pair myPair(3, 4);
    myPair.print();
    cout << "\nДобуток: " << myPair.product() << endl;

    cout << "\n Демонстрація роботи з класом Rightangled " << endl;
    Rightangled triangle(3, 4);
    triangle.print();
    cout << "\nГіпотенуза: " << triangle.hypotenuse();
    cout << "\nПлоща: " << triangle.area() << endl;

    cout << "\n Принцип підстановки " << endl;
    Pair* ptr = &triangle;
    cout << "Через вказівник базового класу: ";
    ptr->print();
    cout << "\nДобуток: " << ptr->product() << endl;

    cout << "\n Виклик функції " << endl;
    demoFunction(triangle);

    return 0;
}