// 功能：QQuickTextInputPrivate：更新 Layout。
// rea decompile_all
// name: QQuickTextInputPrivate::updateLayout
// address: 0x3061d8
// body: available
// range: 0x3061d8-0x306503 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextInputPrivate::updateLayout() */

void __thiscall QQuickTextInputPrivate::updateLayout(QQuickTextInputPrivate *this)

{
  QTextOption *pQVar1;
  char cVar2;
  byte bVar3;
  QTextOption *pQVar4;
  QQuickItem *this_00;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  QPointF local_40 [16];
  undefined8 local_30;
  double dStack_28;
  QTextOption local_20;
  byte local_1f;
  
  this_00 = *(QQuickItem **)(this + 8);
  cVar2 = QQuickItem::isComponentComplete(this_00);
  if (cVar2 == '\0') {
    return;
  }
  pQVar1 = (QTextOption *)(this + 0x1b8);
  pQVar4 = (QTextOption *)QTextLayout::textOption();
  QTextOption::QTextOption(&local_20,pQVar4);
  bVar3 = layoutDirection(this);
  local_1f = local_1f & 0x80 | local_1f & 0x10 | (bVar3 & 3) << 5 |
             (byte)*(undefined4 *)(this + 0x28c) & 0xf;
  local_20 = (QTextOption)QQuickTextInput::effectiveHAlign((QQuickTextInput *)this_00);
  cVar2 = FUN_003029c8();
  if (cVar2 == '\0') {
    local_1f = local_1f & 0xe0 | local_1f & 0xf | (*(int *)(this + 0x294) != 1) << 4;
  }
  QTextLayout::setTextOption(pQVar1);
  QTextLayout::setFont((QFont *)pQVar1);
  QTextLayout::beginLayout();
  local_40 = (QPointF  [16])QTextLayout::createLine();
  if ((char)this[0x2ae] < '\0') {
    QTextLine::setLineWidth(2147483647.0);
    bVar3 = (byte)this[0x2ae] >> 6;
    this[0x2ae] = (QQuickTextInputPrivate)((byte)this[0x2ae] | 0x40);
    cVar2 = isImplicitResizeEnabled(this);
    if (cVar2 != '\0') {
      dVar8 = (double)QTextLine::naturalTextWidth();
      dVar9 = (double)QQuickTextInput::leftPadding((QQuickTextInput *)this_00);
      dVar10 = (double)QQuickTextInput::rightPadding((QQuickTextInput *)this_00);
      QQuickItem::setImplicitWidth(this_00,(double)(int)(double)(long)dVar8 + dVar9 + dVar10);
    }
    this[0x2ae] = (QQuickTextInputPrivate)
                  ((byte)this[0x2ae] & 0x80 | (byte)this[0x2ae] & 0x3f | (bVar3 & 1) << 6);
    if ((bVar3 & 1) != 0) goto LAB_0030634c;
  }
  cVar2 = QQuickItem::widthValid(this_00);
  if (cVar2 == '\0') {
    cVar2 = isImplicitResizeEnabled(this);
    if (cVar2 == '\0') goto LAB_00306370;
    dVar10 = 2147483647.0;
  }
  else {
LAB_00306370:
    dVar8 = (double)QQuickItem::width(this_00);
    dVar9 = (double)QQuickTextInput::leftPadding((QQuickTextInput *)this_00);
    dVar10 = (double)QQuickTextInput::rightPadding((QQuickTextInput *)this_00);
    dVar10 = (dVar8 - dVar9) - dVar10;
  }
  dVar8 = 0.0;
  dVar9 = 0.0;
  auVar13 = (undefined1  [16])local_40;
  do {
    local_40 = (QPointF  [16])auVar13;
    QTextLine::setLineWidth(dVar10);
    local_30 = 0;
    dStack_28 = dVar9;
    QTextLine::setPosition(local_40);
    dVar5 = (double)QTextLine::height();
    dVar9 = dVar9 + dVar5;
    dVar5 = (double)QTextLine::naturalTextWidth();
    if (dVar8 < dVar5) {
      dVar8 = dVar5;
    }
    auVar13 = QTextLayout::createLine();
  } while (auVar13._8_8_ != 0);
  local_40 = (QPointF  [16])auVar13;
  QTextLayout::endLayout();
  local_1f = local_1f & 0xf0;
  QTextLayout::setTextOption(pQVar1);
  uVar12 = *(undefined8 *)(this + 0x158);
  uVar11 = *(undefined8 *)(this + 0x160);
  this[0x2ad] = (QQuickTextInputPrivate)((byte)this[0x2ad] | 8);
  *(undefined4 *)(this + 0x298) = 2;
  *(double *)(this + 0x158) = dVar8;
  *(double *)(this + 0x160) = dVar9;
  QQuickItem::polish(this_00);
  QQuickItem::update(this_00);
  cVar2 = isImplicitResizeEnabled(this);
  if (cVar2 != '\0') {
    if (-1 < (char)this[0x2ae]) {
      cVar2 = QQuickItem::widthValid(this_00);
      if (cVar2 == '\0') {
        dVar10 = (double)QQuickTextInput::leftPadding((QQuickTextInput *)this_00);
        dVar5 = (double)QQuickTextInput::rightPadding((QQuickTextInput *)this_00);
        dVar6 = (double)QQuickTextInput::topPadding((QQuickTextInput *)this_00);
        dVar7 = (double)QQuickTextInput::bottomPadding((QQuickTextInput *)this_00);
        QQuickItem::setImplicitSize(this_00,dVar8 + dVar10 + dVar5,dVar6 + dVar9 + dVar7);
        goto LAB_003064a0;
      }
    }
    dVar8 = (double)QQuickTextInput::topPadding((QQuickTextInput *)this_00);
    dVar10 = (double)QQuickTextInput::bottomPadding((QQuickTextInput *)this_00);
    QQuickItem::setImplicitHeight(this_00,dVar8 + dVar9 + dVar10);
  }
LAB_003064a0:
  updateBaselineOffset(this);
  cVar2 = FUN_0030225c(uVar12,*(undefined8 *)(this + 0x158));
  if (cVar2 != '\0') {
    cVar2 = FUN_0030225c(uVar11,*(undefined8 *)(this + 0x160));
    if (cVar2 != '\0') goto LAB_0030634c;
  }
  QQuickTextInput::contentSizeChanged((QQuickTextInput *)this_00);
LAB_0030634c:
  QTextOption::~QTextOption(&local_20);
  return;
}

