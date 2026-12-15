// 功能：功能未能确认；可见对 fputs、fputc 的调用。
// rea decompile_all
// name: FUN_004028e0
// address: 0x4028e0
// body: available
// range: 0x4028e0-0x402ae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b5c97a4e32e8d363b30974a3e7385a102e277af8fab3a8b91c458dc2fb5e888
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x402ac0 to 0x401630 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004028e0(FILE *param_1)

{
  char *pcVar1;
  
  fputs("\nUsage:\n",param_1);
  if (DAT_00417220 == 2) {
    pcVar1 = " %s [signal] [options] <expression>\n";
  }
  else {
    pcVar1 = " %s [new priority] [options] <expression>\n";
  }
  fprintf(param_1,pcVar1,program_invocation_short_name);
  fputs("\nOptions:\n",param_1);
  fputs(" -f, --fast         fast mode (not implemented)\n",param_1);
  fputs(" -i, --interactive  interactive\n",param_1);
  fputs(" -l, --list         list all signal names\n",param_1);
  fputs(" -L, --table        list all signal names in a nice table\n",param_1);
  fputs(" -n, --no-action    do not actually kill processes; just print what would happen\n",param_1
       );
  fputs(" -v, --verbose      explain what is being done\n",param_1);
  fputs(" -w, --warnings     enable warnings (not implemented)\n",param_1);
  fputc(10,param_1);
  fputs("Expression can be: terminal, user, pid, command.\nThe options below may be used to ensure correct interpretation.\n"
        ,param_1);
  fputs(" -c, --command <command>  expression is a command name\n",param_1);
  fputs(" -p, --pid <pid>          expression is a process id number\n",param_1);
  fputs(" -t, --tty <tty>          expression is a terminal\n",param_1);
  fputs(" -u, --user <username>    expression is a username\n",param_1);
  fputc(10,param_1);
  fputs("Alternatively, expression can be:\n",param_1);
  fputs(" --ns <pid>               match the processes that belong to the same\n                          namespace as <pid>\n"
        ,param_1);
  fputs(" --nslist <ns,...>        list which namespaces will be considered for\n                          the --ns option; available namespaces are\n:                          ipc, mnt, net, pid, user, uts\n"
        ,param_1);
  fputc(10,param_1);
  fputc(10,param_1);
  fputs(" -h, --help     display this help and exit\n",param_1);
  fputs(" -V, --version  output version information and exit\n",param_1);
  if (DAT_00417220 == 2) {
    fputs("\nThe default signal is TERM. Use -l or -L to list available signals.\nParticularly useful signals include HUP, INT, KILL, STOP, CONT, and 0.\nAlternate signals may be specified in three ways: -SIGKILL -KILL -9\n"
          ,param_1);
    pcVar1 = "skill(1)";
  }
  else {
    fputs("\nThe default priority is +4. (snice +4 ...)\nPriority numbers range from +20 (slowest) to -20 (fastest).\nNegative priority numbers are restricted to administrative users.\n"
          ,param_1);
    pcVar1 = "snice(1)";
  }
  fprintf(param_1,"\nFor more details see %s.\n",pcVar1);
                    /* WARNING: Subroutine does not return */
  exit((uint)(stderr == param_1));
}

