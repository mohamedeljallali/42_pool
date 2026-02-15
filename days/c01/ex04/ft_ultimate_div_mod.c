void	ft_ultimate_div_mod(int *a, int *b)
{
	int	temp;
	
	temp = *a;
	if (*b != 0)
		*a /= *b;
	else
		return;
	*b = temp % *b;
}
