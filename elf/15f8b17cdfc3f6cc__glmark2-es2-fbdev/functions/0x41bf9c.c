// 功能：功能未能确认；可见对 std::__throw_bad_alloc、_Unwind_Resume 的调用。
// rea decompile_all
// name: FUN_0041bf9c
// address: 0x41bf9c
// body: available
// range: 0x41bf9c-0x41c0ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x41c044 to 0x406150 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041bf9c(long *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  void *pvVar3;
  long lVar4;
  long lVar5;
  undefined1 auStack_40 [64];
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_00411990(auStack_40);
  lVar4 = param_1[1];
  if (lVar4 == param_1[2]) {
                    /* try { // try from 0041c010 to 0041c033 has its CatchHandler @ 0041c034 */
    uVar1 = FUN_0041bea0(param_1,1,"vector::_M_realloc_insert");
    lVar5 = *param_1;
    if (uVar1 == 0) {
      pvVar3 = (void *)0x0;
    }
    else {
      if (0x3ffffffffffffff < uVar1) {
        uVar2 = std::__throw_bad_alloc();
                    /* catch() { ... } // from try @ 0041c010 with catch @ 0041c034
                       catch() { ... } // from try @ 0041c04c with catch @ 0041c034 */
        FUN_00410454(param_1);
                    /* WARNING: Subroutine does not return */
        _Unwind_Resume(uVar2);
      }
                    /* try { // try from 0041c04c to 0041c04f has its CatchHandler @ 0041c034 */
      pvVar3 = operator_new(uVar1 * 0x40);
    }
    lVar5 = (long)pvVar3 + (lVar4 - lVar5);
    if (lVar5 != 0) {
      FUN_0040fb90(lVar5,auStack_40);
    }
    lVar5 = FUN_0041bef0(*param_1,lVar4,pvVar3);
    lVar4 = FUN_0041bef0(lVar4,param_1[1],lVar5 + 0x40);
    if ((void *)*param_1 != (void *)0x0) {
      operator_delete((void *)*param_1);
    }
    *param_1 = (long)pvVar3;
    param_1[1] = lVar4;
    param_1[2] = (long)((long)pvVar3 + uVar1 * 0x40);
  }
  else {
    if (lVar4 != 0) {
      FUN_0040fb90(lVar4,auStack_40);
    }
    param_1[1] = param_1[1] + 0x40;
  }
  return;
}

