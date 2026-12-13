// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0042e614
// address: 0x42e614
// body: available
// range: 0x42e614-0x42e793 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x42e674 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x42e700 to 0x406cf0 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042e614(undefined8 *param_1,byte *param_2,void *param_3,int param_4)

{
  uint uVar1;
  byte bVar2;
  void *__ptr;
  long *plVar3;
  undefined8 *puVar4;
  byte *pbVar5;
  undefined8 *puVar6;
  long lVar7;
  uint uVar8;
  
  if ((*param_2 & 0xf) == 9) {
    __ptr = (void *)FUN_00408bb4(param_3);
    param_4 = FUN_00408674(__ptr,param_3,0xff);
    if (*DAT_004be030 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004083a8("malformed hex string \'%s\'",param_3);
    }
    param_4 = param_4 - (int)__ptr;
  }
  else {
    __ptr = (void *)0x0;
  }
  plVar3 = (long *)FUN_0042e5ec(*param_1,param_2[1]);
  if (plVar3 == (long *)0x0) {
    puVar4 = (undefined8 *)FUN_00408b4c(0x10);
    pbVar5 = (byte *)FUN_00408b4c((long)(param_4 + 2));
    bVar2 = param_2[1];
    *pbVar5 = bVar2;
    pbVar5[1] = (byte)param_4;
    if (__ptr != (void *)0x0) {
      param_3 = __ptr;
    }
    *puVar4 = pbVar5;
    memcpy(pbVar5 + 2,param_3,(long)param_4);
    while ((puVar6 = (undefined8 *)*param_1, puVar6 != (undefined8 *)0x0 &&
           (*(byte *)*puVar6 < bVar2))) {
      param_1 = puVar6 + 1;
    }
    puVar4[1] = puVar6;
    *param_1 = puVar4;
  }
  else if ((*param_2 >> 5 & 1) != 0) {
    bVar2 = *(byte *)(*plVar3 + 1);
    uVar8 = (uint)bVar2;
    uVar1 = param_4 + (uint)bVar2;
    if (uVar1 < 0xff) {
      lVar7 = FUN_00408b70(*plVar3,uVar1 + 3);
      *plVar3 = lVar7;
      if ((*param_2 & 0xf) - 3 < 2) {
        uVar8 = uVar8 + 1;
        *(undefined1 *)(lVar7 + (ulong)(bVar2 + 2)) = 0x20;
      }
      if (__ptr != (void *)0x0) {
        param_3 = __ptr;
      }
      memcpy((void *)(*plVar3 + (ulong)uVar8 + 2),param_3,(long)param_4);
      *(byte *)(*plVar3 + 1) = (char)uVar8 + (byte)param_4;
    }
  }
  free(__ptr);
  return;
}

