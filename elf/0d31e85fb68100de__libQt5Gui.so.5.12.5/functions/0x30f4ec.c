// 功能：功能未能确认；函数体调用了 FUN_00304060、FUN_002e7408。
// rea decompile_all
// name: FUN_0030f4ec
// address: 0x30f4ec
// body: available
// range: 0x30f4ec-0x30f96f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030f4ec(undefined4 *param_1,long param_2,int param_3,int param_4,uint param_5)

{
  undefined4 *puVar1;
  uint uVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  uint uVar9;
  int iVar10;
  ulong uVar11;
  int *piVar12;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long *extraout_x8_03;
  long *plVar13;
  long extraout_x8_04;
  long *extraout_x8_05;
  undefined8 extraout_x9;
  undefined8 extraout_x9_00;
  undefined8 uVar14;
  undefined8 extraout_x9_01;
  long extraout_x9_02;
  long extraout_x9_03;
  int iVar15;
  int extraout_w10;
  int extraout_w10_00;
  int extraout_w10_01;
  int extraout_w10_02;
  int extraout_w10_03;
  int iVar16;
  int extraout_w11;
  int extraout_w11_00;
  long extraout_x11;
  long extraout_x11_00;
  long extraout_x12;
  undefined8 extraout_x12_00;
  int extraout_w13;
  long lVar17;
  long extraout_x13;
  int *extraout_x13_00;
  int extraout_w14;
  int *extraout_x14;
  int extraout_w15;
  int *extraout_x18;
  long lVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double extraout_d16;
  int local_8;
  int local_4;
  
  lVar18 = (long)(int)param_5;
  dVar20 = (double)param_3 + 0.5;
  cVar3 = FUN_00304060((double)param_4 + 0.5,dVar20,lVar18);
  dVar21 = *(double *)(param_2 + 0x38);
  dVar23 = *(double *)(param_2 + 0x40);
  if (cVar3 == '\0') {
    dVar25 = *(double *)(param_2 + 0x48);
    puVar1 = param_1 + lVar18;
    dVar22 = extraout_d16 * dVar21 + *(double *)(param_2 + 0x50) * dVar20 +
             *(double *)(param_2 + 0x70);
    dVar24 = extraout_d16 * dVar23 + *(double *)(param_2 + 0x58) * dVar20 +
             *(double *)(param_2 + 0x78);
    dVar20 = extraout_d16 * dVar25 + *(double *)(param_2 + 0x60) * dVar20 +
             *(double *)(param_2 + 0x68);
    for (; param_1 < puVar1; param_1 = param_1 + 1) {
      if (dVar20 == 0.0) {
        dVar19 = 1.0;
      }
      else {
        dVar19 = 1.0 / dVar20;
      }
      local_8 = FUN_002e7408(dVar19 * dVar22);
      local_4 = FUN_002e7408(dVar24 * dVar19);
      FUN_0030aa58(*(undefined4 *)(param_2 + 0xac),*(int *)(param_2 + 0xb4) + -1,&local_4);
      FUN_0030aa58(*(undefined4 *)(param_2 + 0xa8),*(int *)(param_2 + 0xb0) + -1,&local_8);
      dVar20 = dVar20 + dVar25;
      dVar22 = dVar22 + dVar21;
      dVar24 = dVar24 + dVar23;
      *param_1 = *(undefined4 *)
                  (*(long *)(param_2 + 0x98) +
                  (long)local_4 * *(long *)(param_2 + 0xb8) + (long)local_8 * 4);
      if (dVar20 == 0.0) {
        dVar20 = dVar20 + dVar25;
      }
    }
    return;
  }
  iVar16 = (int)(dVar23 * 65536.0);
  iVar15 = (int)(dVar21 * 65536.0);
  plVar13 = (long *)(param_2 + 0x98);
  uVar9 = (uint)((extraout_d16 * dVar21 + *(double *)(param_2 + 0x50) * dVar20 +
                 *(double *)(param_2 + 0x70)) * 65536.0);
  uVar11 = (ulong)uVar9;
  uVar6 = (uint)((extraout_d16 * dVar23 + *(double *)(param_2 + 0x58) * dVar20 +
                 *(double *)(param_2 + 0x78)) * 65536.0);
  if (iVar16 != 0) {
    if (iVar15 < 1) {
      if (iVar15 == 0) goto LAB_0030f6d8;
      uVar7 = (long)*(int *)(param_2 + 0xa8) << 0x10;
    }
    else {
      uVar2 = *(int *)(param_2 + 0xb0) - 1;
      uVar7 = -(ulong)(uVar2 >> 0x1f) & 0xffff000000000000 | (ulong)uVar2 << 0x10;
    }
    uVar2 = 0;
    if ((long)iVar15 != 0) {
      uVar2 = (uint)((long)(uVar7 - (long)(int)uVar9) / (long)iVar15);
    }
    if ((int)uVar2 <= (int)param_5) {
      param_5 = uVar2;
    }
LAB_0030f6d8:
    if (iVar16 < 1) {
      uVar7 = (long)*(int *)(param_2 + 0xac) << 0x10;
    }
    else {
      uVar9 = *(int *)(param_2 + 0xb4) - 1;
      uVar7 = -(ulong)(uVar9 >> 0x1f) & 0xffff000000000000 | (ulong)uVar9 << 0x10;
    }
    piVar12 = &local_8;
    lVar17 = 0;
    uVar9 = 0;
    if ((long)iVar16 != 0) {
      uVar9 = (uint)((long)(uVar7 - (long)(int)uVar6) / (long)iVar16);
    }
    if ((int)uVar9 <= (int)param_5) {
      param_5 = uVar9;
    }
    uVar7 = (ulong)param_5;
    while( true ) {
      uVar8 = (ulong)uVar6;
      iVar15 = (int)lVar17;
      if ((int)uVar7 <= iVar15) goto LAB_0030f7f8;
      local_8 = (int)uVar11 >> 0x10;
      local_4 = (int)uVar6 >> 0x10;
      FUN_0030aa58((int)plVar13[2],(int)plVar13[3] + -1,piVar12);
      FUN_0030aa58(*(undefined4 *)(extraout_x8_02 + 0x14),*(int *)(extraout_x8_02 + 0x1c) + -1,
                   &local_4);
      plVar13 = extraout_x8_03;
      lVar18 = extraout_x9_02;
      if ((extraout_w15 == local_8) && (extraout_w14 == local_4)) break;
      uVar11 = (ulong)(uint)((int)uVar11 + extraout_w10_02);
      uVar6 = (int)uVar8 + extraout_w11;
      param_1[extraout_x13] =
           *(undefined4 *)(*extraout_x8_03 + (long)local_4 * extraout_x8_03[4] + (long)local_8 * 4);
      lVar17 = extraout_x13 + 1;
      piVar12 = extraout_x18;
    }
    lVar4 = *extraout_x8_03;
    lVar17 = (long)(int)extraout_x13;
    lVar5 = extraout_x8_03[4];
    do {
      iVar16 = (int)uVar8;
      iVar10 = (int)uVar11;
      iVar15 = (int)lVar17 + 1;
      uVar11 = (ulong)(uint)(iVar10 + extraout_w10_02);
      uVar8 = (ulong)(uint)(iVar16 + extraout_w11);
      param_1[lVar17] =
           *(undefined4 *)(lVar4 + (iVar16 >> 0x10) * lVar5 + (long)(iVar10 >> 0x10) * 4);
      lVar17 = lVar17 + 1;
    } while ((int)lVar17 < (int)uVar7);
LAB_0030f7f8:
    lVar17 = (long)iVar15;
    piVar12 = &local_8;
    while( true ) {
      iVar15 = (int)uVar8;
      iVar16 = (int)uVar11;
      if ((int)lVar18 <= (int)lVar17) break;
      local_8 = iVar16 >> 0x10;
      local_4 = iVar15 >> 0x10;
      FUN_0030aa58((int)plVar13[2],(int)plVar13[3] + -1,piVar12);
      FUN_0030aa58(*(undefined4 *)(extraout_x8_04 + 0x14),*(int *)(extraout_x8_04 + 0x1c) + -1,
                   extraout_x12_00);
      uVar11 = (ulong)(uint)(iVar16 + extraout_w10_03);
      uVar8 = (ulong)(uint)(iVar15 + extraout_w11_00);
      param_1[lVar17] =
           *(undefined4 *)(*extraout_x8_05 + (long)local_4 * extraout_x8_05[4] + (long)local_8 * 4);
      lVar17 = lVar17 + 1;
      plVar13 = extraout_x8_05;
      lVar18 = extraout_x9_03;
      piVar12 = extraout_x13_00;
    }
    return;
  }
  local_8 = (int)uVar6 >> 0x10;
  FUN_0030aa58(*(undefined4 *)(param_2 + 0xac),*(int *)(param_2 + 0xb4) + -1);
  if (extraout_w10 < 1) {
    if (extraout_w10 == 0) goto LAB_0030f5dc;
    uVar7 = (long)*(int *)(extraout_x8 + 0x10) << 0x10;
  }
  else {
    uVar6 = *(int *)(extraout_x8 + 0x18) - 1;
    uVar7 = -(ulong)(uVar6 >> 0x1f) & 0xffff000000000000 | (ulong)uVar6 << 0x10;
  }
  uVar6 = 0;
  if ((long)extraout_w10 != 0) {
    uVar6 = (uint)((long)(uVar7 - (long)(int)uVar11) / (long)extraout_w10);
  }
  param_5 = (uint)extraout_x9;
  if ((int)uVar6 <= (int)(uint)extraout_x9) {
    param_5 = uVar6;
  }
LAB_0030f5dc:
  uVar7 = (ulong)param_5;
  piVar12 = &local_4;
  lVar18 = 0;
  lVar17 = extraout_x8;
  uVar14 = extraout_x9;
  while( true ) {
    iVar15 = (int)lVar18;
    if ((int)uVar7 <= iVar15) goto LAB_0030f66c;
    local_4 = (int)uVar11 >> 0x10;
    FUN_0030aa58(*(undefined4 *)(lVar17 + 0x10),*(int *)(lVar17 + 0x18) + -1,piVar12);
    lVar17 = extraout_x8_00;
    uVar14 = extraout_x9_00;
    if (extraout_w13 == local_4) break;
    uVar11 = (ulong)(uint)((int)uVar11 + extraout_w10_00);
    param_1[extraout_x12] = *(undefined4 *)(extraout_x11 + (long)local_4 * 4);
    lVar18 = extraout_x12 + 1;
    piVar12 = extraout_x14;
  }
  lVar18 = (long)(int)extraout_x12;
  do {
    iVar16 = (int)uVar11;
    iVar15 = (int)lVar18 + 1;
    uVar11 = (ulong)(uint)(iVar16 + extraout_w10_00);
    param_1[lVar18] = *(undefined4 *)(extraout_x11 + (long)(iVar16 >> 0x10) * 4);
    lVar18 = lVar18 + 1;
  } while ((int)lVar18 < (int)uVar7);
LAB_0030f66c:
  piVar12 = &local_4;
  for (lVar18 = (long)iVar15; iVar15 = (int)uVar11, (int)lVar18 < (int)uVar14; lVar18 = lVar18 + 1)
  {
    local_4 = iVar15 >> 0x10;
    FUN_0030aa58(*(undefined4 *)(lVar17 + 0x10),*(int *)(lVar17 + 0x18) + -1,piVar12);
    uVar11 = (ulong)(uint)(iVar15 + extraout_w10_01);
    param_1[lVar18] = *(undefined4 *)(extraout_x11_00 + (long)local_4 * 4);
    lVar17 = extraout_x8_01;
    uVar14 = extraout_x9_01;
  }
  return;
}

