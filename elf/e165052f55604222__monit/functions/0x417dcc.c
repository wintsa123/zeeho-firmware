// 功能：功能未能确认；可见对 fork、_exit 的调用。
// rea decompile_all
// name: daemonize
// address: 0x417dcc
// body: available
// range: 0x417dcc-0x417e4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x417df0 to 0x40a430 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x417dfc to 0x40a3d0 <EXTERNAL>::_exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x417e48 to 0x423c30 Util_redirectStdFds (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void daemonize(void)

{
  __pid_t _Var1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  
  _Var1 = fork();
  if (-1 < _Var1) {
    if (_Var1 != 0) {
LAB_00417df8:
                    /* WARNING: Subroutine does not return */
      _exit(0);
    }
    setsid();
    _Var1 = fork();
    if (-1 < _Var1) {
      if (_Var1 != 0) goto LAB_00417df8;
      iVar2 = chdir("/");
      if (-1 < iVar2) {
        Util_redirectStdFds();
        return;
      }
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      LogError("Cannot chdir to / -- %s\n",pcVar4);
      goto LAB_00417dec;
    }
  }
  LogError("Cannot fork a new process\n");
LAB_00417dec:
                    /* WARNING: Subroutine does not return */
  exit(1);
}

