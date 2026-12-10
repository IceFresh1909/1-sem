#include <iostream>

double Multiply(double a, double b) {
  return a * b;
}

int main() {
  double a = 0;
  double b = 0;
  std::cout << "Введите два числа через пробел\n";
  if (!(std::cin >> a >> b)) {
    std::cout << "Ошибка ввода\n";
    return 1;
  }

  double* p = &a;
  std::cout << a << " * " << b << " = " << Multiply(a, b) << '\n';
  std::cout << "sizeof(p)  = " << sizeof(p) << '\n';
  std::cout << "sizeof(*p) = " << sizeof(*p) << '\n';
}
