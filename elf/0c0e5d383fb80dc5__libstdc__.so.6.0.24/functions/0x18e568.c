// 功能：功能未能确认；可见调用方 __cxa_free_exception。
// rea decompile_all
// name: FUN_0018e568
// address: 0x18e568
// body: available
// range: 0x18e568-0x18e6d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x18e6a8 to 0x18e530 FUN_0018e530 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18e6d4 to 0x18a420 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018e568(long param_1)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  undefined8 *puVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00290cf8);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0018e530();
  }
  plVar8 = (long *)(param_1 + -0x10);
  if (DAT_00290d28 != (long *)0x0) {
    lVar9 = *(long *)(param_1 + -0x10);
    plVar2 = (long *)((long)plVar8 + lVar9);
    if (DAT_00290d28 <= plVar2) {
      if (DAT_00290d28 == plVar2) {
        *(long *)(param_1 + -0x10) = *DAT_00290d28 + lVar9;
        *(long *)(param_1 + -8) = DAT_00290d28[1];
        DAT_00290d28 = plVar8;
      }
      else {
        plVar5 = (long *)DAT_00290d28[1];
        if (plVar5 == (long *)0x0) {
          plVar5 = (long *)0x0;
          plVar7 = (long *)&DAT_00290d28;
          plVar6 = DAT_00290d28;
        }
        else {
          plVar7 = DAT_00290d28;
          plVar6 = plVar5;
          if (plVar2 < plVar5) {
            while( true ) {
              plVar5 = (long *)plVar6[1];
              plVar7 = plVar7 + 1;
              if ((plVar5 == (long *)0x0) || (plVar5 <= plVar2)) break;
              plVar7 = plVar6;
              plVar6 = plVar5;
            }
          }
          else {
            plVar7 = (long *)&DAT_00290d28;
            plVar6 = DAT_00290d28;
          }
        }
        if (plVar2 == plVar5) {
          lVar3 = *plVar2;
          plVar6[1] = plVar2[1];
          lVar9 = lVar9 + lVar3;
        }
        plVar2 = (long *)*plVar7;
        if (plVar8 == (long *)((long)plVar2 + *plVar2)) {
          *plVar2 = *plVar2 + lVar9;
        }
        else {
          lVar3 = plVar2[1];
          *(long *)(param_1 + -0x10) = lVar9;
          *(long *)(param_1 + -8) = lVar3;
          *(long **)(*plVar7 + 8) = plVar8;
        }
      }
      goto LAB_0018e628;
    }
  }
  *(long **)(param_1 + -8) = DAT_00290d28;
  DAT_00290d28 = plVar8;
LAB_0018e628:
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00290cf8);
  if (iVar1 != 0) {
    puVar4 = (undefined8 *)__cxa_allocate_exception(8);
    *puVar4 = &PTR_LAB_00286748;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0018e6d4 to 0018e6d7 has its CatchHandler @ 0018e6d8 */
    __cxa_throw(puVar4,&PTR_PTR_002866f8,&LAB_0018e4a8);
  }
  return;
}

