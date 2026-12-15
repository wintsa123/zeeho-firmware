// 功能：功能未能确认；检查条件 param_8 == 0。
// rea decompile_all
// name: FUN_00306e78
// address: 0x306e78
// body: available
// range: 0x306e78-0x307463 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00306e78(long param_1,long param_2,int param_3,long *param_4,int param_5,int param_6,
                 int param_7,int param_8)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  ulong uVar4;
  long lVar5;
  code *pcVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  undefined4 *local_28;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  puVar7 = (undefined4 *)(param_2 + 4);
  pcVar6 = *(code **)(&DAT_00481530 +
                     (ulong)*(uint *)(&DAT_0049c5d4 + (ulong)*(uint *)(param_4 + 5) * 0x40) * 8);
  puVar9 = (undefined4 *)(param_1 + 4);
  if (param_8 == 0) {
    local_10 = param_6 >> 0x10;
    FUN_00306e40(*(undefined4 *)((long)param_4 + 0x14),*(int *)((long)param_4 + 0x1c) + -1,&local_10
                 ,&local_c);
    lVar11 = *param_4 + (long)local_10 * param_4[4];
    lVar5 = *param_4 + (long)local_c * param_4[4];
    for (iVar10 = 0; iVar10 < param_3; iVar10 = iVar10 + 1) {
      local_8 = param_5 >> 0x10;
      FUN_00306e40((int)param_4[2],(int)param_4[3] + -1,&local_8,&local_4);
      if (local_8 != local_4) break;
      uVar3 = (*pcVar6)(lVar11);
      puVar9[-1] = uVar3;
      *puVar9 = uVar3;
      puVar9 = puVar9 + 2;
      uVar3 = (*pcVar6)(lVar5,local_8);
      puVar7[-1] = uVar3;
      *puVar7 = uVar3;
      puVar7 = puVar7 + 2;
      param_5 = param_5 + param_7;
    }
    iVar8 = param_3;
    if (param_7 < 1) {
      if (param_7 == 0) goto LAB_003070c0;
      uVar4 = (long)(int)param_4[2] << 0x10;
    }
    else {
      uVar2 = (int)param_4[3] - 1;
      uVar4 = -(ulong)(uVar2 >> 0x1f) & 0xffff000000000000 | (ulong)uVar2 << 0x10;
    }
    iVar1 = 0;
    if ((long)param_7 != 0) {
      iVar1 = (int)((long)(uVar4 - (long)param_5) / (long)param_7);
    }
    if (iVar1 <= param_3) {
      iVar8 = iVar1;
    }
LAB_003070c0:
    lVar12 = ((long)(iVar10 << 1) + 1) * 4;
    puVar7 = (undefined4 *)(param_1 + lVar12);
    puVar9 = (undefined4 *)(param_2 + lVar12);
    for (; iVar10 < iVar8; iVar10 = iVar10 + 1) {
      iVar1 = param_5 >> 0x10;
      uVar3 = (*pcVar6)(lVar11,iVar1);
      puVar7[-1] = uVar3;
      uVar3 = (*pcVar6)(lVar11,iVar1 + 1);
      *puVar7 = uVar3;
      uVar3 = (*pcVar6)(lVar5,iVar1);
      puVar9[-1] = uVar3;
      uVar3 = (*pcVar6)(lVar5,iVar1 + 1);
      *puVar9 = uVar3;
      param_5 = param_5 + param_7;
      puVar7 = puVar7 + 2;
      puVar9 = puVar9 + 2;
    }
    lVar12 = ((long)(iVar10 << 1) + 1) * 4;
    puVar7 = (undefined4 *)(param_2 + lVar12);
    puVar9 = (undefined4 *)(param_1 + lVar12);
    for (; iVar10 < param_3; iVar10 = iVar10 + 1) {
      local_8 = param_5 >> 0x10;
      FUN_00306e40((int)param_4[2],(int)param_4[3] + -1,&local_8,&local_4);
      uVar3 = (*pcVar6)(lVar11,local_8);
      puVar9[-1] = uVar3;
      uVar3 = (*pcVar6)(lVar11,local_4);
      *puVar9 = uVar3;
      uVar3 = (*pcVar6)(lVar5,local_8);
      puVar7[-1] = uVar3;
      uVar3 = (*pcVar6)(lVar5,local_4);
      *puVar7 = uVar3;
      param_5 = param_5 + param_7;
      puVar7 = puVar7 + 2;
      puVar9 = puVar9 + 2;
    }
    return;
  }
  for (iVar10 = 0; iVar10 < param_3; iVar10 = iVar10 + 1) {
    local_10 = param_5 >> 0x10;
    local_8 = param_6 >> 0x10;
    FUN_00306e40((int)param_4[2],(int)param_4[3] + -1,&local_10,&local_c);
    FUN_00306e40(*(undefined4 *)((long)param_4 + 0x14),*(int *)((long)param_4 + 0x1c) + -1,&local_8,
                 &local_4);
    if ((local_10 != local_c) && (local_8 != local_4)) break;
    lVar5 = *param_4 + (long)local_8 * param_4[4];
    lVar11 = *param_4 + (long)local_4 * param_4[4];
    uVar3 = (*pcVar6)(lVar5);
    puVar9[-1] = uVar3;
    uVar3 = (*pcVar6)(lVar5,local_c);
    *puVar9 = uVar3;
    uVar3 = (*pcVar6)(lVar11,local_10);
    puVar7[-1] = uVar3;
    uVar3 = (*pcVar6)(lVar11,local_c);
    *puVar7 = uVar3;
    param_5 = param_5 + param_7;
    param_6 = param_6 + param_8;
    puVar7 = puVar7 + 2;
    puVar9 = puVar9 + 2;
  }
  iVar8 = param_3;
  if (param_7 < 1) {
    if (param_7 == 0) goto LAB_00307234;
    uVar4 = (long)(int)param_4[2] << 0x10;
  }
  else {
    uVar2 = (int)param_4[3] - 1;
    uVar4 = -(ulong)(uVar2 >> 0x1f) & 0xffff000000000000 | (ulong)uVar2 << 0x10;
  }
  iVar1 = 0;
  if ((long)param_7 != 0) {
    iVar1 = (int)((long)(uVar4 - (long)param_5) / (long)param_7);
  }
  if (iVar1 <= param_3) {
    iVar8 = iVar1;
  }
