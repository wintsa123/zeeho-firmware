// 功能：功能未能确认；检查条件 param_7 < 1。
// rea decompile_all
// name: FUN_00308094
// address: 0x308094
// body: available
// range: 0x308094-0x30850b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00308094(long param_1,long param_2,ulong param_3,long *param_4,ulong param_5,ulong param_6,
                 int param_7,undefined8 param_8)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  long extraout_x8;
  long *extraout_x8_00;
  long *extraout_x8_01;
  long *extraout_x8_02;
  long *plVar14;
  long *extraout_x8_03;
  long extraout_x8_04;
  long *extraout_x8_05;
  ulong extraout_x9;
  undefined8 extraout_x9_00;
  undefined8 extraout_x9_01;
  undefined8 uVar15;
  undefined8 extraout_x9_02;
  ulong extraout_x9_03;
  long extraout_x10;
  long extraout_x10_00;
  long extraout_x10_01;
  undefined8 *extraout_x10_02;
  undefined8 *extraout_x10_03;
  long extraout_x11;
  long extraout_x11_00;
  long extraout_x11_01;
  long *extraout_x11_02;
  long *extraout_x11_03;
  int extraout_w12;
  int extraout_w12_00;
  ulong extraout_x12;
  ulong extraout_x12_00;
  ulong extraout_x12_01;
  int iVar16;
  int extraout_w13;
  ulong uVar17;
  ulong extraout_x13;
  long extraout_x13_00;
  long extraout_x13_01;
  undefined8 *extraout_x14;
  undefined8 *extraout_x14_00;
  uint *puVar18;
  uint *extraout_x14_01;
  undefined8 extraout_x14_02;
  undefined8 *extraout_x15;
  undefined8 *extraout_x15_00;
  uint *puVar19;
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
    puVar19 = &local_4;
    lVar8 = *extraout_x8_01 + (long)(int)local_10 * extraout_x8_01[4];
    lVar13 = *extraout_x8_01 + (long)(int)local_c * extraout_x8_01[4];
    plVar14 = extraout_x8_01;
    uVar15 = extraout_x9_00;
    lVar6 = extraout_x10_00;
    lVar9 = extraout_x11_00;
    uVar17 = extraout_x12_00;
    for (uVar4 = 0; (int)uVar4 < (int)uVar15; uVar4 = (ulong)((int)uVar4 + 1)) {
      local_8 = (int)uVar17 >> 0x10;
      FUN_00306e40((int)plVar14[2],(int)plVar14[3] + -1,&local_8,puVar19);
      plVar14 = extraout_x8_02;
      uVar15 = extraout_x9_01;
      lVar6 = extraout_x10_01;
      lVar9 = extraout_x11_01;
      uVar17 = extraout_x12_01;
      lVar8 = extraout_x13_00;
      if (local_8 != local_4) break;
      uVar3 = -(ulong)(local_8 >> 0x1f) & 0xfffffff800000000 | (ulong)local_8 << 3;
      uVar17 = (ulong)(uint)((int)extraout_x12_01 + param_7);
      uVar5 = *(undefined8 *)(extraout_x13_00 + uVar3);
      extraout_x15_00[-1] = uVar5;
      *extraout_x15_00 = uVar5;
      uVar5 = *(undefined8 *)(lVar13 + uVar3);
      extraout_x14_00[-1] = uVar5;
      *extraout_x14_00 = uVar5;
      puVar19 = extraout_x18_00;
    }
    iVar11 = (int)uVar15;
    if (param_7 < 1) {
      if (param_7 == 0) goto LAB_00308248;
      uVar3 = (long)(int)plVar14[2] << 0x10;
    }
    else {
      uVar2 = (int)plVar14[3] - 1;
      uVar3 = -(ulong)(uVar2 >> 0x1f) & 0xffff000000000000 | (ulong)uVar2 << 0x10;
    }
    iVar10 = 0;
    if ((long)param_7 != 0) {
      iVar10 = (int)((long)(uVar3 - (long)(int)uVar17) / (long)param_7);
    }
    if (iVar10 <= iVar11) {
      iVar11 = iVar10;
    }
