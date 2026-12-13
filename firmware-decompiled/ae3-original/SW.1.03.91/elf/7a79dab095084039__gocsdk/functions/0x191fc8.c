// 功能：功能未能确认；可见对 abort 的调用。
// rea decompile_all
// name: FUN_00191fc8
// address: 0x191fc8
// body: available
// range: 0x191fc8-0x1920a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x19200c to 0x11ac10 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x192050 to 0x11ac10 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x192080 to 0x11ac10 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00192048) */
/* WARNING: Removing unreachable block (ram,0x00192004) */
/* WARNING: Removing unreachable block (ram,0x0019208c) */
/* WARNING: Removing unreachable block (ram,0x00192078) */

long FUN_00191fc8(long param_1,undefined8 param_2)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  long lVar2;
  undefined8 local_8;
  
  __mutex = (pthread_mutex_t *)(param_1 + 8);
  local_8 = param_2;
  iVar1 = pthread_mutex_lock(__mutex);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  lVar2 = FUN_00191f84(param_1 + 0x68,&local_8);
  if (lVar2 == 0) {
    iVar1 = pthread_mutex_unlock(__mutex);
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar2 = 0;
  }
  else {
    iVar1 = pthread_mutex_unlock(__mutex);
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar2 = lVar2 + 0x10;
  }
  return lVar2;
}

