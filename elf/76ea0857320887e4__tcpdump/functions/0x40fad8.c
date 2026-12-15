// 功能：功能未能确认；可见对 fork、__errno_location 的调用。
// rea decompile_all
// name: FUN_0040fad8
// address: 0x40fad8
// body: available
// range: 0x40fad8-0x40fba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40fb28 to 0x402d50 <EXTERNAL>::fprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40fb94 to 0x4026e0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040fad8(char *param_1)

{
  FILE *pFVar1;
  __pid_t _Var2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  char *param4;
  
  _Var2 = fork();
  pFVar1 = stderr;
  if (_Var2 == -1) {
    piVar4 = __errno_location();
    pcVar5 = (char *)pcap_strerror(*piVar4);
    iVar3 = fprintf(pFVar1,"compress_savefile: fork failed: %s\n",pcVar5);
    return iVar3;
  }
  if (_Var2 != 0) {
    return _Var2;
  }
  setpriority(PRIO_PROCESS,0,0x13);
  pcVar5 = DAT_004be960;
  iVar3 = execlp(DAT_004be960,DAT_004be960,param_1,0);
  pFVar1 = stderr;
  if (iVar3 == -1) {
    piVar4 = __errno_location();
    param4 = (char *)pcap_strerror(*piVar4);
    fprintf(pFVar1,"compress_savefile: execlp(%s, %s) failed: %s\n",pcVar5,param_1,param4);
  }
                    /* WARNING: Subroutine does not return */
  exit(1);
}

