#include<iostream>
#include<iomanip>
#include<ctime>
using namespace std;

// Функції
void GenerateArray(int r[], int n, int Low, int High);
void PrintArray(int r[], int n);
int SumArray(int r[], int n);
int CountEven(int r[], int n);
void ReplacePositiveWithZero(int r[], int n);

int main()
{
	const int n = 23;
	int r[n];
	int Low = -19;
	int High = 25;

	srand(time(0));
	
	GenerateArray(r, n, Low, High);

	cout << "Start massive:\n";
	PrintArray(r, n);

	int sum = SumArray(r, n);
	cout << "\nSum of elements = " << sum << endl;
	int count = CountEven(r, n);
	cout << "Count of even elements = " << count << endl;

	ReplacePositiveWithZero(r, n);

	cout << "\nModified massive:\n";
	PrintArray(r, n);
	return 0;
	
}

void GenerateArray(int r[], int n, int Low, int High)
{
	srand((unsigned)time(NULL));
	for (int i = 0; i < n; i++)
	{
		r[i] = Low + rand() % (High - Low + 1);
	}
}

void PrintArray(int r[], int n)
{
	for (int i = 0; i < n; i++)
	{
		cout << setw(5) << r[i];
	}
	cout << endl;
}
int SumArray(int r[], int n)
{
	int sum = 0;
	for (int i = 0; i < n; i++)
	{
		sum += r[i];
	}
	return sum;
}
int CountEven(int r[], int n)
{
	int count = 0;
	for (int i = 0; i < n; i++)
	{
		if (r[i] % 2 == 0)
		{
			count++;
		}
	}
	return count;
}
void ReplacePositiveWithZero(int r[], int n)
{
	for (int i = 0; i < n; i++)
	{
		if (r[i] > 0)
		{
			r[i] = 0;
		}
	}
}
