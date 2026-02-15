#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putnbr(int nb)
{
	if (nb == -2147483648)
	{
		if (nb < 0)
		{
			write(1, "-214783648", 11);
		}
	}
	if (nb > 9)
	{
		ft_putnbr(nb / 10);
		ft_putnbr((nb % 10));
	}
	else
		ft_putchar(nb + '0');
}

int	main(void)
{
	ft_putnbr(210);
	ft_putchar('\n');
}