LAB_00307234:
  if (param_8 < 1) {
    uVar4 = (long)*(int *)((long)param_4 + 0x14) << 0x10;
  }
  else {
    uVar2 = *(int *)((long)param_4 + 0x1c) - 1;
    uVar4 = -(ulong)(uVar2 >> 0x1f) & 0xffff000000000000 | (ulong)uVar2 << 0x10;
  }
  iVar1 = 0;
  if ((long)param_8 != 0) {
    iVar1 = (int)((long)(uVar4 - (long)param_6) / (long)param_8);
  }
  lVar5 = ((long)(iVar10 << 1) + 1) * 4;
  if (iVar1 <= iVar8) {
    iVar8 = iVar1;
  }
  puVar7 = (undefined4 *)(param_1 + lVar5);
  puVar9 = (undefined4 *)(param_2 + lVar5);
  for (; iVar10 < iVar8; iVar10 = iVar10 + 1) {
    iVar1 = param_5 >> 0x10;
    lVar11 = *param_4 + (long)(param_6 >> 0x10) * param_4[4];
    lVar5 = lVar11 + param_4[4];
    uVar3 = (*pcVar6)(lVar11,iVar1);
    puVar7[-1] = uVar3;
    uVar3 = (*pcVar6)(lVar11,iVar1 + 1);
    *puVar7 = uVar3;
    uVar3 = (*pcVar6)(lVar5,iVar1);
    puVar9[-1] = uVar3;
    uVar3 = (*pcVar6)(lVar5,iVar1 + 1);
    *puVar9 = uVar3;
    param_5 = param_5 + param_7;
    param_6 = param_6 + param_8;
    puVar7 = puVar7 + 2;
    puVar9 = puVar9 + 2;
  }
  lVar5 = ((long)(iVar10 << 1) + 1) * 4;
  puVar7 = (undefined4 *)(param_2 + lVar5);
  local_28 = (undefined4 *)(param_1 + lVar5);
  for (; iVar10 < param_3; iVar10 = iVar10 + 1) {
    local_10 = param_5 >> 0x10;
    local_8 = param_6 >> 0x10;
    FUN_00306e40((int)param_4[2],(int)param_4[3] + -1,&local_10,&local_c);
    FUN_00306e40(*(undefined4 *)((long)param_4 + 0x14),*(int *)((long)param_4 + 0x1c) + -1,&local_8,
                 &local_4);
    lVar5 = *param_4 + (long)local_4 * param_4[4];
    lVar11 = *param_4 + (long)local_8 * param_4[4];
    uVar3 = (*pcVar6)(lVar11,local_10);
    local_28[-1] = uVar3;
    uVar3 = (*pcVar6)(lVar11,local_c);
    *local_28 = uVar3;
    uVar3 = (*pcVar6)(lVar5,local_10);
    puVar7[-1] = uVar3;
    uVar3 = (*pcVar6)(lVar5,local_c);
    *puVar7 = uVar3;
    param_5 = param_5 + param_7;
    param_6 = param_6 + param_8;
    puVar7 = puVar7 + 2;
    local_28 = local_28 + 2;
  }
  return;
}

