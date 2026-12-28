// Copyright (c) 1981-86 Robert A. Koeneke
// Copyright (c) 1987-94 James E. Wilson
//
// SPDX-License-Identifier: GPL-3.0-or-later

// Sets up curses for the correct system.

// clang-format off

#ifdef _WIN32
  // this is defined in Windows and also in ncurses/pdcurses
  #undef KEY_EVENT
  #if defined(_MSVC_LANG) || defined(USE_PDCURSES)
    // On Microsoft Visual Studio / PDCurses, this constant also needs to
    // be undefined, and PDCurses uses <curses.h>.
    #undef MOUSE_MOVED
    #include <curses.h>
  #else
    #include <ncurses/ncurses.h>
  #endif
#elif __NetBSD__
  #include <curses.h>
#else
  #include <ncurses.h>
#endif

