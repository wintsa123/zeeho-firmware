// 功能：功能未能确认；可见对 QQuickItem::width、QQuickItem::height 的调用。
// rea decompile_all
// name: FUN_001074f4
// address: 0x1074f4
// body: available
// range: 0x1074f4-0x107a97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 14abf167843d5bc3727ebeeaaf723810b75372d3be5377f0cbef2e48456c65d8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001074f4(long param_1,QBrush *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  undefined4 local_e0;
  undefined8 local_dc;
  undefined2 local_d4;
  QBrush aQStack_d0 [16];
  double local_c0;
  double local_b8;
  double local_b0;
  double local_a8;
  double local_a0;
  double dStack_98;
  double local_90;
  double dStack_88;
  undefined4 local_80;
  undefined8 local_7c;
  undefined2 local_74;
  double local_40;
  double dStack_38;
  double local_30;
  double dStack_28;
  
  dVar8 = (double)QQuickItem::width();
  iVar6 = (int)dVar8;
  dVar8 = (double)QQuickItem::height();
  if (((0 < iVar6) && (iVar7 = (int)dVar8, 0 < iVar7)) &&
     (cVar1 = QQuickItem::isVisible(), cVar1 != '\0')) {
    plVar4 = (long *)QPalette::brush(param_1 + 0x28,4,1);
    lVar5 = *plVar4;
    local_e0 = *(undefined4 *)(lVar5 + 8);
    local_dc = *(undefined8 *)(lVar5 + 0xc);
    local_d4 = *(undefined2 *)(lVar5 + 0x14);
    cVar1 = QQuickItem::isEnabled();
    iVar2 = iVar6;
    if (iVar7 < iVar6) {
      iVar2 = iVar7;
    }
    dVar12 = (double)(iVar2 >> 1) - (double)(iVar2 >> 1) / 50.0;
    QPainter::setRenderHint(param_2,1,1);
    dVar8 = dVar12 / 6.0;
    dVar13 = dVar8 + ((double)iVar7 - dVar12 * 2.0) * 0.5 + 1.0;
    local_c0 = dVar8 + ((double)iVar6 - dVar12 * 2.0) * 0.5 + 1.0 + 0.5;
    local_b8 = dVar13 + 0.5;
    local_b0 = (double)(int)((dVar12 * 2.0 - (dVar8 + dVar8)) - 2.0);
    local_a8 = local_b0;
    iVar2 = QColor::hue();
    iVar7 = QColor::saturation();
    iVar6 = QColor::value();
    if (iVar6 < 0xb4) {
      iVar6 = 0xb4;
    }
    if (0x8c < iVar7) {
      iVar7 = 0x8c;
    }
    iVar3 = (int)&local_e0;
    QColor::setHsv(iVar3,iVar2,iVar7,iVar6);
    if (cVar1 == '\0') {
      QPainter::setBrush(param_2,0);
    }
    else {
      dVar8 = (dVar12 / 20.0) * 0.5;
      if (dVar8 <= 1.0) {
        dVar8 = 1.0;
      }
      dStack_98 = local_b8 + dVar8 * -2.0;
      dVar11 = (local_b0 + dVar8 * 2.0) - dVar8 * -2.0;
      dStack_88 = (local_a8 + dVar8 * 2.0) - dVar8 * -2.0;
      local_a0 = local_c0 + dVar8 * -2.0;
      local_90 = dVar11;
      dVar9 = (double)FUN_00107a98(&local_a0);
      FUN_00107a98(&local_a0);
      dVar14 = local_90 * 0.5;
      dVar12 = dVar11;
      dVar10 = (double)FUN_00107a98(&local_a0);
      FUN_00107a98(&local_a0);
      QRadialGradient::QRadialGradient
                ((QRadialGradient *)&local_80,dVar9,dVar11,dVar14,dVar10,dVar12);
      QColor::setRgb((int)(QBrush *)&local_40,0,0,0);
      QGradient::setColorAt(0.91,(QColor *)&local_80);
      QColor::QColor((QColor *)&local_40,0x13);
      QGradient::setColorAt(1.0,(QColor *)&local_80);
      QBrush::QBrush((QBrush *)&local_40,(QGradient *)&local_80);
      QPainter::setBrush(param_2);
      QBrush::~QBrush((QBrush *)&local_40);
      QPainter::setPen(param_2,0);
      local_40 = dVar8;
      dStack_38 = dVar8;
      QPainter::translate((QPointF *)param_2);
      QPainter::drawEllipse((QRectF *)param_2);
      local_40 = -dVar8;
      dStack_38 = local_40;
      QPainter::translate((QPointF *)param_2);
      dVar12 = (double)FUN_00107a98(&local_c0);
      dVar8 = local_b0;
      dVar10 = local_b0 / 3.0;
      dVar9 = (double)FUN_00107a98(&local_c0);
      FUN_00107a98(&local_c0);
      QRadialGradient::QRadialGradient
                ((QRadialGradient *)&local_40,dVar12 - dVar10,dVar13,dVar8 * 1.3,dVar9,
                 dVar11 - local_a8 * 0.5);
      QColor::light(iVar3);
      QGradient::setColorAt(0.0,(QColor *)&local_40);
      QGradient::setColorAt(0.5,(QColor *)&local_40);
      QColor::dark(iVar3);
      QGradient::setColorAt(0.501,(QColor *)&local_40);
      QColor::dark(iVar3);
      QGradient::setColorAt(1.0,(QColor *)&local_40);
      QBrush::QBrush(aQStack_d0,(QGradient *)&local_40);
      QPainter::setBrush(param_2);
      QBrush::~QBrush(aQStack_d0);
      FUN_00107ab0(&dStack_38);
      FUN_00107ab0((long)&local_7c + 4);
    }
    QColor::dark(iVar3);
    QPen::QPen((QPen *)&local_80,(QColor *)&local_40);
    QPainter::setPen((QPen *)param_2);
    QPen::~QPen((QPen *)&local_80);
    QPainter::drawEllipse((QRectF *)param_2);
    QPainter::setBrush(param_2,0);
    QColor::light(iVar3);
    QPainter::setPen((QColor *)param_2);
    dStack_38 = local_b8 + 1.0;
    local_40 = local_c0 + 1.0;
    local_30 = (local_b0 - 1.0) - 1.0;
    dStack_28 = (local_a8 - 1.0) - 1.0;
    QPainter::drawEllipse((QRectF *)param_2);
    if (*(char *)(param_1 + 0x20) != '\0') {
      plVar4 = (long *)QPalette::brush(param_1 + 0x28,4,0xc);
      lVar5 = *plVar4;
      local_80 = *(undefined4 *)(lVar5 + 8);
      local_7c = *(undefined8 *)(lVar5 + 0xc);
      local_74 = *(undefined2 *)(lVar5 + 0x14);
      iVar2 = QColor::hue();
      iVar7 = QColor::saturation();
      iVar6 = QColor::value();
      if (iVar6 < 0xe6) {
        iVar6 = 0xe6;
      }
      if (0xa0 < iVar7) {
        iVar7 = 0xa0;
      }
      iVar3 = (int)(QRadialGradient *)&local_80;
      QColor::setHsv(iVar3,iVar2,iVar7,iVar6);
      QColor::setAlpha(iVar3);
      QBrush::QBrush((QBrush *)&local_a0,(QRadialGradient *)&local_80,1);
      QPen::QPen((QPen *)0x4000000000000000,(QBrush *)&local_40,(QBrush *)&local_a0,1,0x10,0x40);
      QPainter::setPen((QPen *)param_2);
      QPen::~QPen((QPen *)&local_40);
      QBrush::~QBrush((QBrush *)&local_a0);
      QPainter::setBrush(param_2,0);
      dStack_38 = local_b8 - 1.0;
      local_30 = local_b0 + 1.0 + 1.0;
      dStack_28 = local_a8 + 1.0 + 1.0;
      local_40 = local_c0 - 1.0;
      QPainter::drawEllipse((QRectF *)param_2);
    }
  }
  return;
}