LAB_00308248:
    lVar7 = 0;
    uVar3 = -(ulong)(((uint)uVar4 & 0x7fffffff) >> 0x1e) & 0xfffffff800000000 |
            (ulong)((uint)uVar4 << 1) << 3;
    lVar6 = lVar6 + uVar3;
    lVar9 = lVar9 + uVar3;
    while (iVar10 = (int)uVar4, iVar10 < iVar11) {
      uVar2 = (int)uVar17 >> 0x10;
      uVar17 = (ulong)(uint)((int)uVar17 + param_7);
      uVar4 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
      *(undefined8 *)(lVar6 + lVar7) = *(undefined8 *)(lVar8 + uVar4);
      *(undefined8 *)(lVar6 + lVar7 + 8) = *(undefined8 *)(lVar8 + uVar4 + 8);
      *(undefined8 *)(lVar9 + lVar7) = *(undefined8 *)(lVar13 + uVar4);
      lVar1 = lVar9 + lVar7;
      lVar7 = lVar7 + 0x10;
      *(undefined8 *)(lVar1 + 8) = *(undefined8 *)(lVar13 + uVar4 + 8);
      uVar4 = (ulong)(iVar10 + 1);
    }
    puVar19 = &local_4;
    puVar18 = &local_8;
    lVar6 = ((long)(iVar10 << 1) + 1) * 8;
    while (iVar11 = (int)uVar4, iVar11 < (int)uVar15) {
      local_8 = (int)uVar17 >> 0x10;
      FUN_00306e40((int)plVar14[2],(int)plVar14[3] + -1,puVar18,puVar19);
      uVar17 = (ulong)(uint)(extraout_w12 + param_7);
      extraout_x10_02[-1] = *(undefined8 *)(extraout_x13_01 + (long)(int)local_8 * 8);
      *extraout_x10_02 = *(undefined8 *)(extraout_x13_01 + (long)(int)local_4 * 8);
      extraout_x11_02[-1] = *(long *)(lVar13 + (long)(int)local_8 * 8);
      lVar6 = *(long *)(lVar13 + (long)(int)local_4 * 8);
      *extraout_x11_02 = lVar6;
      plVar14 = extraout_x8_03;
      uVar15 = extraout_x9_02;
      puVar18 = extraout_x14_01;
      puVar19 = extraout_x15_01;
      uVar4 = (ulong)(iVar11 + 1);
    }
    return lVar6;
  }
  puVar19 = &local_c;
  uVar17 = 0;
  while ((int)uVar17 < (int)param_3) {
    local_10 = (int)param_5 >> 0x10;
    local_8 = (int)param_6 >> 0x10;
    FUN_00306e40((int)param_4[2],(int)param_4[3] + -1,&local_10,puVar19);
    FUN_00306e40(*(undefined4 *)(extraout_x8 + 0x14),*(int *)(extraout_x8 + 0x1c) + -1,&local_8,
                 &local_4);
    param_4 = extraout_x8_00;
    param_3 = extraout_x9;
    param_1 = extraout_x10;
    param_2 = extraout_x11;
    if ((local_10 != local_c) && (param_5 = extraout_x12, uVar17 = extraout_x13, local_8 != local_4)
       ) break;
    uVar4 = -(ulong)(local_10 >> 0x1f) & 0xfffffff800000000 | (ulong)local_10 << 3;
    uVar17 = -(ulong)(local_c >> 0x1f) & 0xfffffff800000000 | (ulong)local_c << 3;
    param_5 = (ulong)(uint)((int)extraout_x12 + param_7);
    param_6 = (ulong)(uint)((int)param_6 + (int)param_8);
    lVar9 = *extraout_x8_00 + (long)(int)local_8 * extraout_x8_00[4];
    lVar6 = *extraout_x8_00 + (long)(int)local_4 * extraout_x8_00[4];
    extraout_x15[-1] = *(undefined8 *)(lVar9 + uVar4);
    *extraout_x15 = *(undefined8 *)(lVar9 + uVar17);
    extraout_x14[-1] = *(undefined8 *)(lVar6 + uVar4);
    *extraout_x14 = *(undefined8 *)(lVar6 + uVar17);
    puVar19 = extraout_x18;
    uVar17 = (ulong)((int)extraout_x13 + 1);
  }
  iVar11 = (int)param_3;
  if (param_7 < 1) {
    if (param_7 == 0) goto LAB_0030836c;
    uVar4 = (long)(int)param_4[2] << 0x10;
  }
  else {
    uVar2 = (int)param_4[3] - 1;
    uVar4 = -(ulong)(uVar2 >> 0x1f) & 0xffff000000000000 | (ulong)uVar2 << 0x10;
  }
  iVar10 = 0;
  if ((long)param_7 != 0) {
    iVar10 = (int)((long)(uVar4 - (long)(int)param_5) / (long)param_7);
  }
  if (iVar10 <= iVar11) {
    iVar11 = iVar10;
  }
