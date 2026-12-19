#include <iostream>
#include  <cmath>
#include <string>

void init(){	std::cout << "Hello world!\n";	std::cout << "Actr -buildtime" << " " << __DATE__ << " " << __TIME__ << "\n"; }
void helpmsg();
void distube(int argc, char* argv[]);
void simpleinterest(int argc, char* argv[]);
void compoundinterest(int argc, char* argv[]);

int main(int argc, char* argv[]) {
	init();
	if (argc == 1 || argc < 3) { helpmsg(); return 0; }
	distube(argc, argv);
	return 0;
}

void helpmsg() {
	std::cout << "Interest calc\n"
		<< "Usage:\n"
		<< "EXP:\n"
		<< "(simple)(principal)(rate%)(timeformat)(time)\n"
		<< "(compound) (principal) (rate%) (Compounding Frequency) (timeformat) (time)\n";
}

void distube(int argc, char* argv[])
{
		if (std::string(argv[1]) == "si" || std::string(argv[1]) == "simple") { simpleinterest(argc, argv); }
		else if (std::string(argv[1]) == "comp" || (std::string)argv[1] == "compound") { compoundinterest(argc, argv); }
		else { std::cout << "Invaild option"; throw "Invaild option"; }

}

void simpleinterest(int argc, char* argv[])
{
	double principal = std::stod(argv[2]);
	double rate = std::stod(argv[3])/100;
	if (argc < 5) { std::cerr << "Out of bound";throw "Out of bound"; }
	else if (std::string(argv[4]).find("d") == NULL || std::string(argv[5]).find("m") == NULL) { throw "Time format err"; }
	else if (std::string(argv[4]).find("d") != NULL) { std::cout << (principal * rate * std::stod(argv[4])); }
	else { std::cout << (principal * rate * (std::stod(argv[4]) / 12)); }
}

void compoundinterest(int argc, char* argv[])
{

}