/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lgaida <lgaida@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/19 13:42:57 by lgaida            #+#    #+#             */
/*   Updated: 2025/06/19 15:18:07 by lgaida           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>

int	ft_printf(const char *str, ...);
int	ft_handle_args(char spec, va_list *args);
int	ft_print_char(va_list *args);
int	ft_print_str(va_list *args);
int	ft_print_addr(va_list *args);
int	ft_print_int(va_list *args);
int	ft_print_uint(va_list *args);
int	ft_print_lowhex(va_list *args);
int	ft_print_uphex(va_list *args);

#endif
