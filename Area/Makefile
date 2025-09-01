all: main.o Area.o
	g++ main.o Area.o -o Area

main.o: main.cpp
	g++ -c main.cpp -o main.o

Area.o:	Area.cpp	
	g++ -c Area.cpp -o Area.o

clean:
	rm -f *.o Area