NAME        = get_next_line.a
CC          = gcc
CFLAGS      = -Wall -Wextra -Werror
SRCS        = get_next_line.c get_next_line_utils.c
OBJS        = $(SRCS:.c=.o)
INCLUDES    = get_next_line.h
BONUS_SRCS  = get_next_line_bonus.c get_next_line_utils_bonus.c
BONUS_OBJS  = $(BONUS_SRCS:.c=.o)
BONUS_INC   = get_next_line_bonus.h

all: $(NAME)

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

bonus: $(BONUS_OBJS)
	ar rcs $(NAME) $(BONUS_OBJS)

%.o: %.c $(INCLUDES) $(BONUS_INC)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(BONUS_OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re bonus

