#include <iostream>
using namespace std;

class Fraction
{
private:
	int num;
	int den;
public:
	void Simplify()
	{
		int gcd = 0;
		for (int i = 1; i < this->den; i++)
		{
			if (this->den % i == 0)
			{
				if (this->num % i == 0)
				{
					if (i > gcd)
					{
						gcd = i;
					}
				}
			}
		}
		this->num /= gcd;
		this->den /= gcd;
	}
	void Fill(int n, int d)
	{
		num = n;
		den = d;
	}
	void Print()
	{
		cout << num << "/" << den;
	}

	int GetNum()
	{
		return num;
	}
	void SetNum(int n)
	{
		num = n;
	}

	int GetDen()
	{
		return den;
	}
	void SetDen(int d)
	{
		if (d != 0)
		{
			den = d;
		}
	}

	Fraction Add(Fraction& add)
	{
		Fraction result;
		result.num = this->num * add.den + add.num * this->den;
		result.den = this->den * add.den;
		result.Simplify();
		return result;
	}
	Fraction Subtract(Fraction& sub)
	{
		Fraction result;
		result.num = this->num * sub.den - sub.num * this->den;
		result.den = this->den * sub.den;
		result.Simplify();
		return result;
	}
	Fraction Multiply(Fraction& mul)
	{
		Fraction result;
		result.num = this->num * mul.num;
		result.den = this->den * mul.den;
		result.Simplify();
		return result;
	}
	Fraction Divide(Fraction& div)
	{
		Fraction result;
		result.num = this->num * div.den;
		result.den = this->den * div.num;
		result.Simplify();
		return result;
	}
};

int main()
{
	Fraction A;
	A.Fill(3, 4);

	Fraction B;
	B.Fill(2, 3);

	Fraction sum = A.Add(B);

	A.Print();
	cout << " + ";
	B.Print();
	cout << " = ";
	sum.Print();
	cout << endl;

	Fraction diff = A.Subtract(B);

	A.Print();
	cout << " - ";
	B.Print();
	cout << " = ";
	diff.Print();
	cout << endl;

	Fraction product = A.Multiply(B);

	A.Print();
	cout << " * ";
	B.Print();
	cout << " = ";
	product.Print();
	cout << endl;

	Fraction div = A.Divide(B);

	A.Print();
	cout << " / ";
	B.Print();
	cout << " = ";
	div.Print();
	cout << endl;
}