// 功能：功能未能确认；可见对 close 的调用。
// rea decompile_all
// name: FUN_0045e318
// address: 0x45e318
// body: available
// range: 0x45e318-0x45e4f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x45e47c to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x45e4a4 to 0x4084a0 FUN_004084a0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0045e318(undefined8 param_1,ulong param_2)

{
  char cVar1;
  int __fd;
  int iVar2;
  void *__ptr;
  code *pcVar3;
  undefined8 uVar4;
  code *pcVar5;
  uint uVar6;
  undefined1 auStack_d0 [204];
  int local_4;
  
  __fd = FUN_0048616c();
  if (__fd < 0) {
    uVar4 = 0;
  }
  else {
    cVar1 = *(char *)(DAT_004be028 + 3);
    if (cVar1 == 's') {
      pcVar3 = FUN_0047d2f0;
      pcVar5 = FUN_0047d260;
      uVar6 = 0x10;
      FUN_0047d228(auStack_d0);
    }
    else if (cVar1 == '1') {
      pcVar3 = FUN_0047d478;
      pcVar5 = FUN_0047d260;
      FUN_0047d320(auStack_d0);
      uVar6 = 0x14;
    }
    else if (cVar1 == '2') {
      pcVar3 = FUN_0047d478;
      pcVar5 = FUN_0047d260;
      FUN_0047d364(auStack_d0);
      uVar6 = 0x20;
    }
    else if (cVar1 == '5') {
      pcVar3 = FUN_0047d4f4;
      pcVar5 = FUN_0047d3cc;
      FUN_0047d394(auStack_d0);
      uVar6 = 0x40;
    }
    else {
      if (cVar1 != '3') {
                    /* WARNING: Subroutine does not return */
        FUN_004084a0();
      }
      FUN_0047d5c0(auStack_d0);
      if ((0x31e < (uint)param_2 - 1) || ((param_2 & 0x1f) != 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_004083a8("bad -a%u",param_2 & 0xffffffff);
      }
      pcVar3 = FUN_0047d670;
      local_4 = 200 - ((uint)param_2 >> 2);
      pcVar5 = FUN_0047d5e4;
      uVar6 = (uint)(param_2 >> 3) & 0x1fffffff;
    }
    __ptr = (void *)FUN_00408b4c(0x1000);
    while (iVar2 = FUN_004099b4(__fd,__ptr,0x1000), 0 < iVar2) {
      (*pcVar5)(auStack_d0,__ptr,(long)iVar2);
    }
    if (iVar2 == 0) {
      (*pcVar3)(auStack_d0,__ptr);
      uVar4 = FUN_00408b94(uVar6 * 2 + 1);
      FUN_00408628(uVar4,__ptr,uVar6);
    }
    else {
      uVar4 = 0;
      FUN_0040801c("can\'t read \'%s\'",param_1);
    }
    free(__ptr);
    if (__fd != 0) {
      close(__fd);
    }
  }
  return uVar4;
}

