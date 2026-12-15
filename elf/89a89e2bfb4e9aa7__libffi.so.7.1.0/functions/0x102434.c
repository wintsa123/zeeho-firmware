// 功能：功能未能确认；可见对 pthread_mutex_init、sysconf 的调用。
// rea decompile_all
// name: FUN_00102434
// address: 0x102434
// body: available
// range: 0x102434-0x1024ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 012ae75e2e90e86ffaa10ed960d636a46f37edf75e9d27212915cd12698be18a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1024e4 to 0x1019c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00102434(void)

{
  ulong uVar1;
  long lVar2;
  
  DAT_001171b8 = 0xffffffffffffffff;
  DAT_001171c0 = 0x200000;
  DAT_001171c8 = 7;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001171d0);
  if (DAT_001171a0 == 0) {
    DAT_001171a0 = 0x58585858;
    pthread_mutex_init((pthread_mutex_t *)&DAT_00117568,(pthread_mutexattr_t *)0x0);
    DAT_00117560 = DAT_001171c8;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001171d0);
  uVar1 = sysconf(0x1e);
  DAT_001171a8 = uVar1;
  lVar2 = sysconf(0x1e);
  if (lVar2 == 0) {
    DAT_001171b0 = uVar1;
  }
  else {
    DAT_001171b0 = sysconf(0x1e);
  }
  if (((DAT_001171b0 - 1 & DAT_001171b0) != 0) || ((uVar1 - 1 & uVar1) != 0)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}