LAB_0030836c:
  iVar10 = (int)param_8;
  if (iVar10 < 1) {
    uVar4 = (long)*(int *)((long)param_4 + 0x14) << 0x10;
  }
  else {
    uVar2 = *(int *)((long)param_4 + 0x1c) - 1;
    uVar4 = -(ulong)(uVar2 >> 0x1f) & 0xffff000000000000 | (ulong)uVar2 << 0x10;
  }
  lVar6 = 0;
  iVar16 = 0;
  if ((long)iVar10 != 0) {
    iVar16 = (int)((long)(uVar4 - (long)(int)param_6) / (long)iVar10);
  }
  if (iVar16 <= iVar11) {
    iVar11 = iVar16;
  }
  uVar4 = -(ulong)(((uint)uVar17 & 0x7fffffff) >> 0x1e) & 0xfffffff800000000 |
          (ulong)((uint)uVar17 << 1) << 3;
  param_1 = param_1 + uVar4;
  param_2 = param_2 + uVar4;
  while (iVar16 = (int)uVar17, iVar16 < iVar11) {
    iVar12 = (int)param_6;
    param_6 = (ulong)(uint)(iVar12 + iVar10);
    lVar8 = *param_4 + (long)(iVar12 >> 0x10) * param_4[4];
    uVar2 = (int)param_5 >> 0x10;
    param_5 = (ulong)(uint)((int)param_5 + param_7);
    uVar17 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
    lVar9 = lVar8 + param_4[4];
    *(undefined8 *)(param_1 + lVar6) = *(undefined8 *)(lVar8 + uVar17);
    *(undefined8 *)(param_1 + lVar6 + 8) = *(undefined8 *)(lVar8 + uVar17 + 8);
    *(undefined8 *)(param_2 + lVar6) = *(undefined8 *)(lVar9 + uVar17);
    lVar8 = param_2 + lVar6;
    lVar6 = lVar6 + 0x10;
    *(undefined8 *)(lVar8 + 8) = *(undefined8 *)(lVar9 + uVar17 + 8);
    uVar17 = (ulong)(iVar16 + 1);
  }
  puVar19 = &local_10;
  lVar6 = ((long)(iVar16 << 1) + 1) * 8;
  while (iVar11 = (int)param_6, (int)uVar17 < (int)param_3) {
    local_10 = (int)param_5 >> 0x10;
    local_8 = iVar11 >> 0x10;
    FUN_00306e40((int)param_4[2],(int)param_4[3] + -1,puVar19,&local_c);
    FUN_00306e40(*(undefined4 *)(extraout_x8_04 + 0x14),*(int *)(extraout_x8_04 + 0x1c) + -1,
                 extraout_x14_02,extraout_x15_02);
    param_5 = (ulong)(uint)(extraout_w12_00 + param_7);
    param_6 = (ulong)(uint)(iVar11 + (int)param_8);
    lVar6 = *extraout_x8_05 + (long)(int)local_4 * extraout_x8_05[4];
    lVar9 = *extraout_x8_05 + (long)(int)local_8 * extraout_x8_05[4];
    extraout_x10_03[-1] = *(undefined8 *)(lVar9 + (long)(int)local_10 * 8);
    *extraout_x10_03 = *(undefined8 *)(lVar9 + (long)(int)local_c * 8);
    extraout_x11_03[-1] = *(long *)(lVar6 + (long)(int)local_10 * 8);
    lVar6 = *(long *)(lVar6 + (long)(int)local_c * 8);
    *extraout_x11_03 = lVar6;
    param_4 = extraout_x8_05;
    param_3 = extraout_x9_03;
    puVar19 = extraout_x18_01;
    uVar17 = (ulong)(extraout_w13 + 1);
  }
  return lVar6;
}

