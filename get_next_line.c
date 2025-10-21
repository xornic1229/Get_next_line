/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaialons <jaialons@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 19:24:36 by jaialons          #+#    #+#             */
/*   Updated: 2025/10/21 17:42:59 by jaialons         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

int	found_newline(char *s)
{
	int	i;

	if (!s)
		return (0);
	i = 0;
	while (s[i])
	{
		if (s[i] == '\n')
			return (1);
		i++;
	}
	return (0);
}

char	*read_and_store(int fd, char *leftover)
{
}
char	*extract_line(char *leftover)
{
}

char	*clean_leftover(char *leftover)
{
}

char	*get_next_line(int fd)
{
	static char	*leftover;
	char		*line;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	leftover = read_and_store(fd, leftover);
	if (!leftover)
		return (NULL);
	line = extract_line(leftover);
	leftover = clean_leftover(leftover);
	return (line);
}
