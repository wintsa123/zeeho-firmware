// 功能：功能未能确认；可见对 fputs、fputc 的调用。
// rea decompile_all
// name: FUN_00402350
// address: 0x402350
// body: available
// range: 0x402350-0x4025a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1f118367058332733b494162b80bcd558f2986cd393d33c1ec2f326a48012cca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4025a0 to 0x4015e0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00402350(int param_1)

{
  FILE *__stream;
  
  __stream = stdout;
  if (param_1 == 0x3f) {
    __stream = stderr;
  }
  fputs("\nUsage:\n",__stream);
  fprintf(__stream," %s [options] <pattern>\n",program_invocation_short_name);
  fputs("\nOptions:\n",__stream);
  if (DAT_00416228 == 0) {
    fputs(" -d, --delimiter <string>  specify output delimiter\n",__stream);
    fputs(" -l, --list-name           list PID and process name\n",__stream);
    fputs(" -a, --list-full           list PID and full command line\n",__stream);
    fputs(" -v, --inverse             negates the matching\n",__stream);
    fputs(" -w, --lightweight         list all TID\n",__stream);
  }
  if (DAT_00416228 == 1) {
    fputs(" -<sig>, --signal <sig>    signal to send (either number or name)\n",__stream);
    fputs(" -e, --echo                display what is killed\n",__stream);
  }
  fputs(" -c, --count               count of matching processes\n",__stream);
  fputs(" -f, --full                use full process name to match\n",__stream);
  fputs(" -g, --pgroup <PGID,...>   match listed process group IDs\n",__stream);
  fputs(" -G, --group <GID,...>     match real group IDs\n",__stream);
  fputs(" -i, --ignore-case         match case insensitively\n",__stream);
  fputs(" -n, --newest              select most recently started\n",__stream);
  fputs(" -o, --oldest              select least recently started\n",__stream);
  fputs(" -P, --parent <PPID,...>   match only child processes of the given parent\n",__stream);
  fputs(" -s, --session <SID,...>   match session IDs\n",__stream);
  fputs(" -t, --terminal <tty,...>  match by controlling terminal\n",__stream);
  fputs(" -u, --euid <ID,...>       match by effective IDs\n",__stream);
  fputs(" -U, --uid <ID,...>        match by real IDs\n",__stream);
  fputs(" -x, --exact               match exactly with the command name\n",__stream);
  fputs(" -F, --pidfile <file>      read PIDs from file\n",__stream);
  fputs(" -L, --logpidfile          fail if PID file is not locked\n",__stream);
  fputs(" --ns <PID>                match the processes that belong to the same\n                           namespace as <pid>\n"
        ,__stream);
  fputs(" --nslist <ns,...>         list which namespaces will be considered for\n                           the --ns option.\n                           Available namespaces: ipc, mnt, net, pid, user, uts\n"
        ,__stream);
  fputc(10,__stream);
  fputs(" -h, --help     display this help and exit\n",__stream);
  fputs(" -V, --version  output version information and exit\n",__stream);
  fprintf(__stream,"\nFor more details see %s.\n","pgrep(1)");
                    /* WARNING: Subroutine does not return */
  exit((uint)(stderr == __stream) << 1);
}

