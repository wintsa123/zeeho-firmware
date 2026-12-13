// 功能：功能未能确认；函数体调用了 FUN_00304060、FUN_002e7408。
// rea decompile_all
// name: FUN_0030f9d8
// address: 0x30f9d8
// body: available
// range: 0x30f9d8-0x30fe7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_0030f9d8(uint *param_1,undefined8 param_2,long param_3,int param_4,int param_5,
                   uint param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  ulong uVar10;
  ulong uVar11;
  uint uVar12;
  int iVar13;
  ulong uVar14;
  int *piVar15;
  int *extraout_x8;
  ulong extraout_x8_00;
  long extraout_x8_01;
  long extraout_x9;
  long extraout_x9_00;
  long extraout_x9_01;
  long extraout_x9_02;
  long *extraout_x9_03;
  long *plVar16;
  long extraout_x9_04;
  long *extraout_x9_05;
  int iVar17;
  int extraout_w10;
  int extraout_w10_00;
  long extraout_x10;
  long extraout_x10_00;
  long lVar18;
  long extraout_x11;
  undefined8 extraout_x11_00;
  int extraout_w12;
  long extraout_x12;
  int *extraout_x12_00;
  int extraout_w13;
  int *extraout_x13;
  int extraout_w14;
  int *extraout_x15;
  undefined8 extraout_x18;
  uint *puVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double extraout_d16;
  int local_8;
  int local_4;
  
  uVar2 = *(uint *)(param_3 + 0xc0);
  dVar21 = (double)param_4 + 0.5;
  cVar4 = FUN_00304060((double)param_5 + 0.5,dVar21,(long)(int)param_6,param_3);
  dVar22 = *(double *)(param_3 + 0x38);
  dVar24 = *(double *)(param_3 + 0x40);
  if (cVar4 == '\0') {
    dVar26 = *(double *)(param_3 + 0x48);
    dVar23 = extraout_d16 * dVar22 + *(double *)(param_3 + 0x50) * dVar21 +
             *(double *)(param_3 + 0x70);
    dVar25 = extraout_d16 * dVar24 + *(double *)(param_3 + 0x58) * dVar21 +
             *(double *)(param_3 + 0x78);
    dVar21 = extraout_d16 * dVar26 + *(double *)(param_3 + 0x60) * dVar21 +
             *(double *)(param_3 + 0x68);
    for (puVar19 = param_1; puVar19 < param_1 + (int)param_6; puVar19 = puVar19 + 1) {
      if (dVar21 == 0.0) {
        dVar20 = 1.0;
      }
      else {
        dVar20 = 1.0 / dVar21;
      }
      local_8 = FUN_002e7408(dVar20 * dVar23);
      local_4 = FUN_002e7408(dVar20 * dVar25);
      FUN_0030aa58(*(undefined4 *)(param_3 + 0xac),*(int *)(param_3 + 0xb4) + -1,&local_4);
      FUN_0030aa58(*(undefined4 *)(param_3 + 0xa8),*(int *)(param_3 + 0xb0) + -1,&local_8);
      dVar21 = dVar21 + dVar26;
      dVar23 = dVar23 + dVar22;
      dVar25 = dVar25 + dVar24;
      *puVar19 = (uint)*(ushort *)
                        (*(long *)(param_3 + 0x98) + (long)local_4 * *(long *)(param_3 + 0xb8) +
                        (long)local_8 * 2);
      if (dVar21 == 0.0) {
        dVar21 = dVar21 + dVar26;
      }
    }
LAB_0030fe3c:
    (**(code **)(&DAT_0049c5e0 + (ulong)uVar2 * 0x40))
              (param_1,param_6,*(undefined8 *)(param_3 + 200));
    return param_1;
  }
  iVar17 = (int)(dVar24 * 65536.0);
  iVar7 = (int)(dVar22 * 65536.0);
  plVar16 = (long *)(param_3 + 0x98);
  uVar12 = (uint)((extraout_d16 * dVar22 + *(double *)(param_3 + 0x50) * dVar21 +
                  *(double *)(param_3 + 0x70)) * 65536.0);
  uVar14 = (ulong)uVar12;
  uVar8 = (uint)((extraout_d16 * dVar24 + *(double *)(param_3 + 0x58) * dVar21 +
                 *(double *)(param_3 + 0x78)) * 65536.0);
  if (iVar17 != 0) {
    uVar1 = param_6;
    if (iVar7 < 1) {
      if (iVar7 == 0) goto LAB_0030fbdc;
      uVar10 = (long)*(int *)(param_3 + 0xa8) << 0x10;
    }
    else {
      uVar3 = *(int *)(param_3 + 0xb0) - 1;
      uVar10 = -(ulong)(uVar3 >> 0x1f) & 0xffff000000000000 | (ulong)uVar3 << 0x10;
    }
    uVar3 = 0;
    if ((long)iVar7 != 0) {
      uVar3 = (uint)((long)(uVar10 - (long)(int)uVar12) / (long)iVar7);
    }
    if ((int)uVar3 <= (int)param_6) {
      uVar1 = uVar3;
    }
LAB_0030fbdc:
    if (iVar17 < 1) {
      uVar10 = (long)*(int *)(param_3 + 0xac) << 0x10;
    }
    else {
      uVar12 = *(int *)(param_3 + 0xb4) - 1;
      uVar10 = -(ulong)(uVar12 >> 0x1f) & 0xffff000000000000 | (ulong)uVar12 << 0x10;
    }
    piVar15 = &local_8;
    lVar18 = 0;
    uVar12 = 0;
    if ((long)iVar17 != 0) {
      uVar12 = (uint)((long)(uVar10 - (long)(int)uVar8) / (long)iVar17);
    }
    if ((int)uVar12 <= (int)uVar1) {
      uVar1 = uVar12;
    }
    uVar10 = (ulong)uVar1;
    while( true ) {
      uVar11 = (ulong)uVar8;
      iVar17 = (int)lVar18;
      if ((int)uVar10 <= iVar17) goto LAB_0030fcf4;
      local_8 = (int)uVar14 >> 0x10;
      local_4 = (int)uVar8 >> 0x10;
      FUN_0030aa58((int)plVar16[2],(int)plVar16[3] + -1,piVar15);
      FUN_0030aa58(*(undefined4 *)(extraout_x9_02 + 0x14),*(int *)(extraout_x9_02 + 0x1c) + -1,
                   extraout_x18);
      plVar16 = extraout_x9_03;
      if ((extraout_w14 == local_8) && (extraout_w13 == local_4)) break;
      uVar14 = (ulong)(uint)((int)uVar14 + iVar7);
      uVar8 = (int)uVar11 + extraout_w10;
      param_1[extraout_x12] =
           (uint)*(ushort *)
                  (*extraout_x9_03 + (long)local_4 * extraout_x9_03[4] + (long)local_8 * 2);
      lVar18 = extraout_x12 + 1;
      uVar10 = extraout_x8_00;
      piVar15 = extraout_x15;
    }
    lVar5 = *extraout_x9_03;
    lVar18 = (long)(int)extraout_x12;
    lVar6 = extraout_x9_03[4];
    do {
      iVar9 = (int)uVar11;
      iVar13 = (int)uVar14;
      iVar17 = (int)lVar18 + 1;
      uVar14 = (ulong)(uint)(iVar13 + iVar7);
      uVar11 = (ulong)(uint)(iVar9 + extraout_w10);
      param_1[lVar18] =
           (uint)*(ushort *)(lVar5 + (iVar9 >> 0x10) * lVar6 + (long)(iVar13 >> 0x10) * 2);
      lVar18 = lVar18 + 1;
    } while ((int)lVar18 < (int)extraout_x8_00);
LAB_0030fcf4:
    lVar18 = (long)iVar17;
    piVar15 = &local_8;
    while( true ) {
      iVar17 = (int)uVar11;
      iVar9 = (int)uVar14;
      if ((int)param_6 <= (int)lVar18) break;
      local_8 = iVar9 >> 0x10;
      local_4 = iVar17 >> 0x10;
      FUN_0030aa58((int)plVar16[2],(int)plVar16[3] + -1,piVar15);
      FUN_0030aa58(*(undefined4 *)(extraout_x9_04 + 0x14),*(int *)(extraout_x9_04 + 0x1c) + -1,
                   extraout_x11_00);
      uVar14 = (ulong)(uint)(iVar9 + iVar7);
      uVar11 = (ulong)(uint)(iVar17 + extraout_w10_00);
      param_1[extraout_x8_01] =
           (uint)*(ushort *)
                  (*extraout_x9_05 + (long)local_4 * extraout_x9_05[4] + (long)local_8 * 2);
      lVar18 = extraout_x8_01 + 1;
      plVar16 = extraout_x9_05;
      piVar15 = extraout_x12_00;
    }
    goto LAB_0030fe3c;
  }
  local_8 = (int)uVar8 >> 0x10;
  FUN_0030aa58(*(undefined4 *)(param_3 + 0xac),*(int *)(param_3 + 0xb4) + -1);
  uVar8 = param_6;
  if (iVar7 < 1) {
    if (iVar7 == 0) goto LAB_0030fae0;
    uVar10 = (long)*(int *)(extraout_x9 + 0x10) << 0x10;
  }
  else {
    uVar12 = *(int *)(extraout_x9 + 0x18) - 1;
    uVar10 = -(ulong)(uVar12 >> 0x1f) & 0xffff000000000000 | (ulong)uVar12 << 0x10;
  }
  uVar12 = 0;
  if ((long)iVar7 != 0) {
    uVar12 = (uint)((long)(uVar10 - (long)(int)uVar14) / (long)iVar7);
  }
  if ((int)uVar12 <= (int)param_6) {
    uVar8 = uVar12;
  }
