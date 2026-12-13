// 功能：功能未能确认；可见对 setlocale 的调用。
// rea decompile_all
// name: FUN_0040e574
// address: 0x40e574
// body: available
// range: 0x40e574-0x40f09f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a223d091caa566307176ae0c7f84bb1f5d051171aa63aff3bd4c0fd82d5c24e9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040e574(void)

{
  setlocale(6,"");
  DAT_0044bcd8 = &DAT_0040fab0;
  DAT_0044bb08 = "Process Id";
  DAT_0044bce0 = &DAT_0040faaf;
  DAT_0044bb10 = "Parent Process pid";
  DAT_0044bce8 = &DAT_0040faee;
  DAT_0044bb18 = "Effective User Id";
  DAT_0044bcf0 = "USER";
  DAT_0044bb20 = "Effective User Name";
  DAT_0044bcf8 = &DAT_0040faed;
  DAT_0044bb28 = "Real User Id";
  DAT_0044bd00 = "RUSER";
  DAT_0044bb30 = "Real User Name";
  DAT_0044bd08 = &DAT_0040fb14;
  DAT_0044bb38 = "Saved User Id";
  DAT_0044bd10 = "SUSER";
  DAT_0044bb40 = "Saved User Name";
  DAT_0044bd18 = &DAT_0040fb7a;
  DAT_0044bb48 = "Group Id";
  DAT_0044bd20 = "GROUP";
  DAT_0044bb50 = "Group Name";
  DAT_0044bd28 = &DAT_0040fb4e;
  DAT_0044bb58 = "Process Group Id";
  DAT_0044bd30 = &DAT_0040fb64;
  DAT_0044bb60 = "Controlling Tty";
  DAT_0044bd38 = &DAT_0040fb78;
  DAT_0044bb68 = "Tty Process Grp Id";
  DAT_0044bd40 = &DAT_0040fb91;
  DAT_0044bb70 = "Session Id";
  DAT_0044bd48 = &DAT_0040fba0;
  DAT_0044bb78 = "Priority";
  DAT_0044bd50 = &DAT_0040fbac;
  DAT_0044bb80 = "Nice Value";
  DAT_0044bd58 = &DAT_0040fbba;
  DAT_0044bb88 = "Number of Threads";
  DAT_0044bd60 = &DAT_0040fc50;
  DAT_0044bb90 = "Last Used Cpu (SMP)";
  DAT_0044bd68 = &DAT_0040fbe4;
  DAT_0044bb98 = "CPU Usage";
  DAT_0044bd70 = &DAT_0040fbf3;
  DAT_0044bba0 = "CPU Time";
  DAT_0044bd78 = "TIME+";
  DAT_0044bba8 = "CPU Time, hundredths";
  DAT_0044bd80 = &DAT_0040fc1c;
  DAT_0044bbb0 = "Memory Usage (RES)";
  DAT_0044bd88 = &DAT_0040fc34;
  DAT_0044bbb8 = "Virtual Image (KiB)";
  DAT_0044bd90 = &DAT_0040fc4d;
  DAT_0044bbc0 = "Swapped Size (KiB)";
  DAT_0044bd98 = &DAT_0040fc65;
  DAT_0044bbc8 = "Resident Size (KiB)";
  DAT_0044bda0 = &DAT_0040fc7d;
  DAT_0044bbd0 = "Code Size (KiB)";
  DAT_0044bda8 = &DAT_0040fc92;
  DAT_0044bbd8 = "Data+Stack (KiB)";
  DAT_0044bdb0 = &DAT_0040fca8;
  DAT_0044bbe0 = "Shared Memory (KiB)";
  DAT_0044bdb8 = &DAT_0040fcc0;
  DAT_0044bbe8 = "Major Page Faults";
  DAT_0044bdc0 = &DAT_0040fcd7;
  DAT_0044bbf0 = "Minor Page Faults";
  DAT_0044bdc8 = &DAT_0040fcee;
  DAT_0044bbf8 = "Dirty Pages Count";
  DAT_0044bdd0 = &DAT_0040fd81;
  DAT_0044bc00 = "Process Status";
  DAT_0044bdd8 = "COMMAND";
  DAT_0044bc08 = "Command Name/Line";
  DAT_0044bde0 = "WCHAN";
  DAT_0044bc10 = "Sleeping in Function";
  DAT_0044bde8 = "Flags";
  DAT_0044bc18 = "Task Flags <sched.h>";
  DAT_0044bdf0 = "CGROUPS";
  DAT_0044bc20 = "Control Groups";
  DAT_0044bdf8 = &DAT_0040fd7b;
  DAT_0044bc28 = "Supp Groups IDs";
  DAT_0044be00 = "SUPGRPS";
  DAT_0044bc30 = "Supp Groups Names";
  DAT_0044be08 = &DAT_0040fdad;
  DAT_0044bc38 = "Thread Group Id";
  DAT_0044be10 = &DAT_0040fdc2;
  DAT_0044bc40 = "OOMEM Adjustment";
  DAT_0044be18 = &DAT_0040fdd8;
  DAT_0044bc48 = "OOMEM Score current";
  DAT_0044be20 = "ENVIRON";
  DAT_0044bc50 = "Environment vars";
  DAT_0044be28 = &DAT_0040fe0a;
  DAT_0044bc58 = "Major Faults delta";
  DAT_0044be30 = &DAT_0040fe21;
  DAT_0044bc60 = "Minor Faults delta";
  DAT_0044be38 = &DAT_0040fe38;
  DAT_0044bc68 = "Res+Swap Size (KiB)";
  DAT_0044be40 = "nsIPC";
  DAT_0044bc70 = "IPC namespace Inode";
  DAT_0044be48 = "nsMNT";
  DAT_0044bc78 = "MNT namespace Inode";
  DAT_0044be50 = "nsNET";
  DAT_0044bc80 = "NET namespace Inode";
  DAT_0044be58 = "nsPID";
  DAT_0044bc88 = "PID namespace Inode";
  DAT_0044be60 = "nsUSER";
  DAT_0044bc90 = "USER namespace Inode";
  DAT_0044be68 = "nsUTS";
  DAT_0044bc98 = "UTS namespace Inode";
  DAT_0044be70 = &DAT_0040feef;
  DAT_0044bca0 = "LXC container name";
  DAT_0044be78 = &DAT_0040ff06;
  DAT_0044bca8 = "RES Anonymous (KiB)";
  DAT_0044be80 = &DAT_0040ff1f;
  DAT_0044bcb0 = "RES File-based (KiB)";
  DAT_0044be88 = &DAT_0040ff39;
  DAT_0044bcb8 = "RES Locked (KiB)";
  DAT_0044be90 = &DAT_0040ff4f;
  DAT_0044bcc0 = "RES Shared (KiB)";
  DAT_0044be98 = "CGNAME";
  DAT_0044bcc8 = "Control Group name";
  DAT_0044bea0 = &DAT_0040ff7f;
  DAT_0044bcd0 = "Last Used NUMA node";
  DAT_0044b880 = 
  "\tsignal %d (%s) was caught by %s, please\n\tsend bug reports to <procps@freelists.org>\n";
  DAT_0044ba80 = "inappropriate \'%s\'\nUsage:\n  %s%s";
  DAT_0044b940 = "  %s\nUsage:\n  %s%s";
  DAT_0044b8c0 = "failed /proc/stat open: %s";
  DAT_0044b898 = "failed openproc: %s";
  DAT_0044b7f8 = "bad delay interval \'%s\'";
  DAT_0044b820 = "bad iterations argument \'%s\'";
  DAT_0044b950 = "pid limit (%d) exceeded";
  DAT_0044b818 = "bad pid \'%s\'";
  DAT_0044b958 = "-%c requires argument";
  DAT_0044b840 = "bad width arg \'%s\'";
  DAT_0044ba18 = "unknown option \'%c\'\nUsage:\n  %s%s";
  DAT_0044b868 = "-d disallowed in \"secure\" mode";
  DAT_0044b858 = "-d requires positive argument";
  DAT_0044b9a0 = &DAT_00410131;
  DAT_0044b998 = &DAT_00410134;
  DAT_0044ba20 = " -hv | -bcEHiOSs1 -d secs -n max -u|U user -p pid(s) -o field -w [cols]";
  DAT_0044b8b8 = "failed /proc/stat read";
  DAT_0044b8f8 = "Forest mode %s";
  DAT_0044b8c8 = "failed tty get";
  DAT_0044b8d0 = "failed tty set: %s";
  DAT_0044b848 = "Choose field group (1 - 4)";
  DAT_0044b870 = "Command disabled, \'A\' mode required";
  DAT_0044b878 = "Command disabled, activate %s with \'-\' or \'_\'";
  DAT_0044b850 = "No colors to map!";
  DAT_0044b8a0 = "Failed \'%s\' open: %s";
  DAT_0044ba78 = "Wrote configuration to \'%s\'";
  DAT_0044b860 = "Change delay from %.1f to";
  DAT_0044ba00 = "Show threads %s";
  DAT_0044b948 = "Irix mode %s";
  DAT_0044b920 = "PID to signal/kill [default pid = %d]";
  DAT_0044b930 = "Send pid %d signal [%d/sigterm]";
  DAT_0044b8b0 = "Failed signal pid \'%d\' with \'%d\': %s";
  DAT_0044b830 = "Invalid signal";
  DAT_0044b928 = "PID to renice [default pid = %d]";
  DAT_0044b918 = "Renice PID %d to value";
  DAT_0044b8a8 = "Failed renice of PID %d to %d: %s";
  DAT_0044b960 = "Rename window \'%s\' to (1-3 chars)";
  DAT_0044ba08 = "Cumulative time %s";
  DAT_0044b910 = "Maximum tasks = %d, change to (0 is unlimited)";
  DAT_0044b808 = "Invalid maximum";
  DAT_0044b938 = "Which user (blank for all)";
  DAT_0044ba10 = "Unknown command - try \'h\' for help";
  DAT_0044b9f0 = "scroll coordinates: y = %d/%%d (tasks), x = %d/%d (fields)";
  DAT_0044b888 = "failed memory allocate";
  DAT_0044b890 = "failed memory re-allocate";
  DAT_0044b828 = "Unacceptable floating point";
  DAT_0044b838 = "Invalid user";
  DAT_0044b900 = "forest view";
  DAT_0044b8e0 = "failed pid maximum size test";
  DAT_0044b8d8 = "failed number of cpus test";
  DAT_0044b9e8 = "incompatible rcfile, you should delete \'%s\'";
  DAT_0044b9e0 = "window entry #%d corrupt, please delete \'%s\'";
  DAT_0044b968 = "Unavailable in secure mode";
  DAT_0044b970 = "Only 1 cpu detected";
  DAT_0044b800 = "Unacceptable integer";
  DAT_0044b9f8 = "conflicting process selections (U/p/u)";
  DAT_0044b7d8 = &DAT_004105d2;
  DAT_0044b7e0 = &DAT_004105d6;
  DAT_0044b7d0 = &DAT_004105da;
  DAT_0044b7f0 = &DAT_004105de;
  DAT_0044b7e8 = &DAT_004105e2;
  DAT_0044b7c8 = &DAT_004105e6;
  DAT_0044ba70 = "Threads";
  DAT_0044ba68 = "Tasks";
  DAT_0044ba38 = "Cpu(s):";
  DAT_0044ba48 = "Cpu%-3d:";
  DAT_0044ba40 = "another ";
  DAT_0044b8f0 = "Locate next inactive, use \"L\"";
  DAT_0044b908 = "Locate string";
  DAT_0044b8e8 = "%s\"%s\" not found";
  DAT_0044ba90 = "width incr is %d, change to (0 default, -1 auto)";
  DAT_0044ba98 = "rcfile has \'inspect\' entry error(s), write anyway?";
  DAT_0044ba88 = "unrecognized field name \'%s\'";
  DAT_0044baa0 = "even using field names only, window is now too small";
  DAT_0044baa8 = "Open Files";
  DAT_0044bab0 = "NUMA Info";
  DAT_0044bab8 = &DAT_00410712;
  DAT_0044bac0 = 
  "the \'=\' key will eventually show the actual file read or command(s) executed ...";
  DAT_0044bac8 = &DAT_00410767;
  DAT_0044bad0 = 
  "This is simulated output representing the contents of some file or the output\nfrom some command.  Exactly which commands and/or files are solely up to you.\n\nAlthough this text is for information purposes only, it can still be scrolled\nand searched like real output will be.  You are encouraged to experiment with\nthose features as explained in the prologue above.\n\nTo enable real Inspect functionality, entries must be added to the end of the\ntop personal personal configuration file.  You could use your favorite editor\nto accomplish this, taking care not to disturb existing entries.\n\nAnother way to add entries is illustrated below, but it risks overwriting the\nrcfile.  Redirected echoes must not replace (>) but append (>>) to that file.\n\n  /bin/echo -e \"pipe\\tOpen Files\\tlsof -P -p %d 2>&1\" >> ~/.toprc\n  /bin/echo -e \"file\\tNUMA Info\\t/proc/%d/numa_maps\" >> ~/.toprc\n  /bin/echo -e \"pipe\\tLog\\ttail -n200 /var/log/syslog | sort -Mr\" >> ~/.toprc\n\nIf you don\'t know the location or name of the top rcfile, use the \'W\' command\nand note those details.  After backing up the current rcfile, try issuing the\nabove echoes exactly as shown, replacing \'.toprc\' as appropriate.  The safest\napproach would be to use copy then paste to avoid any typing mistakes.\n\nFinally, restart top to reveal what actual Inspect entries combined with this\nnew command can offer.  The possibilities are endless, especially considering\nthat \'pipe\' type entries can include shell scripts too!\n\nFor additional important information, please consult the top documentation.\nThen enhance top with your very own customized \'file\' and \'pipe\' entries.\n\nEnjoy!\n"
  ;
  DAT_0044bae0 = "to enable \'Y\' press <Enter> then type \'W\' and restart top";
  DAT_0044bad8 = "Selection failed with: %s\n";
  DAT_0044bae8 = "unable to inspect, pid %d not found";
  DAT_0044baf0 = "inspect at PID [default pid = %d]";
  DAT_0044baf8 = "%s: %*d-%-*d lines, %*d-%*d columns, %lu bytes read";
  DAT_0044bb00 = "patience please, working...";
  DAT_0044b9d0 = "add filter #%d (%s) as: [!]FLD?VAL";
  DAT_0044b9a8 = "ignoring case";
  DAT_0044b9b0 = "case sensitive";
  DAT_0044b9c0 = "duplicate filter was ignored";
  DAT_0044b9b8 = "\'%s\' filter delimiter is missing";
  DAT_0044b9c8 = "\'%s\' filter value is missing";
  DAT_0044ba58 = "include";
  DAT_0044ba50 = "exclude";
  DAT_0044b9d8 = "<Enter> to resume, filters: %s";
  DAT_0044ba60 = &DAT_00410f81;
  DAT_0044b988 = "Node%-2d:";
  DAT_0044b980 = "expand which node (0-%d)";
  DAT_0044b978 = "invalid node";
  DAT_0044b990 = "sorry, NUMA extensions unavailable";
  DAT_0044ba28 = &DAT_00410fd9;
  DAT_0044ba30 = &DAT_00410fde;
  DAT_0044b810 = "bad memory scaling arg \'%c\'";
  DAT_0044b770 = 
  "Help for Interactive Commands~2 - %s\nWindow ~1%s~6: ~1Cumulative mode ~3%s~2.  ~1System~6: ~1Delay ~3%.1f secs~2; ~1Secure mode ~3%s~2.\n\n  Z~5,~1B~5,E,e   Global: \'~1Z~2\' colors; \'~1B~2\' bold; \'~1E~2\'/\'~1e~2\' summary/task memory scale\n  l,t,m     Toggle Summary: \'~1l~2\' load avg; \'~1t~2\' task/cpu stats; \'~1m~2\' memory info\n  0,1,2,3,I Toggle: \'~10~2\' zeros; \'~11~2/~12~2/~13~2\' cpus or numa node views; \'~1I~2\' Irix mode\n  f,F,X     Fields: \'~1f~2\'/\'~1F~2\' add/remove/order/sort; \'~1X~2\' increase fixed-width\n\n  L,&,<,> . Locate: \'~1L~2\'/\'~1&~2\' find/again; Move sort column: \'~1<~2\'/\'~1>~2\' left/right\n  R,H,V,J . Toggle: \'~1R~2\' Sort; \'~1H~2\' Threads; \'~1V~2\' Forest view; \'~1J~2\' Num justify\n  c,i,S,j . Toggle: \'~1c~2\' Cmd name/line; \'~1i~2\' Idle; \'~1S~2\' Time; \'~1j~2\' Str justify\n  x~5,~1y~5     . Toggle highlights: \'~1x~2\' sort field; \'~1y~2\' running tasks\n  z~5,~1b~5     . Toggle: \'~1z~2\' color/mono; \'~1b~2\' bold/reverse (only if \'x\' or \'y\')\n  u,U,o,O . Filter by: \'~1u~2\'/\'~1U~2\' effective/any user; \'~1o~2\'/\'~1O~2\' other criteria\n  n,#,^O  . Set: \'~1n~2\'/\'~1#~2\' max tasks displayed; Show: ~1Ctrl~2+\'~1O~2\' other filter(s)\n  C,...   . Toggle scroll coordinates msg for: ~1up~2,~1down~2,~1left~2,~1right~2,~1home~2,~1end~2\n\n%s  W,Y       Write configuration file \'~1W~2\'; Inspect other output \'~1Y~2\'\n  q         Quit\n          ( commands shown with \'.\' require a ~1visible~2 task display ~1window~2 ) \nPress \'~1h~2\' or \'~1?~2\' for help with ~1Windows~2,\nType \'q\' or <Esc> to continue "
  ;
  DAT_0044b778 = 
  "  k,r       Manipulate tasks: \'~1k~2\' kill; \'~1r~2\' renice\n  d or s    Set update interval\n"
  ;
  DAT_0044b7b0 = 
  "Help for Windows / Field Groups~2 - \"Current Window\" = ~1 %s ~6\n\n. Use multiple ~1windows~2, each with separate config opts (color,fields,sort,etc)\n. The \'current\' window controls the ~1Summary Area~2 and responds to your ~1Commands~2\n  . that window\'s ~1task display~2 can be turned ~1Off~2 & ~1On~2, growing/shrinking others\n  . with ~1NO~2 task display, some commands will be ~1disabled~2 (\'i\',\'R\',\'n\',\'c\', etc)\n    until a ~1different window~2 has been activated, making it the \'current\' window\n. You ~1change~2 the \'current\' window by: ~1 1~2) cycling forward/backward;~1 2~2) choosing\n  a specific field group; or~1 3~2) exiting the color mapping or fields screens\n. Commands ~1available anytime   -------------~2\n    A       . Alternate display mode toggle, show ~1Single~2 / ~1Multiple~2 windows\n    g       . Choose another field group and make it \'current\', or change now\n              by selecting a number from: ~1 1~2 =%s;~1 2~2 =%s;~1 3~2 =%s; or~1 4~2 =%s\n. Commands ~1requiring~2 \'~1A~2\' mode~1  -------------~2\n    G       . Change the ~1Name~5 of the \'current\' window/field group\n ~1*~4  a , w   . Cycle through all four windows:  \'~1a~5\' Forward; \'~1w~5\' Backward\n ~1*~4  - , _   . Show/Hide:  \'~1-~5\' ~1Current~2 window; \'~1_~5\' all ~1Visible~2/~1Invisible~2\n  The screen will be divided evenly between task displays.  But you can make\n  some ~1larger~2 or ~1smaller~2, using \'~1n~2\' and \'~1i~2\' commands.  Then later you could:\n ~1*~4  = , +   . Rebalance tasks:  \'~1=~5\' ~1Current~2 window; \'~1+~5\' ~1Every~2 window\n              (this also forces the ~1current~2 or ~1every~2 window to become visible)\n\nIn \'~1A~2\' mode, \'~1*~4\' keys are your ~1essential~2 commands.  Please try the \'~1a~2\' and \'~1w~2\'\ncommands plus the \'g\' sub-commands NOW.  Press <Enter> to make \'Current\' "
  ;
  DAT_0044b760 = 
  "Help for color mapping~2 - %s\ncurrent window: ~1%s~6\n\n   color - 04:25:44 up 8 days, 50 min,  7 users,  load average:\n   Tasks:~3  64 ~2total,~3   2 ~3running,~3  62 ~2sleeping,~3   0 ~2stopped,~3\n   %%Cpu(s):~3  76.5 ~2user,~3  11.2 ~2system,~3   0.0 ~2nice,~3  12.3 ~2idle~3\n   ~1 Nasty Message! ~4  -or-  ~1Input Prompt~5\n   ~1  PID TTY     PR  NI %%CPU    TIME+   VIRT SWAP S COMMAND    ~6\n   17284 ~8pts/2  ~7  8   0  0.0   0:00.75  1380    0 S /bin/bash   ~8\n   ~1 8601 pts/1    7 -10  0.4   0:00.03   916    0 R color -b -z~7\n   11005 ~8?      ~7  9   0  0.0   0:02.50  2852 1008 S amor -sessi~8\n   available toggles: ~1B~2 =disable bold globally (~1%s~2),\n       ~1z~2 =color/mono (~1%s~2), ~1b~2 =tasks \"bold\"/reverse (~1%s~2)\n\n1) Select a ~1target~2 as an upper case letter, ~1current target~2 is ~1 %c ~4:\n   S~2 = Summary Data,~1  M~2 = Messages/Prompts,\n   H~2 = Column Heads,~1  T~2 = Task Information\n2) Select a ~1color~2 as a number, ~1current color~2 is ~1 %d ~4:\n   0~2 = black,~1  1~2 = red,    ~1  2~2 = green,~1  3~2 = yellow,\n   4~2 = blue, ~1  5~2 = magenta,~1  6~2 = cyan, ~1  7~2 = white\n\n3) Then use these keys when finished:\n   \'q\' to abort changes to window \'~1%s~2\'\n   \'a\' or \'w\' to commit & change another, <Enter> to commit and end "
  ;
  DAT_0044b768 = 
  "Fields Management~2 for window ~1%s~6, whose current sort field is ~1%s~2\n   Navigate with Up/Dn, Right selects for move then <Enter> or Left commits,\n   \'d\' or <Space> toggles display, \'s\' sets sort.  Use \'q\' or <Esc> to end!\n"
  ;
  DAT_0044b7a8 = 
  "%s:~3 %3u ~2total,~3 %3u ~2running,~3 %3u ~2sleeping,~3 %3u ~2stopped,~3 %3u ~2zombie~3\n";
  DAT_0044b788 = "%%%s~3 %#5.1f  ~2user,~3 %#5.1f  ~2system,~3 %#5.1f  ~2nice,~3 %#5.1f  ~2idle~3\n"
  ;
  DAT_0044b790 = 
  "%%%s~3 %#5.1f  ~2user,~3 %#5.1f  ~2system,~3 %#5.1f  ~2nice,~3 %#5.1f  ~2idle,~3 %#5.1f  ~2IO-wait~3\n"
  ;
  DAT_0044b798 = 
  "%%%s~3 %#5.1f ~2us,~3 %#5.1f ~2sy,~3 %#5.1f ~2ni,~3 %#5.1f ~2id,~3 %#5.1f ~2wa,~3 %#5.1f ~2hi,~3 %#5.1f ~2si~3\n"
  ;
  DAT_0044b7a0 = 
  "%%%s~3%#5.1f ~2us,~3%#5.1f ~2sy,~3%#5.1f ~2ni,~3%#5.1f ~2id,~3%#5.1f ~2wa,~3%#5.1f ~2hi,~3%#5.1f ~2si,~3%#5.1f ~2st~3\n"
  ;
  DAT_0044b780 = 
  "%s %s:~3 %9.9s~2total,~3 %9.9s~2free,~3 %9.9s~2used,~3 %9.9s~2buff/cache~3\n%s %s:~3 %9.9s~2total,~3 %9.9s~2free,~3 %9.9s~2used.~3 %9.9s~2avail %s~3\n"
  ;
  DAT_0044b7b8 = 
  "Inspection~2 Pause at: pid ~1%d~6, running ~1%s~6\nUse~2:  left/right then <Enter> to ~1select~5 an option; \'q\' or <Esc> to ~1end~5 !\nOptions~2: ~1%s\n"
  ;
  DAT_0044b7c0 = 
  "Inspection~2 View at pid: ~1%s~3, running ~1%s~3.  Locating: ~1%s~6\nUse~2:  left/right/up/down/etc to ~1navigate~5 the output; \'L\'/\'&\' to ~1locate~5/~1next~5.\nOr~2:   <Enter> to ~1select another~5; \'q\' or <Esc> to ~1end~5 !\n"
  ;
  return;
}

