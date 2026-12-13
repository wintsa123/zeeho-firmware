// 功能：功能未能确认；可见对 FT_MulFix、FT_DivFix 的调用。
// rea decompile_all
// name: FUN_0013b10c
// address: 0x13b10c
// body: available
// range: 0x13b10c-0x13b56f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0013b10c(long param_1,long param_2,long *param_3,long param_4,long param_5,char param_6)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  int iVar14;
  long local_48;
  long local_40;
  long local_38;
  long local_30;
  undefined1 auStack_28 [16];
  long local_18;
  long lStack_10;
  int local_8;
  
  if (*(int *)(param_1 + 0x497c) == 2) {
    plVar12 = (long *)(param_1 + 0x4980);
    plVar13 = (long *)(param_1 + 0x4990);
  }
  else {
    plVar12 = (long *)(param_1 + 0x49a0);
    plVar13 = (long *)(param_1 + 0x49b0);
  }
  lVar10 = plVar13[1];
  if ((*plVar13 == *param_3) && (param_3[1] == lVar10)) {
LAB_0013b174:
    lVar9 = 0;
    lVar10 = 0;
LAB_0013b17c:
    bVar1 = false;
  }
  else {
    lVar9 = *plVar12;
    lVar5 = plVar12[1];
    iVar7 = (int)param_5;
    iVar8 = (int)param_3[1];
    iVar6 = (int)param_4;
    iVar14 = (int)*param_3;
    lVar4 = (long)((iVar7 - iVar8) + 0x10 >> 5);
    iVar2 = FT_MulFix((long)(((int)*plVar13 - (int)lVar9) + 0x10 >> 5),lVar4);
    lVar11 = (long)((iVar6 - iVar14) + 0x10 >> 5);
    iVar3 = FT_MulFix((long)(((int)lVar10 - (int)lVar5) + 0x10 >> 5),lVar11);
    if (iVar2 - iVar3 == 0) goto LAB_0013b174;
    lVar10 = FT_MulFix((long)((iVar14 - (int)lVar9) + 0x10 >> 5),lVar4);
    lVar9 = FT_MulFix((long)((iVar8 - (int)lVar5) + 0x10 >> 5),lVar11);
    iVar3 = FT_DivFix(lVar10 - lVar9,(long)(iVar2 - iVar3));
    lVar10 = *plVar12;
    iVar2 = FT_MulFix((long)iVar3,(long)((int)*plVar13 - (int)lVar10));
    iVar2 = iVar2 + (int)lVar10;
    lVar9 = plVar12[1];
    lVar10 = (long)iVar2;
    iVar3 = FT_MulFix((long)iVar3,(long)((int)plVar13[1] - (int)lVar9));
    iVar3 = iVar3 + (int)lVar9;
    lVar5 = *plVar13;
    lVar9 = (long)iVar3;
    iVar8 = (int)lVar5;
    if (*plVar12 == lVar5) {
      iVar14 = iVar2 - iVar8;
      if (iVar14 < 0) {
        iVar14 = iVar8 - iVar2;
      }
      if (iVar14 < *(int *)(param_1 + 0x4924)) {
        lVar10 = lVar5;
      }
    }
    lVar5 = plVar13[1];
    iVar2 = (int)lVar5;
    if (plVar12[1] == lVar5) {
      iVar14 = iVar3 - iVar2;
      if (iVar14 < 0) {
        iVar14 = iVar2 - iVar3;
      }
      if (iVar14 < *(int *)(param_1 + 0x4924)) {
        lVar9 = lVar5;
      }
    }
    if (param_4 == *param_3) {
      iVar3 = (int)lVar10 - iVar6;
      if (iVar3 < 0) {
        iVar3 = iVar6 - (int)lVar10;
      }
      if (iVar3 < *(int *)(param_1 + 0x4924)) {
        lVar10 = param_4;
      }
    }
    if (param_5 == param_3[1]) {
      iVar3 = (int)lVar9 - iVar7;
      if (iVar3 < 0) {
        iVar3 = iVar7 - (int)lVar9;
      }
      if (iVar3 < *(int *)(param_1 + 0x4924)) {
        lVar9 = param_5;
      }
    }
    iVar3 = (iVar8 + (int)*param_3) / 2;
    lVar5 = lVar10 - iVar3;
    if (lVar5 < 0) {
      lVar5 = (long)(iVar3 - (int)lVar10);
    }
    if (*(int *)(param_1 + 0x4920) < lVar5) goto LAB_0013b17c;
    iVar2 = (iVar2 + (int)param_3[1]) / 2;
    lVar5 = lVar9 - iVar2;
    if (lVar5 < 0) {
      lVar5 = (long)(iVar2 - (int)lVar9);
    }
    if (*(int *)(param_1 + 0x4920) < lVar5) goto LAB_0013b17c;
    bVar1 = true;
    *plVar13 = lVar10;
    plVar13[1] = lVar9;
  }
  local_48 = *(long *)(param_1 + 0x4958);
  local_40 = *(long *)(param_1 + 0x4960);
  iVar2 = *(int *)(param_1 + 0x497c);
  if (iVar2 == 2) {
    if (param_6 == '\0') {
      lVar5 = param_2;
    }
    else {
      lVar5 = param_1 + 0x1838;
    }
    local_8 = iVar2;
    FUN_0013b02c(param_1,lVar5,&local_38,*(undefined8 *)(param_1 + 0x4990),
                 *(undefined8 *)(param_1 + 0x4998));
    if ((local_48 == local_38) && (local_40 == local_30)) goto LAB_0013b3bc;
    (**(code **)(*(long *)(param_1 + 8) + 8))(*(long *)(param_1 + 8),&local_48);
    local_18 = local_38;
    lStack_10 = local_30;
  }
  else {
    if (iVar2 != 4) goto LAB_0013b3bc;
    local_8 = iVar2;
    FUN_0013b02c(param_1,param_2,&local_38,*(undefined4 *)(param_1 + 0x4990),
                 *(undefined4 *)(param_1 + 0x4998));
    FUN_0013b02c(param_1,param_2,auStack_28,*(undefined4 *)(param_1 + 0x49a0),
                 *(undefined4 *)(param_1 + 0x49a8));
    FUN_0013b02c(param_1,param_2,&local_18,*(undefined4 *)(param_1 + 0x49b0),
                 *(undefined4 *)(param_1 + 0x49b8));
    (**(code **)(*(long *)(param_1 + 8) + 0x18))(*(long *)(param_1 + 8),&local_48);
  }
  *(long *)(param_1 + 0x4958) = local_18;
  *(long *)(param_1 + 0x4960) = lStack_10;
LAB_0013b3bc:
  if (param_6 != '\0' || !bVar1) {
    if (param_6 != '\0') {
      param_2 = param_1 + 0x1838;
    }
    FUN_0013b02c(param_1,param_2,&local_38,*param_3,param_3[1]);
    if ((local_38 != *(long *)(param_1 + 0x4958)) || (local_30 != *(long *)(param_1 + 0x4960))) {
      local_8 = 2;
      local_48 = *(long *)(param_1 + 0x4958);
      local_40 = *(undefined8 *)(param_1 + 0x4960);
      (**(code **)(*(long *)(param_1 + 8) + 8))(*(long *)(param_1 + 8),&local_48);
      *(long *)(param_1 + 0x4958) = local_38;
      *(long *)(param_1 + 0x4960) = local_30;
    }
    if (!bVar1) {
      return;
    }
  }
  *param_3 = lVar10;
  param_3[1] = lVar9;
  return;
}

