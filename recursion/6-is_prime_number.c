#include "main.h"

/**
 * check_divisor - checks whether n has a divisor from d upwards
 * @n: the number to check
 * @d: the current divisor to try
 *
 * Return: 1 if no divisor is found (n is prime), 0 otherwise
 */
int check_divisor(int n, int d)
{
	if (d > n / d)
		return (1);
	if (n % d == 0)
		return (0);
	return (check_divisor(n, d + 1));
}

/**
 * is_prime_number - checks whether an integer is a prime number
 * @n: the number to check
 *
 * Return: 1 if n is a prime number, 0 otherwise
 */
int is_prime_number(int n)
{
	if (n < 2)
		return (0);
	return (check_divisor(n, 2));
}
