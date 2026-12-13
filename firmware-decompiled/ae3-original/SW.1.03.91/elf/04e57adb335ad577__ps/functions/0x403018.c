// 功能：功能未能确认；可见对 signal_number_to_name、exit 的调用。
// rea decompile_all
// name: FUN_00403018
// address: 0x403018
// body: available
// range: 0x403018-0x4030d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 162e88421910a463e0d8cdcfefd0603815817e5b8212dd9bf58990868ce6f959
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x403030 to 0x401df0 <EXTERNAL>::_exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x403088 to 0x401e30 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00403018(ulong param_1)

{
  FILE *param0;
  uint param2;
  int __status;
  __pid_t __pid;
  char *param3;
  
  param0 = stderr;
  param2 = (uint)param_1;
  if (param2 == 0xd) {
    __status = 0;
  }
  else {
    param3 = (char *)signal_number_to_name();
    fprintf(param0,"Signal %d (%s) caught by %s (%s).\n",param2,param3,DAT_00423590,"3.3.15");
    if ((param2 < 0xd) && ((1L << (param_1 & 0x3f) & 0x1402U) != 0)) {
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    error_at_line(0,0,"ps/display.c",0x42,"%s","please report this bug");
    signal(param2,(__sighandler_t)0x0);
    __pid = getpid();
    kill(__pid,param2);
    __status = 1;
  }
                    /* WARNING: Subroutine does not return */
  _exit(__status);
}

