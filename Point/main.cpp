#include<iostream>
#include "Point.h"
using namespace std;

Point operator+ (int a, Point & b)
{
	Point res(a+b.GetX(),a+b.GetY());
	
	return res;
}
//
//// -,*,/ 
//
Point operator--(Point & b) // --a
{
	b.SetX(b.GetX() - 2);
	b.SetY(b.GetY() - 2);
	return b;
}
Point operator -- (Point& b, int) // a--
{
	Point temp(b.GetX(),b.GetY());
	b.SetX(b.GetX() - 2);
	b.SetY(b.GetY() - 2);
	return temp;
}
//Point operator+= (Point & a, int b)
//{
//	a.SetX(a.GetX() + b);
//	a.SetY(a.GetY() + b);
//
//	return a;
//}

ostream& operator<<(ostream& os, Point& obj)
{
	os <<"x: " << obj.GetX() << "y; " << obj.GetY() << endl;
	return os;
}

istream& operator>>(istream& is, Point& obj)
{
	int temp;
	is >> temp;
	obj.SetX(temp);
	is >> temp;
	obj.SetY(temp);
	return is;
}

int main()
{
	Point a(1, 5);

	cout << a << endl;
	cin >> a;
	cout << a << endl;

	/*  Реализовать следующие глобальные перегрузки:
	
	Point a1 = 15-a;
	Point a2 = 2*a;
	Point a3 = 10/a;
	Point a4 = a*2;
	++a1;

	
	*/

	



}