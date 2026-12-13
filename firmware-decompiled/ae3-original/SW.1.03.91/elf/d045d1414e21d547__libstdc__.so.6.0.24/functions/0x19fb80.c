// 功能：功能未能确认；可见对 _Unwind_Resume 的调用。
// rea decompile_all
// name: FUN_0019fb80
// address: 0x19fb80
// body: available
// range: 0x19fb80-0x19fd03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x19fce8 to 0x197e90 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x19fcfc to 0x19b480 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x19fd00 to 0x196850 __cxa_call_unexpected (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0019fc30) */
/* WARNING: Removing unreachable block (ram,0x0019fc48) */
/* WARNING: Removing unreachable block (ram,0x0019fc58) */

ulong * FUN_0019fb80(long param_1)

{
  int iVar1;
  ulong *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  long extraout_x1;
  ulong *puVar5;
  ulong uVar6;
  ulong *puVar7;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_002be0a0);
  if (iVar1 != 0) {
    FUN_0019f9c8();
                    /* catch() { ... } // from try @ 0019fce8 with catch @ 0019fcf0 */
    if (extraout_x1 == -1) {
                    /* WARNING: Subroutine does not return */
      __cxa_call_unexpected();
    }
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume();
  }
  uVar4 = param_1 + 0x10;
  if (uVar4 < 0x10) {
    uVar4 = 0x10;
  }
  if (DAT_002be0d0 == (ulong *)0x0) {
    puVar7 = (ulong *)0x0;
  }
  else {
    uVar4 = uVar4 + 0xf & 0xfffffffffffffff0;
    uVar6 = *DAT_002be0d0;
    puVar5 = DAT_002be0d0;
    if (uVar6 < uVar4) {
      while (puVar2 = (ulong *)puVar5[1], puVar2 != (ulong *)0x0) {
        uVar6 = *puVar2;
        if (uVar4 <= uVar6) {
          puVar5 = puVar5 + 1;
          goto LAB_0019fc64;
        }
        puVar5 = puVar2;
      }
      puVar7 = (ulong *)0x0;
    }
    else {
      puVar5 = (ulong *)&DAT_002be0d0;
      puVar2 = DAT_002be0d0;
LAB_0019fc64:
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
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_002be0a0);
  if (iVar1 != 0) {
    puVar3 = (undefined8 *)__cxa_allocate_exception(8);
    *puVar3 = &PTR_LAB_002b1b18;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0019fce8 to 0019fceb has its CatchHandler @ 0019fcf0 */
    __cxa_throw(puVar3,&PTR_PTR_002b1ac8,&LAB_0019f940);
  }
  return puVar7;
}

