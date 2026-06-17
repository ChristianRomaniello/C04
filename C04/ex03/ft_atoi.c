/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cromanie <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 15:02:23 by cromanie          #+#    #+#             */
/*   Updated: 2026/02/04 11:46:24 by cromanie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdio.h>

int	ft_atoi(char *str)
{
	int	i;
	int	sing;
	int	risult;

	i = 0;
	while (str[i] == ' ' || str[i] == '\t' || str[i] == '\n'
		|| str[i] == '\v' || str[i] == '\f' || str[i] == '\r')
	{
		i++;
	}
	sing = 1;
	while (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sing *= -1;
		i++;
	}
	risult = 0;
	while (str[i] >= '0' && str[i] <= '9')
	{
		risult = risult * 10 + (str[i] - '0');
		i++;
	}
	return (risult * sing);
}
/*
int	main()
{
	char str[] = " ----+---+1234ab567";
	printf("%d\n",ft_atoi(str));
}
*/
