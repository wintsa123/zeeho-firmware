// 功能：功能未能确认；可见对 strcmp、fputs 的调用。
// rea decompile_all
// name: FUN_00403b6c
// address: 0x403b6c
// body: available
// range: 0x403b6c-0x40416b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 162e88421910a463e0d8cdcfefd0603815817e5b8212dd9bf58990868ce6f959
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4040e0 to 0x401e30 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00403b6c(char *param_1,int param_2)

{
  FILE *param0;
  bool bVar1;
  int iVar2;
  undefined8 *puVar3;
  uint uVar4;
  
  param0 = stdout;
  if (param_2 != 0) {
    param0 = stderr;
  }
  DAT_00423470 = "simple";
  DAT_00423478 = "s";
  DAT_00423480 = "list";
  DAT_00423488 = "l";
  DAT_00423490 = "output";
  DAT_00423498 = "o";
  DAT_004234a0 = "threads";
  DAT_004234a8 = "t";
  DAT_004234b0 = "misc";
  DAT_004234b8 = "m";
  DAT_004234c0 = "all";
  DAT_004234c8 = "a";
  if (param_1 == (char *)0x0) {
    uVar4 = 6;
  }
  else {
    puVar3 = &DAT_00423478;
    uVar4 = 0;
    do {
      iVar2 = strcmp(param_1,(char *)puVar3[-1]);
      if ((iVar2 == 0) || (iVar2 = strcmp(param_1,(char *)*puVar3), iVar2 == 0)) break;
      uVar4 = uVar4 + 1;
      puVar3 = puVar3 + 2;
    } while (uVar4 != 6);
  }
  fprintf(param0,"\nUsage:\n %s [options]\n",DAT_00423590);
  bVar1 = uVar4 == 5;
  if (uVar4 == 0 || bVar1) {
    fputs("\nBasic options:\n",param0);
    fputs(" -A, -e               all processes\n",param0);
    fputs(" -a                   all with tty, except session leaders\n",param0);
    fputs("  a                   all with tty, including other users\n",param0);
    fputs(" -d                   all except session leaders\n",param0);
    fputs(" -N, --deselect       negate selection\n",param0);
    fputs("  r                   only running processes\n",param0);
    fputs("  T                   all processes on this terminal\n",param0);
    fputs("  x                   processes without controlling ttys\n",param0);
  }
  if ((uVar4 & 0xfffffffb) == 1) {
    fputs("\nSelection by list:\n",param0);
    fputs(" -C <command>         command name\n",param0);
    fputs(" -G, --Group <GID>    real group id or name\n",param0);
    fputs(" -g, --group <group>  session or effective group name\n",param0);
    fputs(" -p, p, --pid <PID>   process id\n",param0);
    fputs("        --ppid <PID>  parent process id\n",param0);
    fputs(" -q, q, --quick-pid <PID>\n                      process id (quick mode)\n",param0);
    fputs(" -s, --sid <session>  session id\n",param0);
    fputs(" -t, t, --tty <tty>   terminal\n",param0);
    fputs(" -u, U, --user <UID>  effective user id or name\n",param0);
    fputs(" -U, --User <UID>     real user id or name\n",param0);
    fputs("\n  The selection options take as their argument either:\n    a comma-separated list e.g. \'-u root,nobody\' or\n    a blank-separated list e.g. \'-p 123 4567\'\n"
          ,param0);
  }
  if (bVar1 || uVar4 == 2) {
    fputs("\nOutput formats:\n",param0);
    fputs(" -F                   extra full\n",param0);
    fputs(" -f                   full-format, including command lines\n",param0);
    fputs("  f, --forest         ascii art process tree\n",param0);
    fputs(" -H                   show process hierarchy\n",param0);
    fputs(" -j                   jobs format\n",param0);
    fputs("  j                   BSD job control format\n",param0);
    fputs(" -l                   long format\n",param0);
    fputs("  l                   BSD long format\n",param0);
    fputs(" -M, Z                add security data (for SELinux)\n",param0);
    fputs(" -O <format>          preloaded with default columns\n",param0);
    fputs("  O <format>          as -O, with BSD personality\n",param0);
    fputs(" -o, o, --format <format>\n                      user-defined format\n",param0);
    fputs("  s                   signal format\n",param0);
    fputs("  u                   user-oriented format\n",param0);
    fputs("  v                   virtual memory format\n",param0);
    fputs("  X                   register format\n",param0);
    fputs(" -y                   do not show flags, show rss vs. addr (used with -l)\n",param0);
    fputs("     --context        display security context (for SELinux)\n",param0);
    fputs("     --headers        repeat header lines, one per page\n",param0);
    fputs("     --no-headers     do not print header at all\n",param0);
    fputs("     --cols, --columns, --width <num>\n                      set screen width\n",param0);
    fputs("     --rows, --lines <num>\n                      set screen height\n",param0);
  }
  if (bVar1 || uVar4 == 3) {
    fputs("\nShow threads:\n",param0);
    fputs("  H                   as if they were processes\n",param0);
    fputs(" -L                   possibly with LWP and NLWP columns\n",param0);
    fputs(" -m, m                after processes\n",param0);
    fputs(" -T                   possibly with SPID column\n",param0);
  }
  if (uVar4 - 4 < 2) {
    fputs("\nMiscellaneous options:\n",param0);
    fputs(" -c                   show scheduling class with -l option\n",param0);
    fputs("  c                   show true command name\n",param0);
    fputs("  e                   show the environment after command\n",param0);
    fputs("  k,    --sort        specify sort order as: [+|-]key[,[+|-]key[,...]]\n",param0);
    fputs("  L                   show format specifiers\n",param0);
    fputs("  n                   display numeric uid and wchan\n",param0);
    fputs("  S,    --cumulative  include some dead child process data\n",param0);
    fputs(" -y                   do not show flags, show rss (only with -l)\n",param0);
    fputs(" -V, V, --version     display version information and exit\n",param0);
    fputs(" -w, w                unlimited output width\n",param0);
    fprintf(param0,
            "\n        --%s <%s|%s|%s|%s|%s|%s>\n                      display help and exit\n",
            DAT_00423598,DAT_00423470,DAT_00423480,DAT_00423490,DAT_004234a0,DAT_004234b0,
            DAT_004234c0);
  }
  else if (uVar4 == 6) {
    fprintf(param0,
            "\n Try \'%s --%s <%s|%s|%s|%s|%s|%s>\'\n  or \'%s --%s <%s|%s|%s|%s|%s|%s>\'\n for additional help text.\n"
            ,DAT_00423590,DAT_00423598,DAT_00423470,DAT_00423480,DAT_00423490,DAT_004234a0,
            DAT_004234b0,DAT_004234c0,DAT_00423590,DAT_00423598,DAT_00423478,DAT_00423488,
            DAT_00423498,DAT_004234a8,DAT_004234b8,DAT_004234c8);
  }
  fputs("\nFor more details see ps(1).\n",param0);
                    /* WARNING: Subroutine does not return */
  exit(param_2);
}

