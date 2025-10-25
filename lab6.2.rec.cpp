#include <iostream>
#include "Header.h"

using namespace std;

int count(int* a, int n, int i)
{

	if (i >= n)
		return 0;
	
	if (a[i] % 2 != 0)
		return 1 + count(a, n, i + 1);
	else 
		return count(a, n, i + 1);
}

int main()
{
	const int n = 10;
	int a[n] = { 1,2,3,4,5,6,7,8,9,10 };
	cout << "number = " << count(a, n, 0) << endl;
	return 0;
}