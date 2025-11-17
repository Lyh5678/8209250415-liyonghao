#include<iostream>
#define Π 3.1415926
using namespace std;

int main()
{
	int r,h;

	cout << "请输入圆锥的半径：";
	cin >> r;
	cout << "请输入圆锥的高：";
	cin >> h;

	double V = (Π * r * r * h) / 3;

	cout << "圆锥的体积是:" << V << endl;

	return 0;
}