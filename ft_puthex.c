/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mziane <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/02 13:17:15 by mziane            #+#    #+#             */
/*   Updated: 2025/11/07 19:23:36 by mziane           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_puthex_low(unsigned long nbr)
{
	char	*base;
	int		count;

	base = "0123456789abcdef";
	count = 0;
	if (nbr >= 16)
		count += ft_puthex_low(nbr / 16);
	count += ft_putchar(base[nbr % 16]);
	return (count);
}

int	ft_puthex_up(unsigned long nbr)
{
	char	*base;
	int		count;

	base = "0123456789ABCDEF";
	count = 0;
	if (nbr >= 16)
		count += ft_puthex_up(nbr / 16);
	count += ft_putchar(base[nbr % 16]);
	return (count);
}
