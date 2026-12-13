// 功能：功能未能确认；可见对 _M_get_mutex 的调用。
// rea decompile_all
// name: __gnu_debug::_Safe_sequence_base::_M_swap
// address: 0x1b7a30
// body: available
// range: 0x1b7a30-0x1b7b67 inclusive
// range: 0x1b7b78-0x1b7bab inclusive
// range: 0x1b7bb8-0x1b7be3 inclusive
// range: 0x1b7be8-0x1b7beb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1b7b54 to 0x18a420 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b7b7c to 0x18e530 FUN_0018e530 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b7ba8 to 0x18a420 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b7be0 to 0x18a420 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b7be8 to 0x18e530 FUN_0018e530 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return nu
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001b7ae0) */
/* WARNING: Removing unreachable block (ram,0x001b7b58) */
/* __gnu_debug::_Safe_sequence_base::_M_swap(__gnu_debug::_Safe_sequence_base&) */

void __thiscall
__gnu_debug::_Safe_sequence_base::_M_swap(_Safe_sequence_base *this,_Safe_sequence_base *param_1)

{
  int iVar1;
  pthread_mutex_t *__mutex;
  pthread_mutex_t *__mutex_00;
  undefined8 *puVar2;
  pthread_mutex_t *local_8;
  
  __mutex = (pthread_mutex_t *)_M_get_mutex(this);
  __mutex_00 = (pthread_mutex_t *)_M_get_mutex(param_1);
  if (__mutex == __mutex_00) {
    iVar1 = pthread_mutex_lock(__mutex_00);
    if (iVar1 != 0) goto LAB_001b7b7c;
    FUN_001b6d20(this,param_1);
    iVar1 = pthread_mutex_unlock(__mutex);
    if (iVar1 != 0) {
      puVar2 = (undefined8 *)__cxa_allocate_exception(8);
      *puVar2 = &PTR_LAB_00286748;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001b7b54 to 001b7b57 has its CatchHandler @ 001b7b68 */
      __cxa_throw(puVar2,&PTR_PTR_002866f8,&LAB_0018e4a8);
    }
  }
  else {
    if (__mutex < __mutex_00) {
      local_8 = __mutex;
    }
    else {
      local_8 = __mutex_00;
    }
    iVar1 = pthread_mutex_lock(local_8);
    if (iVar1 != 0) {
LAB_001b7b7c:
                    /* WARNING: Subroutine does not return */
      FUN_0018e530();
    }
    if (__mutex < __mutex_00) {
      __mutex = __mutex_00;
    }
    iVar1 = pthread_mutex_lock(__mutex);
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001b7be8 to 001b7beb has its CatchHandler @ 001b7bec */
      FUN_0018e530();
    }
    FUN_001b6d20(this,param_1);
    iVar1 = pthread_mutex_unlock(__mutex);
    if (iVar1 != 0) {
      puVar2 = (undefined8 *)__cxa_allocate_exception(8);
      *puVar2 = &PTR_LAB_00286748;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001b7ba8 to 001b7bab has its CatchHandler @ 001b7bac */
      __cxa_throw(puVar2,&PTR_PTR_002866f8,&LAB_0018e4a8);
    }
    iVar1 = pthread_mutex_unlock(local_8);
    if (iVar1 != 0) {
      puVar2 = (undefined8 *)__cxa_allocate_exception(8);
      *puVar2 = &PTR_LAB_00286748;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001b7be0 to 001b7be3 has its CatchHandler @ 001b7be4 */
      __cxa_throw(puVar2,&PTR_PTR_002866f8,&LAB_0018e4a8);
    }
  }
  return;
}

