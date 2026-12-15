// 功能：功能未能确认；可见对 QPainterPath::QPainterPath、QRegion::rectCount 的调用。
// rea decompile_all
// name: qt_regionToPath
// address: 0x35fe88
// body: available
// range: 0x35fe88-0x3602c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qt_regionToPath(QRegion const&) */

void qt_regionToPath(QRegion *param_1)

{
  double *pdVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  double *pdVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  int iVar16;
  long lVar17;
  uint uVar18;
  ulong uVar19;
  QPainterPath *in_x8;
  undefined8 uVar20;
  undefined8 extraout_x8;
  int extraout_w9;
  ulong uVar21;
  ulong uVar22;
  ulong extraout_x10;
  ulong uVar23;
  ulong extraout_x11;
  int iVar24;
  int extraout_w12;
  uint extraout_w13;
  ulong uVar25;
  uint uVar26;
  double *extraout_x14;
  long lVar27;
  double *pdVar28;
  ulong uVar29;
  ulong uVar30;
  undefined1 auVar31 [16];
  double local_2020;
  double local_2018;
  undefined8 local_2010;
  double *local_2008;
  double local_2000;
  double local_1ff8;
  
  QPainterPath::QPainterPath(in_x8);
  iVar6 = QRegion::rectCount(param_1);
  if (iVar6 == 1) {
    auVar31 = QRegion::boundingRect(param_1);
    local_2010 = (double)auVar31._0_4_;
    local_2008 = (double *)(double)auVar31._4_4_;
    local_2000 = (double)((auVar31._8_4_ - auVar31._0_4_) + 1);
    local_1ff8 = (double)((auVar31._12_4_ - auVar31._4_4_) + 1);
    QPainterPath::addRect(in_x8,(QRectF *)&local_2010);
  }
  else {
    puVar8 = (undefined4 *)QRegion::begin(param_1);
    puVar9 = (undefined4 *)QRegion::end(param_1);
    local_2008 = &local_2000;
    local_2010 = 1.26480805335359e-321;
    uVar29 = (long)puVar9 - (long)puVar8 >> 2;
    if (0x100 < (int)uVar29) {
      local_2008 = malloc(-(uVar29 >> 0x1f & 1) & 0xffffffe000000000 | (uVar29 & 0xffffffff) << 5);
      local_2010 = (double)(uVar29 & 0xffffffff);
    }
    uVar13 = 0;
    uVar30 = 0;
    lVar17 = 0;
    uVar22 = 0;
    uVar20 = 0x20;
    local_2010 = (double)CONCAT44((int)uVar29,(undefined4)local_2010);
    while (iVar6 = (int)uVar30, puVar8 != puVar9) {
      uVar18 = puVar8[1];
      uVar19 = (ulong)uVar18;
      uVar29 = 0;
      puVar10 = puVar8;
      while (iVar16 = (int)uVar29, puVar10 != puVar9) {
        if (uVar18 != puVar10[1]) goto LAB_0035ffc0;
        uVar29 = (ulong)(iVar16 + 1);
        puVar10 = puVar10 + 4;
      }
      puVar10 = puVar9;
LAB_0035ffc0:
      uVar23 = -(uVar30 >> 0x1f) & 0xffffffe000000000 | uVar30 << 5;
      uVar25 = -(uVar29 >> 0x1f) & 0xffffffe000000000 | uVar29 << 5;
      puVar11 = puVar8;
      uVar30 = uVar23;
      for (iVar24 = 0; iVar16 != iVar24; iVar24 = iVar24 + 1) {
        uVar2 = *puVar11;
        uVar3 = puVar11[1];
        *(byte *)((long)local_2008 + uVar30) = *(byte *)((long)local_2008 + uVar30) & 0xfd;
        lVar14 = uVar25 + uVar30;
        *(undefined4 *)((long)local_2008 + uVar30 + 4) = uVar2;
        *(undefined4 *)((long)local_2008 + uVar30 + 8) = uVar3;
        uVar2 = puVar11[1];
        iVar7 = puVar11[2];
        *(byte *)((long)local_2008 + lVar14) = *(byte *)((long)local_2008 + lVar14) & 0xfd;
        *(int *)((long)local_2008 + lVar14 + 4) = iVar7 + 1;
        *(undefined4 *)((long)local_2008 + lVar14 + 8) = uVar2;
        lVar14 = lVar14 + uVar25;
        iVar7 = puVar11[2];
        iVar4 = puVar11[3];
        *(byte *)((long)local_2008 + lVar14) = *(byte *)((long)local_2008 + lVar14) & 0xfd;
        *(int *)((long)local_2008 + lVar14 + 4) = iVar7 + 1;
        *(int *)((long)local_2008 + lVar14 + 8) = iVar4 + 1;
        lVar14 = lVar14 + uVar25;
        iVar7 = puVar11[3];
        uVar2 = *puVar11;
        *(byte *)((long)local_2008 + lVar14) = *(byte *)((long)local_2008 + lVar14) & 0xfd;
        *(undefined4 *)((long)local_2008 + lVar14 + 4) = uVar2;
        *(int *)((long)local_2008 + lVar14 + 8) = iVar7 + 1;
        uVar26 = 0;
        uVar21 = uVar30;
        do {
          uVar26 = uVar26 + 1;
          lVar14 = (long)local_2008 + uVar21;
          uVar5 = iVar24 + iVar6 + (uVar26 & 3) * iVar16;
          lVar15 = (long)local_2008 +
                   (-(ulong)(uVar5 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar5 << 5);
          *(long *)(lVar14 + 0x18) = lVar15;
          *(long *)(lVar15 + 0x10) = lVar14;
          *(byte *)((long)local_2008 + uVar21) =
               *(byte *)((long)local_2008 + uVar21) & 0xfe |
               *(int *)(lVar14 + 8) == *(int *)(lVar15 + 8);
          uVar21 = uVar21 + uVar25;
        } while (uVar26 != 4);
        uVar30 = uVar30 + 0x20;
        puVar11 = puVar11 + 4;
      }
      if (lVar17 != 0 && uVar13 == uVar18) {
        iVar16 = 0;
        uVar30 = 0;
        pdVar12 = local_2008;
        while (uVar18 = (uint)uVar19, (int)uVar22 != (int)uVar30 && (int)uVar29 != iVar16) {
          lVar14 = lVar17 + (-(uVar30 >> 0x1f) & 0xffffffe000000000 | uVar30 << 5);
          lVar15 = (long)pdVar12 + uVar23 + (long)iVar16 * (long)(int)uVar20;
          FUN_0035f3ec(lVar14);
          iVar7 = FUN_0035f3ec(lVar15);
          iVar24 = *(int *)(*(long *)(lVar14 + 0x18) + 4);
          iVar16 = *(int *)(lVar14 + 4);
          if (iVar24 < *(int *)(lVar14 + 4)) {
            iVar16 = iVar24;
          }
          if (iVar16 < iVar7) {
            lVar27 = *(long *)(lVar15 + 0x18);
            iVar24 = *(int *)(lVar15 + 4);
            iVar16 = *(int *)(lVar27 + 4);
            if (iVar24 < *(int *)(lVar27 + 4)) {
              iVar16 = iVar24;
            }
            if (iVar16 < extraout_w12) {
              if (iVar7 < extraout_w12) {
                *(long *)(lVar15 + 0x18) = *(long *)(lVar14 + 0x18);
                *(long *)(*(long *)(lVar14 + 0x18) + 0x10) = lVar15;
                *(long *)(lVar14 + 0x18) = lVar27;
                *(long *)(lVar27 + 0x10) = lVar14;
              }
              else {
                uVar2 = *(undefined4 *)(lVar15 + 8);
                *(undefined8 *)(lVar15 + 4) = *(undefined8 *)(lVar14 + 4);
                lVar27 = *(long *)(lVar15 + 0x10);
                *(undefined8 *)(lVar15 + 0x10) = *(undefined8 *)(lVar14 + 0x10);
                *(long *)(*(long *)(lVar14 + 0x10) + 0x18) = lVar15;
                *(int *)(lVar14 + 4) = iVar24;
                *(undefined4 *)(lVar14 + 8) = uVar2;
                *(long *)(lVar14 + 0x10) = lVar27;
                *(long *)(lVar27 + 0x18) = lVar14;
              }
            }
          }
          uVar13 = extraout_w13;
          if (extraout_w12 <= iVar7) {
            uVar13 = extraout_w13 + 1;
          }
          uVar30 = (ulong)uVar13;
          iVar16 = extraout_w9;
          if (iVar7 <= extraout_w12) {
            iVar16 = extraout_w9 + 1;
          }
          uVar20 = extraout_x8;
          uVar22 = extraout_x10;
          uVar23 = extraout_x11;
          pdVar12 = extraout_x14;
        }
      }
      iVar16 = (int)uVar29 * 2;
      uVar26 = iVar16 + iVar6;
      uVar22 = uVar29 & 0xffffffff;
      uVar30 = (ulong)(iVar16 + uVar26);
      uVar13 = (puVar8[3] - puVar8[1]) + 1 + uVar18;
      lVar17 = (long)local_2008 +
               (-(ulong)(uVar26 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar26 << 5);
      puVar8 = puVar10;
    }
    for (lVar17 = 0; pdVar12 = local_2008, (int)lVar17 < iVar6; lVar17 = lVar17 + 1) {
      pdVar1 = local_2008 + lVar17 * 4;
      if ((*(byte *)(local_2008 + lVar17 * 4) >> 1 & 1) == 0) {
        local_2020 = (double)*(int *)((long)pdVar1 + 4);
        local_2018 = (double)*(int *)(pdVar1 + 1);
        QPainterPath::moveTo(in_x8,(QPointF *)&local_2020);
        *(byte *)(pdVar12 + lVar17 * 4) = *(byte *)(pdVar12 + lVar17 * 4) | 2;
        pdVar12 = pdVar1;
        for (pdVar28 = (double *)pdVar1[3]; pdVar1 != pdVar28; pdVar28 = (double *)pdVar28[3]) {
          if (((*(byte *)pdVar28 ^ *(byte *)pdVar12) & 1) != 0) {
            local_2020 = (double)*(int *)((long)pdVar28 + 4);
            local_2018 = (double)*(int *)(pdVar28 + 1);
            QPainterPath::lineTo(in_x8,(QPointF *)&local_2020);
          }
          *(byte *)pdVar28 = *(byte *)pdVar28 | 2;
          pdVar12 = pdVar28;
        }
      }
    }
    if (local_2008 != &local_2000) {
      free(local_2008);
    }
  }
  return;
}

