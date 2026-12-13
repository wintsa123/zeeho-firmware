// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_00163fb8
// address: 0x163fb8
// body: available
// range: 0x163fb8-0x16429b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1640fc to 0x167d80 FUN_00167d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00163fb8(int *param_1,long param_2,long param_3)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  long lVar13;
  
  iVar10 = *(int *)(param_2 + 4);
  iVar8 = *(int *)(param_3 + 4);
  uVar1 = *(uint *)(param_3 + 8);
  lVar5 = *(long *)(param_2 + 0x10);
  if (iVar10 < iVar8) {
    if (param_3 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(uint *)(param_3 + 0xc) & 1;
    }
    if (param_2 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(uint *)(param_2 + 0xc) & 1;
    }
    lVar3 = lVar5;
    lVar5 = *(long *)(param_3 + 0x10);
    iVar9 = iVar10;
    iVar10 = iVar8;
    uVar11 = uVar1;
    uVar1 = *(uint *)(param_2 + 8);
  }
  else {
    if (param_2 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(uint *)(param_2 + 0xc) & 1;
    }
    if (param_3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(uint *)(param_3 + 0xc) & 1;
    }
    lVar3 = *(long *)(param_3 + 0x10);
    iVar9 = iVar8;
    uVar11 = *(uint *)(param_2 + 8);
  }
  iVar8 = iVar10 + iVar9;
  if (((param_1 == (int *)0x0) || ((param_1[3] & 1U) == 0)) &&
     (((param_2 != 0 && ((*(uint *)(param_2 + 0xc) & 1) != 0)) ||
      ((param_3 != 0 && ((*(uint *)(param_3 + 0xc) & 1) != 0)))))) {
    iVar12 = 0;
    lVar2 = FUN_00167c90(iVar8,1);
    lVar13 = 0;
    if (iVar9 == 0) {
      iVar8 = 0;
      lVar5 = lVar2;
    }
    else {
      iVar7 = 2;
LAB_00164060:
      lVar5 = FUN_00167838(lVar2,lVar5,iVar10,lVar3,iVar9);
      iVar8 = iVar8 - (uint)(lVar5 == 0);
      if (iVar7 == 0) goto LAB_001640d4;
      lVar5 = lVar2;
      if (iVar7 != 2) goto LAB_001640c4;
    }
    lVar2 = FUN_00167c90(iVar8,0);
    for (lVar3 = 0; (int)lVar3 < iVar8; lVar3 = lVar3 + 1) {
      *(undefined8 *)(lVar2 + lVar3 * 8) = *(undefined8 *)(lVar5 + lVar3 * 8);
    }
    FUN_00167d80(lVar5,0);
  }
  else {
    lVar2 = *(long *)(param_1 + 4);
    if (iVar8 <= *param_1) {
      if (lVar5 == lVar2) {
        lVar5 = FUN_00167c90(iVar10,uVar6);
        if (lVar3 == lVar2) {
          lVar3 = lVar5;
        }
        for (lVar13 = 0; (int)lVar13 < iVar10; lVar13 = lVar13 + 1) {
          *(undefined8 *)(lVar5 + lVar13 * 8) = *(undefined8 *)(lVar2 + lVar13 * 8);
        }
        lVar13 = lVar5;
        iVar12 = iVar10;
      }
      else {
        if (lVar3 != lVar2) goto LAB_001641b8;
        lVar3 = FUN_00167c90(iVar9,uVar4);
        for (lVar13 = 0; (int)lVar13 < iVar9; lVar13 = lVar13 + 1) {
          *(undefined8 *)(lVar3 + lVar13 * 8) = *(undefined8 *)(lVar2 + lVar13 * 8);
        }
        lVar13 = lVar3;
        iVar12 = iVar9;
      }
      if (iVar9 == 0) {
        iVar8 = 0;
        goto LAB_001640d4;
      }
LAB_00164200:
      iVar7 = 0;
      goto LAB_00164060;
    }
    if (lVar5 != lVar2 && lVar3 != lVar2) {
      FUN_00167e24(param_1,iVar8);
      lVar2 = *(long *)(param_1 + 4);
LAB_001641b8:
      if (iVar9 == 0) {
        param_1[1] = 0;
        param_1[2] = uVar11 ^ uVar1;
        return;
      }
      iVar12 = 0;
      lVar13 = 0;
      goto LAB_00164200;
    }
    if (param_1 == (int *)0x0) {
      uVar6 = 0;
    }
    else {
      uVar6 = param_1[3] & 1;
    }
    iVar12 = 0;
    lVar2 = FUN_00167c90(iVar8,uVar6);
    lVar13 = 0;
    if (iVar9 != 0) {
      iVar7 = 1;
      goto LAB_00164060;
    }
    iVar8 = 0;
  }
LAB_001640c4:
  FUN_00167de4(param_1,lVar2,iVar8);
LAB_001640d4:
  param_1[1] = iVar8;
  param_1[2] = uVar11 ^ uVar1;
  if (lVar13 == 0) {
    return;
  }
  FUN_00167d80(lVar13,iVar12);
  return;
}