LAB_0030fae0:
  uVar10 = (ulong)uVar8;
  piVar15 = &local_4;
  lVar18 = 0;
  lVar5 = extraout_x9;
  while( true ) {
    iVar17 = (int)lVar18;
    if ((int)uVar10 <= iVar17) goto LAB_0030fb70;
    local_4 = (int)uVar14 >> 0x10;
    FUN_0030aa58(*(undefined4 *)(lVar5 + 0x10),*(int *)(lVar5 + 0x18) + -1,piVar15);
    lVar5 = extraout_x9_00;
    if (extraout_w12 == local_4) break;
    uVar14 = (ulong)(uint)(iVar7 + (int)uVar14);
    param_1[extraout_x11] = (uint)*(ushort *)(extraout_x10 + (long)local_4 * 2);
    lVar18 = extraout_x11 + 1;
    piVar15 = extraout_x13;
  }
  lVar18 = (long)(int)extraout_x11;
  do {
    iVar9 = (int)uVar14;
    iVar17 = (int)lVar18 + 1;
    uVar14 = (ulong)(uint)(iVar9 + iVar7);
    param_1[lVar18] = (uint)*(ushort *)(extraout_x10 + (long)(iVar9 >> 0x10) * 2);
    lVar18 = lVar18 + 1;
  } while ((int)lVar18 < (int)uVar10);
LAB_0030fb70:
  piVar15 = &local_4;
  for (lVar18 = (long)iVar17; iVar17 = (int)uVar14, (int)lVar18 < (int)param_6; lVar18 = lVar18 + 1)
  {
    local_4 = iVar17 >> 0x10;
    FUN_0030aa58(*(undefined4 *)(lVar5 + 0x10),*(int *)(lVar5 + 0x18) + -1,piVar15);
    uVar14 = (ulong)(uint)(iVar17 + iVar7);
    param_1[lVar18] = (uint)*(ushort *)(extraout_x10_00 + (long)local_4 * 2);
    piVar15 = extraout_x8;
    lVar5 = extraout_x9_01;
  }
  goto LAB_0030fe3c;
}

