CC=gcc
CFLAGS= -Wall -g
TARGET = Quiz8

all: $(TARGET)
$(TARGET): $(TARGET).c
	$(CC) $(CFLAGS) -o $(TARGET) $(TARGET).c