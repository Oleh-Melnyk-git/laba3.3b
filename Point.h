#pragma once
#include <cmath>
#include <iostream>
#include <sstream>

class Object {
  static unsigned int count;

public:
  static unsigned int Count() { return count; }
  Object() { count++; }
  virtual ~Object() { count--; }
};

class Point : public Object {
private:
  double x;
  double y;

public:
  // Конструктори
  Point();
  Point(double x, double y);
  Point(const Point &other);

  // Методи доступу
  double getX() const { return x; }
  double getY() const { return y; }
  void setX(double val);
  void setY(double val);

  // Ініціалізація
  void Init(double x, double y);
  void Display() const;
  void Read();

  // Перетворення у полярні координати
  void toPolar(double &r, double &theta) const;

  // Відстань до початку координат
  double distanceToOrigin() const;

  // Перевантаження операторів
  Point &operator=(const Point &other);
  bool operator==(const Point &other) const;
  bool operator!=(const Point &other) const;

  // Інкремент/декремент
  Point &operator++();   // префіксний
  Point operator++(int); // постфіксний
  Point &operator--();   // префіксний
  Point operator--(int); // постфіксний

  // Перетворення у рядок
  operator std::string() const;

  // Дружні функції вводу/виводу
  friend std::ostream &operator<<(std::ostream &out, const Point &p);
  friend std::istream &operator>>(std::istream &in, Point &p);

  ~Point();
};
