CC = gcc
CFLAGS = -Wall -Wextra -g
SRC = src/main.c
OUT = program

build:
	$(CC) $(CFLAGS) $(SRC) -o $(OUT)

run: build
	./$(OUT)

clean:
	rm -f $(OUT)
