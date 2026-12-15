// 功能：功能未能确认；检查条件 param_7 < 1。
// rea decompile_all
// name: FUN_003078dc
// address: 0x3078dc
// body: available
// range: 0x3078dc-0x307d53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_003078dc(long param_1,long param_2,ulong param_3,long *param_4,ulong param_5,ulong param_6
                  ,int param_7,undefined8 param_8)

{
  long lVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  long lVar15;
  long extraout_x8;
  long *extraout_x8_00;
  long *extraout_x8_01;
  long *extraout_x8_02;
  long *plVar16;
  long *extraout_x8_03;
  long extraout_x8_04;
  long *extraout_x8_05;
  ulong extraout_x9;
  undefined8 extraout_x9_00;
  undefined8 extraout_x9_01;
  undefined8 uVar17;
  undefined8 extraout_x9_02;
  ulong extraout_x9_03;
  long extraout_x10;
  long extraout_x10_00;
  long extraout_x10_01;
  uint *extraout_x10_02;
  uint *extraout_x10_03;
  long extraout_x11;
  long extraout_x11_00;
  long extraout_x11_01;
  uint *extraout_x11_02;
  uint *extraout_x11_03;
  int extraout_w12;
  int extraout_w12_00;
  ulong extraout_x12;
  ulong extraout_x12_00;
  ulong extraout_x12_01;
  int iVar18;
  int extraout_w13;
  ulong uVar19;
  ulong extraout_x13;
  long extraout_x13_00;
  long extraout_x13_01;
  uint *extraout_x14;
  uint *extraout_x14_00;
  uint *puVar20;
  uint *extraout_x14_01;
  undefined8 extraout_x14_02;
  uint *extraout_x15;
  uint *extraout_x15_00;
  uint *puVar21;
  uint *extraout_x15_01;
  undefined8 extraout_x15_02;
  uint *extraout_x18;
  uint *extraout_x18_00;
  uint *extraout_x18_01;
  uint local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  param_3 = param_3 & 0xffffffff;
  param_5 = param_5 & 0xffffffff;
  if ((int)param_8 == 0) {
    local_10 = (int)param_6 >> 0x10;
    FUN_00306e40(*(undefined4 *)((long)param_4 + 0x14),*(int *)((long)param_4 + 0x1c) + -1,&local_10
                 ,&local_c);
    puVar21 = &local_4;
    lVar10 = *extraout_x8_01 + (long)(int)local_10 * extraout_x8_01[4];
    lVar15 = *extraout_x8_01 + (long)(int)local_c * extraout_x8_01[4];
    plVar16 = extraout_x8_01;
    uVar17 = extraout_x9_00;
    lVar8 = extraout_x10_00;
    lVar11 = extraout_x11_00;
    uVar19 = extraout_x12_00;
    for (uVar7 = 0; (int)uVar7 < (int)uVar17; uVar7 = (ulong)((int)uVar7 + 1)) {
      local_8 = (int)uVar19 >> 0x10;
      FUN_00306e40((int)plVar16[2],(int)plVar16[3] + -1,&local_8,puVar21);
      plVar16 = extraout_x8_02;
      uVar17 = extraout_x9_01;
      lVar8 = extraout_x10_01;
      lVar11 = extraout_x11_01;
      uVar19 = extraout_x12_01;
      lVar10 = extraout_x13_00;
      if (local_8 != local_4) break;
      uVar6 = -(ulong)(local_8 >> 0x1f) & 0xfffffffe00000000 | (ulong)local_8 << 1;
      uVar19 = (ulong)(uint)((int)extraout_x12_01 + param_7);
      uVar2 = *(ushort *)(lVar15 + uVar6);
      uVar5 = (uint)*(ushort *)(extraout_x13_00 + uVar6);
      extraout_x15_00[-1] = uVar5;
      *extraout_x15_00 = uVar5;
      uVar5 = (uint)uVar2;
      extraout_x14_00[-1] = uVar5;
      *extraout_x14_00 = uVar5;
      puVar21 = extraout_x18_00;
    }
    iVar13 = (int)uVar17;
    if (param_7 < 1) {
      if (param_7 == 0) goto LAB_00307a90;
      uVar6 = (long)(int)plVar16[2] << 0x10;
    }
    else {
      uVar5 = (int)plVar16[3] - 1;
      uVar6 = -(ulong)(uVar5 >> 0x1f) & 0xffff000000000000 | (ulong)uVar5 << 0x10;
    }
    iVar12 = 0;
    if ((long)param_7 != 0) {
      iVar12 = (int)((long)(uVar6 - (long)(int)uVar19) / (long)param_7);
    }
    if (iVar12 <= iVar13) {
      iVar13 = iVar12;
    }
LAB_00307a90:
    lVar9 = 0;
    uVar6 = -(ulong)(((uint)uVar7 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
            (ulong)((uint)uVar7 << 1) << 2;
    lVar8 = lVar8 + uVar6;
    lVar11 = lVar11 + uVar6;
    while (iVar12 = (int)uVar7, iVar12 < iVar13) {
      uVar5 = (int)uVar19 >> 0x10;
      uVar19 = (ulong)(uint)((int)uVar19 + param_7);
      uVar7 = -(ulong)(uVar5 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar5 << 1;
      *(uint *)(lVar8 + lVar9) = (uint)*(ushort *)(lVar10 + uVar7);
      uVar2 = *(ushort *)(lVar15 + uVar7);
      uVar3 = *(ushort *)(lVar15 + uVar7 + 2);
      *(uint *)(lVar8 + lVar9 + 4) = (uint)*(ushort *)(lVar10 + uVar7 + 2);
      *(uint *)(lVar11 + lVar9) = (uint)uVar2;
      lVar1 = lVar11 + lVar9;
      lVar9 = lVar9 + 8;
      *(uint *)(lVar1 + 4) = (uint)uVar3;
      uVar7 = (ulong)(iVar12 + 1);
    }
    puVar21 = &local_4;
    puVar20 = &local_8;
    uVar6 = ((long)(iVar12 << 1) + 1) * 4;
    while (iVar13 = (int)uVar7, iVar13 < (int)uVar17) {
      local_8 = (int)uVar19 >> 0x10;
      FUN_00306e40((int)plVar16[2],(int)plVar16[3] + -1,puVar20,puVar21);
      uVar19 = (ulong)(uint)(extraout_w12 + param_7);
      uVar2 = *(ushort *)(lVar15 + (long)(int)local_8 * 2);
      extraout_x10_02[-1] = (uint)*(ushort *)(extraout_x13_01 + (long)(int)local_8 * 2);
      *extraout_x10_02 = (uint)*(ushort *)(extraout_x13_01 + (long)(int)local_4 * 2);
      uVar3 = *(ushort *)(lVar15 + (long)(int)local_4 * 2);
      uVar6 = (ulong)uVar3;
      extraout_x11_02[-1] = (uint)uVar2;
      *extraout_x11_02 = (uint)uVar3;
      plVar16 = extraout_x8_03;
      uVar17 = extraout_x9_02;
      puVar20 = extraout_x14_01;
      puVar21 = extraout_x15_01;
      uVar7 = (ulong)(iVar13 + 1);
    }
    return uVar6;
  }
  puVar21 = &local_c;
  uVar19 = 0;
  while ((int)uVar19 < (int)param_3) {
    local_10 = (int)param_5 >> 0x10;
    local_8 = (int)param_6 >> 0x10;
    FUN_00306e40((int)param_4[2],(int)param_4[3] + -1,&local_10,puVar21);
    FUN_00306e40(*(undefined4 *)(extraout_x8 + 0x14),*(int *)(extraout_x8 + 0x1c) + -1,&local_8,
                 &local_4);
    param_4 = extraout_x8_00;
    param_3 = extraout_x9;
    param_1 = extraout_x10;
    param_2 = extraout_x11;
    if ((local_10 != local_c) && (param_5 = extraout_x12, uVar19 = extraout_x13, local_8 != local_4)
       ) break;
    uVar7 = -(ulong)(local_10 >> 0x1f) & 0xfffffffe00000000 | (ulong)local_10 << 1;
    uVar19 = -(ulong)(local_c >> 0x1f) & 0xfffffffe00000000 | (ulong)local_c << 1;
    param_5 = (ulong)(uint)((int)extraout_x12 + param_7);
    param_6 = (ulong)(uint)((int)param_6 + (int)param_8);
    lVar11 = *extraout_x8_00 + (long)(int)local_8 * extraout_x8_00[4];
    lVar8 = *extraout_x8_00 + (long)(int)local_4 * extraout_x8_00[4];
    uVar2 = *(ushort *)(lVar11 + uVar19);
    uVar3 = *(ushort *)(lVar8 + uVar7);
    uVar4 = *(ushort *)(lVar8 + uVar19);
    extraout_x15[-1] = (uint)*(ushort *)(lVar11 + uVar7);
    *extraout_x15 = (uint)uVar2;
    extraout_x14[-1] = (uint)uVar3;
    *extraout_x14 = (uint)uVar4;
    puVar21 = extraout_x18;
    uVar19 = (ulong)((int)extraout_x13 + 1);
  }
  iVar13 = (int)param_3;
  if (param_7 < 1) {
    if (param_7 == 0) goto LAB_00307bb4;
    uVar7 = (long)(int)param_4[2] << 0x10;
  }
  else {
    uVar5 = (int)param_4[3] - 1;
    uVar7 = -(ulong)(uVar5 >> 0x1f) & 0xffff000000000000 | (ulong)uVar5 << 0x10;
  }
  iVar12 = 0;
  if ((long)param_7 != 0) {
    iVar12 = (int)((long)(uVar7 - (long)(int)param_5) / (long)param_7);
  }
  if (iVar12 <= iVar13) {
    iVar13 = iVar12;
  }
LAB_00307bb4:
  iVar12 = (int)param_8;
  if (iVar12 < 1) {
    uVar7 = (long)*(int *)((long)param_4 + 0x14) << 0x10;
  }
  else {
    uVar5 = *(int *)((long)param_4 + 0x1c) - 1;
    uVar7 = -(ulong)(uVar5 >> 0x1f) & 0xffff000000000000 | (ulong)uVar5 << 0x10;
  }
  lVar8 = 0;
  iVar18 = 0;
  if ((long)iVar12 != 0) {
    iVar18 = (int)((long)(uVar7 - (long)(int)param_6) / (long)iVar12);
  }
  if (iVar18 <= iVar13) {
    iVar13 = iVar18;
  }
  uVar7 = -(ulong)(((uint)uVar19 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
          (ulong)((uint)uVar19 << 1) << 2;
  param_1 = param_1 + uVar7;
  param_2 = param_2 + uVar7;
  while (iVar18 = (int)uVar19, iVar18 < iVar13) {
    iVar14 = (int)param_6;
    param_6 = (ulong)(uint)(iVar14 + iVar12);
    lVar10 = *param_4 + (long)(iVar14 >> 0x10) * param_4[4];
    uVar5 = (int)param_5 >> 0x10;
    param_5 = (ulong)(uint)((int)param_5 + param_7);
    uVar19 = -(ulong)(uVar5 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar5 << 1;
    lVar11 = lVar10 + param_4[4];
    *(uint *)(param_1 + lVar8) = (uint)*(ushort *)(lVar10 + uVar19);
    *(uint *)(param_1 + lVar8 + 4) = (uint)*(ushort *)(lVar10 + uVar19 + 2);
    *(uint *)(param_2 + lVar8) = (uint)*(ushort *)(lVar11 + uVar19);
    lVar10 = param_2 + lVar8;
    lVar8 = lVar8 + 8;
    *(uint *)(lVar10 + 4) = (uint)*(ushort *)(lVar11 + uVar19 + 2);
    uVar19 = (ulong)(iVar18 + 1);
  }
  puVar21 = &local_10;
  uVar7 = ((long)(iVar18 << 1) + 1) * 4;
  while (iVar13 = (int)param_6, (int)uVar19 < (int)param_3) {
    local_10 = (int)param_5 >> 0x10;
    local_8 = iVar13 >> 0x10;
    FUN_00306e40((int)param_4[2],(int)param_4[3] + -1,puVar21,&local_c);
    FUN_00306e40(*(undefined4 *)(extraout_x8_04 + 0x14),*(int *)(extraout_x8_04 + 0x1c) + -1,
                 extraout_x14_02,extraout_x15_02);
    param_5 = (ulong)(uint)(extraout_w12_00 + param_7);
    param_6 = (ulong)(uint)(iVar13 + (int)param_8);
    lVar8 = *extraout_x8_05 + (long)(int)local_4 * extraout_x8_05[4];
    lVar11 = *extraout_x8_05 + (long)(int)local_8 * extraout_x8_05[4];
    uVar2 = *(ushort *)(lVar8 + (long)(int)local_10 * 2);
    extraout_x10_03[-1] = (uint)*(ushort *)(lVar11 + (long)(int)local_10 * 2);
    *extraout_x10_03 = (uint)*(ushort *)(lVar11 + (long)(int)local_c * 2);
    uVar3 = *(ushort *)(lVar8 + (long)(int)local_c * 2);
    uVar7 = (ulong)uVar3;
    extraout_x11_03[-1] = (uint)uVar2;
    *extraout_x11_03 = (uint)uVar3;
    param_4 = extraout_x8_05;
    param_3 = extraout_x9_03;
    puVar21 = extraout_x18_01;
    uVar19 = (ulong)(extraout_w13 + 1);
  }
  return uVar7;
}

