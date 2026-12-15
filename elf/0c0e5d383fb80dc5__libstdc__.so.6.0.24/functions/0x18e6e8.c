// 功能：功能未能确认；可见调用方 __cxa_allocate_exception。
// rea decompile_all
// name: FUN_0018e6e8
// address: 0x18e6e8
// body: available
// range: 0x18e6e8-0x18e857 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x18e850 to 0x18a420 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18e854 to 0x18e530 FUN_0018e530 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0018e798) */
/* WARNING: Removing unreachable block (ram,0x0018e7b0) */
/* WARNING: Removing unreachable block (ram,0x0018e7c0) */

ulong * FUN_0018e6e8(long param_1)

{
  int iVar1;
  ulong *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  ulong *puVar5;
  ulong uVar6;
  ulong *puVar7;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00290cf8);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0018e530();
  }
  uVar4 = param_1 + 0x10;
  if (uVar4 < 0x10) {
    uVar4 = 0x10;
  }
  if (DAT_00290d28 == (ulong *)0x0) {
    puVar7 = (ulong *)0x0;
  }
  else {
    uVar4 = uVar4 + 0xf & 0xfffffffffffffff0;
    uVar6 = *DAT_00290d28;
    puVar5 = DAT_00290d28;
    if (uVar6 < uVar4) {
      while (puVar2 = (ulong *)puVar5[1], puVar2 != (ulong *)0x0) {
        uVar6 = *puVar2;
        if (uVar4 <= uVar6) {
          puVar5 = puVar5 + 1;
          goto LAB_0018e7cc;
        }
        puVar5 = puVar2;
      }
      puVar7 = (ulong *)0x0;
    }
    else {
      puVar5 = (ulong *)&DAT_00290d28;
      puVar2 = DAT_00290d28;
LAB_0018e7cc:
      if (uVar6 - uVar4 < 0x10) {
        *puVar2 = uVar6;
        puVar7 = puVar2 + 2;
        *puVar5 = puVar2[1];
      }
      else {
        *(ulong *)((long)puVar2 + uVar4 + 8) = puVar2[1];
        *(ulong *)((long)puVar2 + uVar4) = uVar6 - uVar4;
        puVar7 = (ulong *)*puVar5 + 2;
        *(ulong *)*puVar5 = uVar4;
        *puVar5 = (long)puVar2 + uVar4;
      }
    }
  }
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_00290cf8);
  if (iVar1 != 0) {
    puVar3 = (undefined8 *)__cxa_allocate_exception(8);
    *puVar3 = &PTR_LAB_00286748;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0018e850 to 0018e853 has its CatchHandler @ 0018e858 */
    __cxa_throw(puVar3,&PTR_PTR_002866f8,&LAB_0018e4a8);
  }
  return puVar7;
}

