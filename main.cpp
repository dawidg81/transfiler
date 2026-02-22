#include <ncurses.h>

int main()
{
	initscr();
	printw("transfiler v0.1.0");
	noecho();
	endwin();
	return 0;
}
