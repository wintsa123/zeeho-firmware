// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_00151328
// address: 0x151328
// body: available
// range: 0x151328-0x1516ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1516a8 to 0x105ba0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00151328(int *param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  int *piVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  double dVar10;
  double dVar11;
  undefined1 auStack_520 [328];
  undefined1 auStack_3d8 [328];
  int local_290 [4];
  long local_280;
  undefined8 auStack_278 [38];
  undefined1 auStack_148 [328];
  
  lVar6 = (long)param_3;
  iVar8 = *(int *)(&DAT_0019b740 + lVar6 * 4);
  iVar1 = *param_1 * 0x18;
  for (lVar3 = *(long *)(param_1 + 4); lVar3 < 0x800000; lVar3 = lVar3 * 2) {
    iVar1 = iVar1 + -1;
  }
  if (lVar3 == 0x800000) {
    if ((param_3 < 2) || (*(long *)(param_1 + 6) != 0)) {
      iVar9 = 2;
    }
    else {
      iVar9 = 2;
      plVar4 = (long *)(param_1 + 8);
      do {
        iVar9 = iVar9 + 1;
        if (param_3 < iVar9) break;
        lVar3 = *plVar4;
        plVar4 = plVar4 + 1;
      } while (lVar3 == 0);
    }
    iVar1 = iVar1 - (uint)(param_3 + 1 == iVar9);
  }
  iVar9 = iVar1 + *(int *)(&DAT_0019b7c8 + lVar6 * 4);
  if (iVar9 < 1) {
    if (0x11 < param_3) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("p < 18","../sysdeps/ieee754/dbl-64/mpexp.c",0x67,"__mpexp");
    }
    iVar7 = iVar8 + -1;
    if ((0 < iVar7) && (iVar1 + *(int *)(&DAT_0019b850 + (lVar6 + (long)iVar7 * 0x12) * 4) < 1)) {
      piVar5 = (int *)(&DAT_0019b850 + (lVar6 + (long)(iVar8 + -2) * 0x12) * 4);
      do {
        iVar7 = iVar7 + -1;
        if (iVar7 == 0) break;
        iVar8 = *piVar5;
        piVar5 = piVar5 + -0x12;
      } while (iVar1 + iVar8 < 1);
    }
    local_280 = 1;
    iVar9 = 0;
    local_290[0] = 1;
  }
  else {
    iVar7 = iVar8 + -1;
    local_290[0] = -iVar9 / 0x18;
    uVar2 = local_290[0] * -0x18 - iVar9;
    if ((int)uVar2 < 0) {
      local_280 = (long)(1 << (ulong)(uVar2 + 0x18 & 0x1f));
    }
    else {
      local_290[0] = local_290[0] + 1;
      local_280 = (long)(1 << (ulong)(uVar2 & 0x1f));
    }
  }
  local_290[2] = 1;
  local_290[3] = 0;
  if (1 < param_3) {
    lVar3 = 3;
    do {
      (local_290 + lVar3 * 2)[0] = 0;
      (local_290 + lVar3 * 2)[1] = 0;
      lVar3 = lVar3 + 1;
    } while ((ulong)(param_3 - 2) + 4 != lVar3);
  }
  FUN_00150738(param_1,local_290,auStack_520,param_3);
  FUN_0014fba0(auStack_520,auStack_148,param_3);
  if (iVar7 < 1) {
    dVar11 = 1.0;
  }
  else {
    iVar7 = iVar7 + 1;
    dVar11 = 1.0;
    do {
      dVar10 = (double)iVar7;
      iVar7 = iVar7 + -1;
      dVar11 = dVar11 * dVar10;
      FUN_00150378(dVar11,auStack_3d8,param_3);
      FUN_00150490(auStack_148,auStack_3d8,local_290,param_3);
      FUN_00150738(auStack_520,local_290,auStack_148,param_3);
    } while (iVar7 != 1);
  }
  FUN_00150378(dVar11,auStack_3d8,param_3);
  FUN_00150ce8(auStack_148,auStack_3d8,local_290,param_3);
  FUN_00150490(&DAT_0019b428,local_290,auStack_148,param_3);
  if (iVar9 != 0) {
    iVar8 = 1;
    do {
      FUN_00150ad0(auStack_148,local_290,param_3);
      if (iVar8 == iVar9) {
        FUN_0014fba0(local_290,param_2);
        return;
      }
      iVar8 = iVar8 + 2;
      FUN_00150ad0(local_290,auStack_148,param_3);
    } while (iVar8 != (iVar9 - 1U & 0xfffffffe) + 3);
  }
  FUN_0014fba0(auStack_148,param_2,param_3);
  return;
}

