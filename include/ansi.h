/*
 * (C) Copyright 2012
 * Pali Rohár <pali.rohar@gmail.com>
 *
 * SPDX-License-Identifier:	GPL-2.0+
 */

#ifdef CONFIG_BOOTMENU_NO_ANSI

#define ANSI_CURSOR_UP			""
#define ANSI_CURSOR_DOWN		""
#define ANSI_CURSOR_FORWARD		""
#define ANSI_CURSOR_BACK		""
#define ANSI_CURSOR_NEXTLINE		"\n"
#define ANSI_CURSOR_PREVIOUSLINE	""
#define ANSI_CURSOR_COLUMN		""
#define ANSI_CURSOR_POSITION		"\n"
#define ANSI_CURSOR_SHOW		""
#define ANSI_CURSOR_HIDE		""
#define ANSI_CLEAR_CONSOLE		"\n"
#define ANSI_CLEAR_LINE_TO_END		""
#define ANSI_CLEAR_LINE			"\n"
#define ANSI_COLOR_RESET		""
#define ANSI_COLOR_REVERSE		""

#else

/*
 * ANSI terminal
 */

#define ANSI_CURSOR_UP			"\e[%dA"
#define ANSI_CURSOR_DOWN		"\e[%dB"
#define ANSI_CURSOR_FORWARD		"\e[%dC"
#define ANSI_CURSOR_BACK		"\e[%dD"
#define ANSI_CURSOR_NEXTLINE		"\e[%dE"
#define ANSI_CURSOR_PREVIOUSLINE	"\e[%dF"
#define ANSI_CURSOR_COLUMN		"\e[%dG"
#define ANSI_CURSOR_POSITION		"\e[%d;%dH"
#define ANSI_CURSOR_SHOW		"\e[?25h"
#define ANSI_CURSOR_HIDE		"\e[?25l"
#define ANSI_CLEAR_CONSOLE		"\e[2J"
#define ANSI_CLEAR_LINE_TO_END		"\e[0K"
#define ANSI_CLEAR_LINE			"\e[2K"
#define ANSI_COLOR_RESET		"\e[0m"
#define ANSI_COLOR_REVERSE		"\e[7m"

#endif
