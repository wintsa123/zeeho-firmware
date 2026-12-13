// 功能：功能未能确认；函数体调用了 FUN_00304060、FUN_002e7408。
// rea decompile_all
// name: FUN_0030efb4
// address: 0x30efb4
// body: available
// range: 0x30efb4-0x30f483 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030efb4(undefined4 *param_1,long param_2,int param_3,int param_4,int param_5)

{
  long *plVar1;
  undefined4 *puVar2;
  uint uVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ulong uVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  code *pcVar15;
  int iVar16;
  long lVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double extraout_d16;
  int local_8;
  int local_4;
  
  dVar19 = (double)param_3 + 0.5;
  pcVar15 = *(code **)(&DAT_00481530 +
                      (ulong)*(uint *)(&DAT_0049c5d4 + (ulong)*(uint *)(param_2 + 0xc0) * 0x40) * 8)
  ;
  cVar4 = FUN_00304060((double)param_4 + 0.5,dVar19,(long)param_5);
  dVar20 = *(double *)(param_2 + 0x38);
  dVar22 = *(double *)(param_2 + 0x40);
  if (cVar4 == '\0') {
    dVar24 = *(double *)(param_2 + 0x48);
    puVar2 = param_1 + param_5;
    dVar21 = dVar20 * extraout_d16 + *(double *)(param_2 + 0x50) * dVar19 +
             *(double *)(param_2 + 0x70);
    dVar23 = dVar22 * extraout_d16 + *(double *)(param_2 + 0x58) * dVar19 +
             *(double *)(param_2 + 0x78);
    dVar19 = dVar24 * extraout_d16 + *(double *)(param_2 + 0x60) * dVar19 +
             *(double *)(param_2 + 0x68);
    for (; param_1 < puVar2; param_1 = param_1 + 1) {
      if (dVar19 == 0.0) {
        dVar18 = 1.0;
      }
      else {
        dVar18 = 1.0 / dVar19;
      }
      local_8 = FUN_002e7408(dVar18 * dVar21);
      local_4 = FUN_002e7408(dVar18 * dVar23);
      FUN_0030aa58(*(undefined4 *)(param_2 + 0xac),*(int *)(param_2 + 0xb4) + -1,&local_4);
      FUN_0030aa58(*(undefined4 *)(param_2 + 0xa8),*(int *)(param_2 + 0xb0) + -1,&local_8);
      uVar5 = (*pcVar15)(*(long *)(param_2 + 0x98) + (long)local_4 * *(long *)(param_2 + 0xb8),
                         local_8);
      dVar19 = dVar19 + dVar24;
      *param_1 = uVar5;
      dVar21 = dVar21 + dVar20;
      dVar23 = dVar23 + dVar22;
      if (dVar19 == 0.0) {
        dVar19 = dVar19 + dVar24;
      }
    }
    return;
  }
  iVar13 = (int)(dVar22 * 65536.0);
  iVar12 = (int)(dVar20 * 65536.0);
  plVar1 = (long *)(param_2 + 0x98);
  iVar16 = (int)((dVar20 * extraout_d16 + *(double *)(param_2 + 0x50) * dVar19 +
                 *(double *)(param_2 + 0x70)) * 65536.0);
  iVar10 = (int)((dVar22 * extraout_d16 + *(double *)(param_2 + 0x58) * dVar19 +
                 *(double *)(param_2 + 0x78)) * 65536.0);
  if (iVar13 != 0) {
    iVar7 = param_5;
    if (iVar12 < 1) {
      if (iVar12 == 0) goto LAB_0030f1dc;
      uVar11 = (long)*(int *)(param_2 + 0xa8) << 0x10;
    }
    else {
      uVar3 = *(int *)(param_2 + 0xb0) - 1;
      uVar11 = -(ulong)(uVar3 >> 0x1f) & 0xffff000000000000 | (ulong)uVar3 << 0x10;
    }
    iVar6 = 0;
    if ((long)iVar12 != 0) {
      iVar6 = (int)((long)(uVar11 - (long)iVar16) / (long)iVar12);
    }
    if (iVar6 <= param_5) {
      iVar7 = iVar6;
    }
LAB_0030f1dc:
    if (iVar13 < 1) {
      uVar11 = (long)*(int *)(param_2 + 0xac) << 0x10;
    }
    else {
      uVar3 = *(int *)(param_2 + 0xb4) - 1;
      uVar11 = -(ulong)(uVar3 >> 0x1f) & 0xffff000000000000 | (ulong)uVar3 << 0x10;
    }
    lVar14 = 0;
    iVar6 = 0;
    if ((long)iVar13 != 0) {
      iVar6 = (int)((long)(uVar11 - (long)iVar10) / (long)iVar13);
    }
    if (iVar6 <= iVar7) {
      iVar7 = iVar6;
    }
    while( true ) {
      iVar6 = (int)lVar14;
      if (iVar7 <= iVar6) goto LAB_0030f2fc;
      local_8 = iVar16 >> 0x10;
      local_4 = iVar10 >> 0x10;
      iVar9 = local_8;
      iVar8 = local_4;
      FUN_0030aa58(*(undefined4 *)(param_2 + 0xa8),*(int *)(param_2 + 0xb0) + -1,&local_8);
      FUN_0030aa58(*(undefined4 *)(param_2 + 0xac),*(int *)(param_2 + 0xb4) + -1,&local_4);
      if ((iVar9 == local_8) && (iVar8 == local_4)) break;
      iVar16 = iVar16 + iVar12;
      iVar10 = iVar10 + iVar13;
      uVar5 = (*pcVar15)(*plVar1 + (long)local_4 * *(long *)(param_2 + 0xb8));
      param_1[lVar14] = uVar5;
      lVar14 = lVar14 + 1;
    }
    lVar14 = (long)iVar6;
    do {
      iVar6 = iVar10 >> 0x10;
      iVar9 = iVar16 >> 0x10;
      iVar16 = iVar16 + iVar12;
      iVar10 = iVar10 + iVar13;
      uVar5 = (*pcVar15)(*plVar1 + (long)iVar6 * *(long *)(param_2 + 0xb8),iVar9);
      param_1[lVar14] = uVar5;
      iVar6 = (int)lVar14 + 1;
      lVar14 = lVar14 + 1;
    } while ((int)lVar14 < iVar7);
LAB_0030f2fc:
    for (lVar14 = (long)iVar6; (int)lVar14 < param_5; lVar14 = lVar14 + 1) {
      local_8 = iVar16 >> 0x10;
      local_4 = iVar10 >> 0x10;
      iVar16 = iVar16 + iVar12;
      iVar10 = iVar10 + iVar13;
      FUN_0030aa58(*(undefined4 *)(param_2 + 0xa8),*(int *)(param_2 + 0xb0) + -1,&local_8);
      FUN_0030aa58(*(undefined4 *)(param_2 + 0xac),*(int *)(param_2 + 0xb4) + -1,&local_4);
      uVar5 = (*pcVar15)(*plVar1 + (long)local_4 * *(long *)(param_2 + 0xb8),local_8);
      param_1[lVar14] = uVar5;
    }
    return;
  }
  local_8 = iVar10 >> 0x10;
  FUN_0030aa58(*(undefined4 *)(param_2 + 0xac),*(int *)(param_2 + 0xb4) + -1);
  lVar14 = *(long *)(param_2 + 0x98) + (long)local_8 * *(long *)(param_2 + 0xb8);
  iVar10 = param_5;
  if (iVar12 < 1) {
    if (iVar12 == 0) goto LAB_0030f0cc;
    uVar11 = (long)*(int *)(param_2 + 0xa8) << 0x10;
  }
  else {
    uVar3 = *(int *)(param_2 + 0xb0) - 1;
    uVar11 = -(ulong)(uVar3 >> 0x1f) & 0xffff000000000000 | (ulong)uVar3 << 0x10;
  }
  iVar13 = 0;
  if ((long)iVar12 != 0) {
    iVar13 = (int)((long)(uVar11 - (long)iVar16) / (long)iVar12);
  }
  if (iVar13 <= param_5) {
    iVar10 = iVar13;
  }
LAB_0030f0cc:
  lVar17 = 0;
  while( true ) {
    iVar13 = (int)lVar17;
    if (iVar10 <= iVar13) goto LAB_0030f16c;
    local_4 = iVar16 >> 0x10;
    iVar7 = local_4;
    FUN_0030aa58(*(undefined4 *)(param_2 + 0xa8),*(int *)(param_2 + 0xb0) + -1,&local_4);
    if (iVar7 == local_4) break;
    uVar5 = (*pcVar15)(lVar14);
    param_1[lVar17] = uVar5;
    lVar17 = lVar17 + 1;
    iVar16 = iVar16 + iVar12;
  }
  lVar17 = (long)iVar13;
  do {
    uVar5 = (*pcVar15)(lVar14,iVar16 >> 0x10);
    param_1[lVar17] = uVar5;
    iVar13 = (int)lVar17 + 1;
    lVar17 = lVar17 + 1;
    iVar16 = iVar16 + iVar12;
  } while ((int)lVar17 < iVar10);
LAB_0030f16c:
  for (lVar17 = (long)iVar13; (int)lVar17 < param_5; lVar17 = lVar17 + 1) {
    local_4 = iVar16 >> 0x10;
    iVar16 = iVar16 + iVar12;
    FUN_0030aa58(*(undefined4 *)(param_2 + 0xa8),*(int *)(param_2 + 0xb0) + -1,&local_4);
    uVar5 = (*pcVar15)(lVar14,local_4);
    param_1[lVar17] = uVar5;
  }
  return;
}

