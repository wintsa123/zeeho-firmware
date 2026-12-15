// 功能：功能未能确认；可见对 locale、memmove 的调用。
// rea decompile_all
// name: FUN_001b2590
// address: 0x1b2590
// body: available
// range: 0x1b2590-0x1b276b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1b2730 to 0x18a420 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b273c to 0x18e530 FUN_0018e530 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b2768 to 0x18a420 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001b2590(pthread_mutex_t *param_1,int param_2)

{
  undefined8 *__src;
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  int *piVar6;
  
  iVar1 = pthread_mutex_lock(param_1);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0018e530();
  }
  puVar5 = *(undefined8 **)((long)param_1 + 0x38);
  for (lVar3 = (long)*(undefined8 **)((long)param_1 + 0x40) - (long)puVar5 >> 3; 0 < lVar3;
      lVar3 = (lVar3 - lVar2) + -1) {
    lVar2 = lVar3 >> 1;
    if (param_2 <= *(int *)puVar5[lVar2]) {
      do {
        lVar3 = lVar2;
        if (lVar3 == 0) goto LAB_001b2618;
        lVar2 = lVar3 >> 1;
      } while (param_2 <= *(int *)puVar5[lVar2]);
    }
    puVar5 = puVar5 + lVar2 + 1;
  }
LAB_001b2618:
  if ((puVar5 == *(undefined8 **)((long)param_1 + 0x40)) ||
     (piVar6 = (int *)*puVar5, *piVar6 != param_2)) {
    iVar1 = pthread_mutex_unlock(param_1);
    if (iVar1 != 0) {
      puVar5 = (undefined8 *)__cxa_allocate_exception(8);
      *puVar5 = &PTR_LAB_00286748;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001b2768 to 001b276b has its CatchHandler @ 001b2778 */
      __cxa_throw(puVar5,&PTR_PTR_002866f8,&LAB_0018e4a8);
    }
    return;
  }
  free(*(void **)(piVar6 + 2));
  std::locale::~locale((locale *)(piVar6 + 4));
  operator_delete(piVar6);
  puVar4 = *(undefined8 **)((long)param_1 + 0x40);
  __src = puVar5 + 1;
  if ((__src != puVar4) && (puVar4 != __src)) {
    memmove(puVar5,__src,(long)puVar4 - (long)__src);
    puVar4 = *(undefined8 **)((long)param_1 + 0x40);
  }
  *(undefined8 **)((long)param_1 + 0x40) = puVar4 + -1;
  if (*(int *)((long)param_1 + 0x30) + -1 == param_2) {
    *(int *)((long)param_1 + 0x30) = param_2;
  }
  iVar1 = pthread_mutex_unlock(param_1);
  if (iVar1 != 0) {
    puVar5 = (undefined8 *)__cxa_allocate_exception(8);
    *puVar5 = &PTR_LAB_00286748;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001b2730 to 001b2733 has its CatchHandler @ 001b276c */
    __cxa_throw(puVar5,&PTR_PTR_002866f8,&LAB_0018e4a8);
  }
  return;
}

