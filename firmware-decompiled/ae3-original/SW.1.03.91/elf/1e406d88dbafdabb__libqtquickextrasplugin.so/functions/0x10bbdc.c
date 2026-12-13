// 功能：功能未能确认；可见对 QQuickItem::width、QQuickItem::height 的调用。
// rea decompile_all
// name: FUN_0010bbdc
// address: 0x10bbdc
// body: available
// range: 0x10bbdc-0x10bf97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d5ba794860f27918883eac3a5118cae76ed5c6d6193a054b2f6817290904e6f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010bbdc(long param_1,QColor *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  QPainterPath aQStack_38 [8];
  QPainterPath aQStack_30 [8];
  QBrush aQStack_28 [8];
  double local_20;
  undefined8 local_18;
  double local_10;
  double dStack_8;
  
  dVar6 = (double)QQuickItem::width();
  dVar7 = (double)QQuickItem::height();
  QPainter::setRenderHint(param_2,1,1);
  QColor::QColor((QColor *)&local_20,0x13);
  QPainter::setPen(param_2);
  if ((*(char *)(param_1 + 0x38) == '\0') || (*(double *)(param_1 + 0x28) <= 0.0)) {
    iVar4 = 0;
    iVar3 = 0;
    iVar5 = 0;
  }
  else {
    iVar4 = 0x15;
    iVar3 = 0xaa;
    iVar5 = 0x5c;
  }
  iVar2 = (int)(QColor *)&local_20;
  QColor::setRgb(iVar2,iVar5,iVar3,iVar4);
  QBrush::QBrush(aQStack_28,(QColor *)&local_20,1);
  QPainter::setBrush((QBrush *)param_2);
  QBrush::~QBrush(aQStack_28);
  local_20 = 0.0;
  local_18 = 0.0;
  dVar6 = (double)(int)dVar6;
  dVar8 = (double)(int)dVar7;
  local_10 = dVar6;
  dStack_8 = dVar8;
  QPainter::drawRoundedRect(*(undefined8 *)(param_1 + 0x30),param_2,(QColor *)&local_20,0);
  QPainter::setClipPath(param_2,param_1 + 0x40,1);
  if (*(char *)(param_1 + 0x38) == '\0') {
    cVar1 = QQuickItem::isEnabled();
    if (cVar1 == '\0') {
      iVar4 = 0xb3;
      iVar3 = 0xb3;
      iVar5 = 0xb3;
    }
    else {
      iVar4 = 0x15;
      iVar3 = 0xaa;
      iVar5 = 0x5c;
    }
    QColor::setRgb(iVar2,iVar5,iVar3,iVar4);
    QBrush::QBrush(aQStack_28,(QColor *)&local_20,1);
    QPainter::setBrush((QBrush *)param_2);
    QBrush::~QBrush(aQStack_28);
    local_20 = 0.0;
    local_18 = (double)CONCAT44((int)dVar7 + -1,(int)(dVar6 * *(double *)(param_1 + 0x28)) + -1);
    QPainter::drawRects((QRect *)param_2,iVar2);
  }
  else {
    QPainterPath::QPainterPath(aQStack_38);
    dVar7 = (double)QQuickItem::height();
    iVar5 = (int)(dVar7 * 0.0625);
    if (iVar5 < 1) {
      iVar5 = 1;
    }
    dVar9 = (double)iVar5;
    dVar7 = (double)QQuickItem::width();
    dStack_8 = (double)QQuickItem::height();
    dStack_8 = dStack_8 - (double)(iVar5 << 1);
    local_20 = dVar9;
    local_18 = dVar9;
    local_10 = dVar7 - (double)(iVar5 << 1);
    QPainterPath::addRoundedRect
              (*(double *)(param_1 + 0x30) - dVar9,aQStack_38,(QColor *)&local_20,0);
    QPainter::setClipPath(param_2,aQStack_38,1);
    local_20 = *(double *)(param_1 + 0x20);
    local_18 = 0.0;
    QPainter::translate((QPointF *)param_2);
    iVar5 = FUN_0010bbb4(param_1);
    dVar7 = (double)iVar5;
    QPainterPath::QPainterPath(aQStack_30);
    local_20 = 0.0;
    local_18 = dVar8;
    QPainterPath::moveTo((QPointF *)aQStack_30);
    local_18 = 0.0;
    local_20 = dVar8;
    QPainterPath::lineTo((QPointF *)aQStack_30);
    local_20 = dVar7 + dVar8;
    local_18 = 0.0;
    QPainterPath::lineTo((QPointF *)aQStack_30);
    local_20 = dVar7;
    local_18 = dVar8;
    QPainterPath::lineTo((QPointF *)aQStack_30);
    QPainterPath::closeSubpath();
    if (*(double *)(param_1 + 0x28) <= 0.0) {
      QColor::QColor((QColor *)&local_20,3);
    }
    else {
      QColor::setRgb(iVar2,0xff,0xff,0xff);
    }
    QBrush::QBrush(aQStack_28,(QColor *)&local_20,1);
    QPainter::setBrush((QBrush *)param_2);
    QBrush::~QBrush(aQStack_28);
    dVar8 = -dVar7 + -dVar7;
    while( true ) {
      dVar9 = (double)(int)dVar8;
      if (dVar7 + dVar7 + dVar6 <= dVar9) break;
      local_18 = 0.0;
      local_20 = dVar9;
      QPainter::translate((QPointF *)param_2);
      QPainter::drawPath((QPainterPath *)param_2);
      local_20 = (double)-(int)dVar8;
      local_18 = 0.0;
      QPainter::translate((QPointF *)param_2);
      dVar8 = dVar9 + dVar7 + dVar7;
    }
    local_18 = 0.0;
    local_20 = -*(double *)(param_1 + 0x20);
    QPainter::translate((QPointF *)param_2);
    QPainterPath::~QPainterPath(aQStack_30);
    QPainterPath::~QPainterPath(aQStack_38);
  }
  return;
}

