// 功能：功能未能确认；可见对 QPainterPath::QPainterPath、QPainterPath::addRect 的调用。
// rea decompile_all
// name: QTransform::mapRect
// address: 0x36b278
// body: available
// range: 0x36b278-0x36b7bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTransform::mapRect(QRect const&) const */

undefined1  [16] QTransform::mapRect(QRect *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  int *in_x1;
  undefined8 uVar9;
  double dVar10;
  double in_d1;
  double in_d2;
  double in_d3;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  undefined1 auVar19 [16];
  QPainterPath aQStack_30 [8];
  QPainterPath aQStack_28 [8];
  double local_20 [4];
  
  iVar3 = FUN_003406e4();
  if (iVar3 < 2) {
    iVar4 = FUN_001fa1e0(*(undefined8 *)(param_1 + 0x20));
    iVar5 = FUN_001fa1e0(*(undefined8 *)(param_1 + 0x28));
    iVar3 = iVar4 + in_x1[2];
    iVar6 = iVar5 + in_x1[3];
    uVar7 = CONCAT44(iVar5 + in_x1[1],iVar4 + *in_x1);
  }
  else {
    if (iVar3 == 2) {
      iVar4 = *in_x1;
      dVar16 = *(double *)param_1;
      iVar3 = FUN_001fa1e0(*(double *)(param_1 + 0x20) + (double)iVar4 * dVar16);
      iVar5 = in_x1[1];
      dVar14 = *(double *)(param_1 + 0x18);
      iVar6 = FUN_001fa1e0(*(double *)(param_1 + 0x28) + (double)iVar5 * dVar14);
      iVar4 = FUN_001fa1e0((double)((in_x1[2] - iVar4) + 1) * dVar16);
      iVar5 = FUN_001fa1e0((double)((in_x1[3] - iVar5) + 1) * dVar14);
      if (iVar4 < 0) {
        iVar3 = iVar3 + iVar4;
        iVar4 = -iVar4;
      }
      if (iVar5 < 0) {
        iVar6 = iVar6 + iVar5;
        iVar5 = -iVar5;
      }
      uVar7 = CONCAT44(iVar6,iVar3);
      uVar9 = CONCAT44(iVar6 + iVar5 + -1,iVar3 + iVar4 + -1);
      goto LAB_0036b3ac;
    }
    if (0xf < iVar3) {
      FUN_0024c478((QRectF *)local_20);
      cVar2 = FUN_00368654((QRectF *)local_20,param_1);
      if (cVar2 != '\0') {
        QPainterPath::QPainterPath(aQStack_30);
        FUN_0024c478((QRectF *)local_20);
        QPainterPath::addRect(aQStack_30,(QRectF *)local_20);
        map((QPainterPath *)param_1);
        dVar14 = (double)QPainterPath::boundingRect(aQStack_28);
        local_20[0] = dVar14;
        uVar7 = FUN_001fa1e0();
        lVar8 = FUN_001fa1e0(in_d1);
        uVar7 = uVar7 & 0xffffffff | lVar8 << 0x20;
        iVar3 = FUN_001fa1e0(dVar14 + in_d2);
        iVar6 = FUN_001fa1e0(in_d1 + in_d3);
        uVar9 = CONCAT44(iVar6 + -1,iVar3 + -1);
        QPainterPath::~QPainterPath(aQStack_28);
        QPainterPath::~QPainterPath(aQStack_30);
        goto LAB_0036b3ac;
      }
    }
    dVar16 = (double)*in_x1;
    dVar14 = (double)in_x1[1];
    if (((iVar3 == 8) || (iVar3 == 0x10)) || (iVar3 == 4)) {
      dVar13 = dVar14 * *(double *)(param_1 + 0x10) + dVar16 * *(double *)param_1 +
               *(double *)(param_1 + 0x20);
      dVar11 = dVar14 * *(double *)(param_1 + 0x18) + dVar16 * *(double *)(param_1 + 8) +
               *(double *)(param_1 + 0x28);
      if (iVar3 == 0x10) {
        dVar10 = dVar14 * *(double *)(param_1 + 0x38) + dVar16 * *(double *)(param_1 + 0x30) +
                 *(double *)(param_1 + 0x40);
        if (dVar10 < 1e-06) {
          dVar10 = 1e-06;
        }
        dVar13 = dVar13 * (1.0 / dVar10);
        dVar11 = dVar11 * (1.0 / dVar10);
      }
    }
    else {
      dVar11 = 0.0;
      dVar13 = 0.0;
    }
    dVar18 = (double)(in_x1[2] + 1);
    dVar10 = dVar13;
    if (((iVar3 == 8) || (iVar3 == 0x10)) || (iVar3 == 4)) {
      dVar17 = dVar14 * *(double *)(param_1 + 0x10) + dVar18 * *(double *)param_1 +
               *(double *)(param_1 + 0x20);
      dVar15 = dVar14 * *(double *)(param_1 + 0x18) + dVar18 * *(double *)(param_1 + 8) +
               *(double *)(param_1 + 0x28);
      if (iVar3 == 0x10) {
        dVar14 = dVar14 * *(double *)(param_1 + 0x38) + dVar18 * *(double *)(param_1 + 0x30) +
                 *(double *)(param_1 + 0x40);
        if (dVar14 < 1e-06) {
          dVar14 = 1e-06;
        }
        dVar17 = dVar17 * (1.0 / dVar14);
        dVar15 = dVar15 * (1.0 / dVar14);
      }
      if (dVar17 <= dVar13) {
        dVar10 = dVar17;
      }
    }
    else {
      dVar15 = dVar11;
      dVar17 = dVar13;
    }
    if (dVar11 < dVar15) {
      dVar14 = dVar11;
      if (dVar13 < dVar17) goto LAB_0036b518;
      dVar12 = dVar15;
    }
    else {
      dVar14 = dVar15;
      if (dVar13 < dVar17) {
LAB_0036b518:
        dVar13 = dVar17;
      }
      bVar1 = dVar11 < dVar15;
      dVar12 = dVar11;
      dVar11 = dVar14;
      if (bVar1) {
        dVar12 = dVar15;
      }
    }
    dVar14 = (double)(in_x1[3] + 1);
    if (((iVar3 == 8) || (iVar3 == 0x10)) || (iVar3 == 4)) {
      dVar15 = dVar14 * *(double *)(param_1 + 0x18) + dVar18 * *(double *)(param_1 + 8) +
               *(double *)(param_1 + 0x28);
      dVar17 = dVar14 * *(double *)(param_1 + 0x10) + dVar18 * *(double *)param_1 +
               *(double *)(param_1 + 0x20);
      if (iVar3 == 0x10) {
        dVar18 = dVar14 * *(double *)(param_1 + 0x38) + dVar18 * *(double *)(param_1 + 0x30) +
                 *(double *)(param_1 + 0x40);
        if (dVar18 < 1e-06) {
          dVar18 = 1e-06;
        }
        dVar17 = dVar17 * (1.0 / dVar18);
        dVar15 = dVar15 * (1.0 / dVar18);
      }
    }
    if (dVar17 <= dVar10) {
      dVar10 = dVar17;
    }
    if (dVar15 <= dVar11) {
      dVar11 = dVar15;
    }
    if (dVar13 < dVar17) {
      dVar13 = dVar17;
    }
    if (dVar12 < dVar15) {
      dVar12 = dVar15;
    }
    if (((iVar3 == 8) || (iVar3 == 0x10)) || (iVar3 == 4)) {
      dVar17 = dVar14 * *(double *)(param_1 + 0x10) + dVar16 * *(double *)param_1 +
               *(double *)(param_1 + 0x20);
      dVar15 = dVar14 * *(double *)(param_1 + 0x18) + dVar16 * *(double *)(param_1 + 8) +
               *(double *)(param_1 + 0x28);
      if (iVar3 == 0x10) {
        dVar14 = dVar14 * *(double *)(param_1 + 0x38) + dVar16 * *(double *)(param_1 + 0x30) +
                 *(double *)(param_1 + 0x40);
        if (dVar14 < 1e-06) {
          dVar14 = 1e-06;
        }
        dVar17 = dVar17 * (1.0 / dVar14);
        dVar15 = dVar15 * (1.0 / dVar14);
      }
    }
    if (dVar17 <= dVar10) {
      dVar10 = dVar17;
    }
    if (dVar15 <= dVar11) {
      dVar11 = dVar15;
    }
    if (dVar17 <= dVar13) {
      dVar17 = dVar13;
    }
    if (dVar15 <= dVar12) {
      dVar15 = dVar12;
    }
    uVar7 = FUN_001fa1e0(dVar10);
    lVar8 = FUN_001fa1e0(dVar11);
    uVar7 = uVar7 & 0xffffffff | lVar8 << 0x20;
    iVar3 = FUN_001fa1e0(dVar17);
    iVar6 = FUN_001fa1e0(dVar15);
    iVar6 = iVar6 + -1;
    iVar3 = iVar3 + -1;
  }
  uVar9 = CONCAT44(iVar6,iVar3);
LAB_0036b3ac:
  auVar19._8_8_ = uVar9;
  auVar19._0_8_ = uVar7;
  return auVar19;
}

