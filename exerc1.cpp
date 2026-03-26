#include <iostream>
using namespace std;

int main(int argc, char** argv)
{
	int b;
	int h;
	int a;
	
	cout << "Informe a base de um retangulo:";
	cin >> b;
	cout << "Informe a base altura de um retangulo:";
	cin >> h;
	
	a = b*h;
	
	cout <<"A area do retangulo calculada:" << a;

	return 0;
}