// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: __pthread_mutex_cond_lock_adjust
// address: 0x10b598
// body: available
// range: 0x10b598-0x10b63b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10b5f8 to 0x1054a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10b618 to 0x1054a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10b638 to 0x1054a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __pthread_mutex_cond_lock_adjust(long param_1)

{
  uint uVar1;
  long lVar2;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  if ((uVar1 >> 5 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(mutex->__data.__kind & PTHREAD_MUTEX_PRIO_INHERIT_NP) != 0",
                  "../nptl/pthread_mutex_lock.c",0x265,"__pthread_mutex_cond_lock_adjust");
  }
  if ((uVar1 >> 4 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(mutex->__data.__kind & PTHREAD_MUTEX_ROBUST_NORMAL_NP) == 0",
                  "../nptl/pthread_mutex_lock.c",0x266,"__pthread_mutex_cond_lock_adjust");
  }
  if ((uVar1 >> 7 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(mutex->__data.__kind & PTHREAD_MUTEX_PSHARED_BIT) == 0",
                  "../nptl/pthread_mutex_lock.c",0x267,"__pthread_mutex_cond_lock_adjust");
  }
  lVar2 = tpidr_el0;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(lVar2 + -0x620);
  if (uVar1 == 0x21) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  return;
}

