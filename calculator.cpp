#include "calculator.h"
#include <cmath>

int Calculator::Add(double a, double b)
{
    return static_cast<int>(a + b);
}

int Calculator::Sub(double a, double b)
{
    return static_cast<int>(Add(a, -b));
}

int Calculator::Mul(double a, double b)
{
    return static_cast<int>(std::round(a * b));
}

double Calculator::Div(double a, double b)
{
    if(b != 0) return a / b;
    return 0;
}

int Calculator::Sub (double a, double b)
{
	return Add (a, -b);
}

int Calculator::Mul (double a, double b)
{
    return a * b + 0.5;
}
