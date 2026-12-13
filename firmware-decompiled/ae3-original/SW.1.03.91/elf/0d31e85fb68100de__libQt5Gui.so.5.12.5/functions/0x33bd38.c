// 功能：QPainter：绘制 Image。
// rea decompile_all
// name: QPainter::drawImage
// address: 0x33bd38
// body: available
// range: 0x33bd38-0x33c123 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPainter::drawImage(QRectF const&, QImage const&, QRectF const&, QFlags<Qt::ImageConversionFlag>)
    */

void __thiscall
QPainter::drawImage(QPainter *this,double *param_1,QImage *param_2,double *param_3,
                   undefined4 param_5)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double local_40;
  double dStack_38;
  double local_30;
  double dStack_28;
  double local_20;
  double dStack_18;
  double local_10;
  double dStack_8;
  
  lVar6 = *(long *)this;
  if (*(long *)(lVar6 + 0xa8) == 0) {
    return;
  }
  cVar2 = QImage::isNull(param_2);
  if (cVar2 != '\0') {
    return;
  }
  dVar12 = *param_3;
  dVar11 = param_3[1];
  dVar10 = param_3[2];
  dVar9 = param_3[3];
  dVar16 = *param_1;
  dVar15 = param_1[1];
  dVar14 = param_1[2];
  dVar13 = param_1[3];
  dVar7 = (double)QImage::devicePixelRatio(param_2);
  if (dVar10 <= 0.0) {
    iVar3 = QImage::width(param_2);
    dVar10 = (double)iVar3 - dVar12;
  }
  if (dVar9 <= 0.0) {
    iVar3 = QImage::height(param_2);
    dVar9 = (double)iVar3 - dVar11;
  }
  if (dVar14 < 0.0) {
    dVar14 = dVar10 / dVar7;
  }
  if (dVar13 < 0.0) {
    dVar13 = dVar9 / dVar7;
  }
  if (dVar12 < 0.0) {
    dVar7 = (dVar14 * dVar12) / dVar10;
    dVar10 = dVar10 + dVar12;
    dVar12 = 0.0;
    dVar16 = dVar16 - dVar7;
    dVar14 = dVar14 + dVar7;
  }
  if (dVar11 < 0.0) {
    dVar7 = (dVar13 * dVar11) / dVar9;
    dVar9 = dVar9 + dVar11;
    dVar11 = 0.0;
    dVar15 = dVar15 - dVar7;
    dVar13 = dVar13 + dVar7;
  }
  iVar3 = QImage::width(param_2);
  if ((double)iVar3 < dVar12 + dVar10) {
    iVar3 = QImage::width(param_2);
    dVar7 = dVar10 - ((double)iVar3 - dVar12);
    dVar8 = (dVar14 * dVar7) / dVar10;
    dVar10 = dVar10 - dVar7;
    dVar14 = dVar14 - dVar8;
  }
  iVar3 = QImage::height(param_2);
  dVar7 = (double)iVar3;
  if (dVar7 < dVar11 + dVar9) {
    iVar3 = QImage::height(param_2);
    dVar8 = dVar9 - ((double)iVar3 - dVar11);
    dVar7 = (dVar13 * dVar8) / dVar9;
    dVar9 = dVar9 - dVar8;
    dVar13 = dVar13 - dVar7;
  }
  bVar1 = true;
  if ((dVar14 != 0.0) && (bVar1 = false, !NAN(dVar13))) {
    bVar1 = dVar13 == 0.0;
  }
  if (bVar1) {
    return;
  }
  if (dVar10 <= 0.0) {
    return;
  }
  if (dVar9 <= 0.0) {
    return;
  }
  plVar5 = *(long **)(lVar6 + 0xb8);
  if (plVar5 == (long *)0x0) {
    FUN_00338290(lVar6,*(undefined8 *)(lVar6 + 0x10));
    iVar3 = QTransform::type((QTransform *)(*(long *)(lVar6 + 0x10) + 0xd0));
    if (iVar3 < 2) {
      bVar1 = false;
      if ((dVar14 == dVar10) && (bVar1 = false, !NAN(dVar13) && !NAN(dVar9))) {
        bVar1 = dVar13 == dVar9;
      }
      if (!bVar1) goto LAB_0033bf50;
LAB_0033c0b0:
      cVar2 = QTransform::isAffine();
      if ((cVar2 != '\0') || ((*(uint *)(*(long *)(lVar6 + 0xa8) + 0x10) >> 0xe & 1) != 0)) {
        dVar7 = *(double *)(*(long *)(lVar6 + 0x10) + 0x1a0);
        if ((dVar7 == 1.0) || ((*(uint *)(*(long *)(lVar6 + 0xa8) + 0x10) >> 0xc & 1) != 0)) {
          iVar3 = QTransform::type((QTransform *)(*(long *)(lVar6 + 0x10) + 0xd0));
          plVar5 = *(long **)(lVar6 + 0xa8);
          if ((iVar3 == 1) && ((*(uint *)(plVar5 + 2) >> 2 & 1) == 0)) {
            dVar16 = dVar16 + *(double *)(*(long *)(lVar6 + 0x10) + 0xf0);
            dVar15 = dVar15 + *(double *)(*(long *)(lVar6 + 0x10) + 0xf8);
          }
          goto LAB_0033bef4;
        }
      }
    }
    else {
LAB_0033bf50:
      if ((*(uint *)(*(long *)(lVar6 + 0xa8) + 0x10) >> 2 & 1) != 0) goto LAB_0033c0b0;
    }
    save(this);
    iVar3 = QTransform::type((QTransform *)(*(long *)(lVar6 + 0x10) + 0xd0));
    if (iVar3 < 3) {
      local_20 = dVar16;
      dStack_18 = dVar15;
      dVar16 = (double)FUN_00334930((QPointF *)&local_20,*(long *)(lVar6 + 0x10) + 0xd0);
      dVar15 = dVar7;
    }
    iVar3 = QTransform::type((QTransform *)(*(long *)(lVar6 + 0x10) + 0xd0));
    if (iVar3 < 2) {
      bVar1 = false;
      if ((dVar14 == dVar10) && (bVar1 = false, !NAN(dVar13) && !NAN(dVar9))) {
        bVar1 = dVar13 == dVar9;
      }
      if (bVar1) {
        iVar3 = FUN_001fa1e0(dVar12);
        dVar12 = (double)iVar3;
        iVar3 = FUN_001fa1e0(dVar11);
        dVar11 = (double)iVar3;
        iVar3 = FUN_001fa1e0(dVar10);
        dVar10 = (double)iVar3;
        iVar3 = FUN_001fa1e0(dVar9);
        dVar9 = (double)iVar3;
      }
    }
    FUN_003407e4(dVar16,dVar15,this);
    scale(this,dVar14 / dVar10,dVar13 / dVar9);
    setBackgroundMode(this,0);
    uVar4 = renderHints(this);
    setRenderHint(this,1,uVar4 >> 2 & 1);
    QBrush::QBrush((QBrush *)&local_40,param_2);
    setBrush(this,(QBrush *)&local_40);
    setPen(this,0);
    local_20 = -dVar12;
    dStack_18 = -dVar11;
    setBrushOrigin(this,(QPointF *)&local_20);
    local_20 = 0.0;
    dStack_18 = 0.0;
    local_10 = dVar10;
    dStack_8 = dVar9;
    drawRects(this,(QRectF *)&local_20,1);
    restore(this);
    QBrush::~QBrush((QBrush *)&local_40);
  }
  else {
LAB_0033bef4:
    local_40 = dVar16;
    dStack_38 = dVar15;
    local_30 = dVar14;
    dStack_28 = dVar13;
    local_20 = dVar12;
    dStack_18 = dVar11;
    local_10 = dVar10;
    dStack_8 = dVar9;
    (**(code **)(*plVar5 + 0x98))(plVar5,(QBrush *)&local_40,param_2,(QPointF *)&local_20,param_5);
  }
  return;
}

