#include <iostream>

using namespace std;

int main()
{
	int Number1 = 0;
	int Number2 = 0;

	cout << "정수 2개를 입력하세요\n";
	cin >> Number1;
	cin >> Number2;

	cout << "계산식 (Number1 + Number2 - Number1) * (Number1 - Number2 + Number1)";
	cout << "계산 결과\n";
	cout << (Number1 + Number2 - Number1) * (Number1 - Number2 + Number1);
	return 0;
}