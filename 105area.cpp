#include<iostream>
#include<iomanip>
using namespace std;

int main()
{
	float F ;
	cout << "输入一个华氏温度：";
	cin >> F;

	float C = (F - 32) / 1.8;

	cout << setiosflags(ios::fixed) << setprecision(2);
	cout << "该华氏温度转化为摄氏温度为：" << C << endl;

	return 0;
}