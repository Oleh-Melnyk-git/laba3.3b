#include "Point.h"
#include <iostream>
using namespace std;

int main() {
  Point p1(3, 4);
  Point p2(5, 12);

  cout << "p1 = " << p1 << endl;
  cout << "p2 = " << p2 << endl;

  cout << "Distance p1 to origin = " << p1.distanceToOrigin() << endl;

  double r, theta;
  p2.toPolar(r, theta);
  cout << "Polar coordinates of p2: r = " << r << ", theta = " << theta
       << " rad" << endl;

  cout << "p1 == p2 ? " << (p1 == p2 ? "true" : "false") << endl;
  cout << "p1 != p2 ? " << (p1 != p2 ? "true" : "false") << endl;

  cout << "Increment p1: " << ++p1 << endl;
  cout << "Decrement p2: " << --p2 << endl;

  cout << "Object count = " << Object::Count() << endl;

  cout << "Size of Point class: " << sizeof(Point) << " bytes" << endl;
#pragma pack(1)
  cout << "Size of Point class (#pragma pack(1)): " << sizeof(Point) << " bytes"
       << endl;

  return 0;
}
