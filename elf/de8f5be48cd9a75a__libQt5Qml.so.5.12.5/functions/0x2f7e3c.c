// 功能：功能未能确认；函数体调用了 FUN_002f6fec、FUN_002f6f20。
// rea decompile_all
// name: QQmlPropertyCache::determineMetaObjectSizes
// address: 0x2f7e3c
// body: available
// range: 0x2f7e3c-0x2f80b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlPropertyCache::determineMetaObjectSizes(QMetaObject const&, int*, int*) */

undefined8
QQmlPropertyCache::determineMetaObjectSizes(QMetaObject *param_1,int *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  int iVar10;
  ulong uVar11;
  int iVar12;
  ulong uVar13;
  int **ppiVar14;
  int extraout_w8;
  undefined8 uVar15;
  undefined8 extraout_x8;
  undefined8 extraout_x8_00;
  undefined8 extraout_x8_01;
  int **extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long lVar16;
  long extraout_x9;
  long extraout_x9_00;
  long extraout_x9_01;
  long extraout_x9_02;
  int **extraout_x10;
  int **extraout_x10_00;
  int *extraout_x10_01;
  int *extraout_x10_02;
  int *extraout_x10_03;
  undefined8 extraout_x11;
  undefined8 extraout_x11_00;
  undefined8 extraout_x11_01;
  undefined8 uVar17;
  undefined8 extraout_x12;
  undefined8 extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  long extraout_x13;
  long extraout_x13_00;
  long lVar18;
  undefined8 extraout_x14;
  undefined8 extraout_x14_00;
  undefined8 extraout_x14_01;
  long extraout_x15;
  long extraout_x15_00;
  long lVar19;
  long extraout_x15_01;
  ulong uVar20;
  ulong extraout_x18;
  int *piVar21;
  int local_24;
  int *local_20;
  int *local_18;
  int *local_10;
  int *local_8;
  
  piVar21 = *(int **)(param_1 + 0x10);
  if (*piVar21 - 7U < 2) {
    local_20 = &local_24;
    local_24 = 0;
    iVar5 = FUN_002f6fec(param_1 + 0x10,piVar21[5],piVar21[4],local_20,&local_20);
    iVar6 = FUN_002f6fec(param_1 + 0x10,piVar21[0xb],piVar21[10],local_20);
    lVar7 = *(long *)(param_1 + 0x10);
    iVar10 = 0;
    uVar13 = 0;
    uVar15 = 0;
    uVar17 = 1;
    ppiVar14 = &local_8;
    local_8 = local_20;
    while( true ) {
      iVar3 = *(int *)(lVar7 + 0x18);
      lVar16 = *(long *)(param_1 + 0x10);
      if (iVar3 <= iVar10) break;
      lVar8 = ((long)(iVar10 * 3 + *(int *)(lVar7 + 0x1c)) + 2) * 4;
      uVar4 = (uint)uVar15;
      if ((*(uint *)(lVar16 + lVar8) & 0x800000) != 0) {
        uVar4 = (uint)uVar17;
      }
      uVar1 = (uint)uVar13;
      if ((*(uint *)(lVar16 + lVar8) & 0x400000) != 0) {
        uVar1 = (uint)uVar17;
      }
      uVar13 = (ulong)uVar1;
      FUN_002f6f20(uVar4,ppiVar14,*(undefined4 *)(lVar16 + lVar8 + -8));
      uVar4 = *(uint *)(*(long *)(param_1 + 0x10) + lVar8 + -4);
      uVar15 = extraout_x8;
      ppiVar14 = extraout_x10;
      uVar17 = extraout_x12;
      if ((int)uVar4 < 0) {
        FUN_002f6f20(&local_20,uVar4 & 0x7fffffff);
        uVar15 = extraout_x8_00;
        ppiVar14 = extraout_x10_00;
        uVar17 = extraout_x12_00;
      }
      iVar10 = iVar10 + 1;
    }
    iVar10 = iVar3;
    if ((uint)uVar15 == 0) {
      iVar10 = 0;
    }
    iVar2 = iVar3;
    if ((uint)uVar13 == 0) {
      iVar2 = 0;
    }
    iVar12 = 0;
    uVar13 = (ulong)(uint)(iVar3 * 3 + iVar10 + iVar2 + iVar5 + 0xe + iVar6);
    ppiVar14 = &local_10;
    local_10 = local_20;
    while( true ) {
      piVar21 = *(int **)(param_1 + 0x10);
      if (*(int *)(lVar16 + 8) <= iVar12) break;
      uVar4 = *(int *)(lVar16 + 0xc) + iVar12 * 2;
      uVar9 = -(ulong)(uVar4 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar4 << 2;
      FUN_002f6f20(ppiVar14,*(undefined4 *)((long)piVar21 + uVar9));
      FUN_002f6f20(extraout_x8_01,*(undefined4 *)(*(long *)(param_1 + 0x10) + uVar9 + 4));
      iVar12 = iVar12 + 1;
      ppiVar14 = extraout_x8_02;
      lVar16 = extraout_x9;
    }
    uVar13 = (ulong)(uint)((int)uVar13 + *(int *)(lVar16 + 8) * 2);
    ppiVar14 = &local_18;
    local_18 = local_20;
    lVar7 = 0;
    iVar10 = 0;
    uVar4 = (7 < *piVar21) + 4;
    uVar9 = (ulong)uVar4;
    lVar16 = 0xc;
    if (uVar4 != 5) {
      lVar16 = 8;
    }
    uVar11 = (ulong)(uVar4 * piVar21[8]);
    while (iVar10 < piVar21[8]) {
      lVar7 = (piVar21[9] + lVar7) * 4;
      uVar11 = (ulong)(uint)((int)uVar11 + *(int *)(*(long *)(param_1 + 0x10) + lVar7 + lVar16) * 2)
      ;
      FUN_002f6f20(ppiVar14,*(undefined4 *)(*(long *)(param_1 + 0x10) + lVar7));
      lVar8 = extraout_x8_03;
      lVar7 = extraout_x9_00;
      piVar21 = extraout_x10_01;
      uVar15 = extraout_x11;
      lVar16 = extraout_x12_01;
      lVar18 = extraout_x13;
      uVar17 = extraout_x14;
      lVar19 = extraout_x15;
      if ((int)uVar9 == 5) {
        FUN_002f6f20(ppiVar14,*(undefined4 *)(extraout_x8_03 + 4));
        lVar8 = extraout_x8_04;
        lVar7 = extraout_x9_01;
        piVar21 = extraout_x10_02;
        uVar15 = extraout_x11_00;
        lVar16 = extraout_x12_02;
        lVar18 = extraout_x13_00;
        uVar17 = extraout_x14_00;
        lVar19 = extraout_x15_00;
      }
      uVar20 = (ulong)*(uint *)(lVar8 + lVar18);
      iVar10 = 0;
      while ((int)uVar17 != iVar10) {
        FUN_002f6f20(ppiVar14,*(undefined4 *)
                               (*(long *)(param_1 + 0x10) +
                               (ulong)(uint)((int)uVar20 + iVar10 * 2) * 4));
        lVar7 = extraout_x9_02;
        piVar21 = extraout_x10_03;
        uVar15 = extraout_x11_01;
        lVar16 = extraout_x12_03;
        uVar17 = extraout_x14_01;
        lVar19 = extraout_x15_01;
        uVar20 = extraout_x18;
        iVar10 = extraout_w8 + 1;
      }
      lVar7 = lVar7 + lVar19;
      iVar10 = (int)uVar15 + 1;
    }
    *param_2 = (int)uVar13 + (int)uVar11;
    *param_3 = local_24 + 1;
    uVar15 = 1;
  }
  else {
    uVar15 = 0;
  }
  return uVar15;
}

