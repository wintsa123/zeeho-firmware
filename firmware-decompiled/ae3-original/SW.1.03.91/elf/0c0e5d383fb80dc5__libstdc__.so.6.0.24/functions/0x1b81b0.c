// 功能：功能未能确认；可见对 _Safe_sequence_base::_M_get_mutex 的调用。
// rea decompile_all
// name: __gnu_debug::_Safe_unordered_container_base::_M_detach_all
// address: 0x1b81b0
// body: available
// range: 0x1b81b0-0x1b82bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1b8290 to 0x18e530 FUN_0018e530 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b82bc to 0x18a420 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* __gnu_debug::_Safe_unordered_container_base::_M_detach_all() */

void __thiscall
__gnu_debug::_Safe_unordered_container_base::_M_detach_all(_Safe_unordered_container_base *this)

{
  int iVar1;
  pthread_mutex_t *__mutex;
  long lVar2;
  undefined8 *puVar3;
  
  __mutex = (pthread_mutex_t *)_Safe_sequence_base::_M_get_mutex((_Safe_sequence_base *)this);
  iVar1 = pthread_mutex_lock(__mutex);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0018e530();
  }
  lVar2 = *(long *)this;
  while (lVar2 != 0) {
    lVar2 = *(long *)(lVar2 + 0x18);
    FUN_001b7de8();
  }
  lVar2 = *(long *)(this + 8);
  *(undefined8 *)this = 0;
  while (lVar2 != 0) {
    lVar2 = *(long *)(lVar2 + 0x18);
    FUN_001b7de8();
  }
  lVar2 = *(long *)(this + 0x18);
  *(undefined8 *)(this + 8) = 0;
  while (lVar2 != 0) {
    lVar2 = *(long *)(lVar2 + 0x18);
    FUN_001b7de8();
  }
  lVar2 = *(long *)(this + 0x20);
  *(undefined8 *)(this + 0x18) = 0;
  while (lVar2 != 0) {
    lVar2 = *(long *)(lVar2 + 0x18);
    FUN_001b7de8();
  }
  *(undefined8 *)(this + 0x20) = 0;
  iVar1 = pthread_mutex_unlock(__mutex);
  if (iVar1 != 0) {
    puVar3 = (undefined8 *)__cxa_allocate_exception(8);
    *puVar3 = &PTR_LAB_00286748;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001b82bc to 001b82bf has its CatchHandler @ 001b82c0 */
    __cxa_throw(puVar3,&PTR_PTR_002866f8,&LAB_0018e4a8);
  }
  return;
}

