// 功能：QQuickTextPrivate：更新 尺寸。
// rea decompile_all
// name: QQuickTextPrivate::updateSize
// address: 0x2f8df0
// body: available
// range: 0x2f8df0-0x2f944b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextPrivate::updateSize() */

void QQuickTextPrivate::updateSize(void)

{
  QQuickTextPrivate QVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  QQuickTextPrivate *in_x0;
  QQuickItem *this;
  QSizeF *pQVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  undefined8 uVar11;
  double dVar12;
  undefined8 in_d2;
  double in_d3;
  QFontMetricsF aQStack_78 [8];
  double local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  undefined8 local_20;
  double dStack_18;
  
  this = *(QQuickItem **)(in_x0 + 8);
  cVar3 = QQuickItem::isComponentComplete(this);
  if (cVar3 == '\0') {
    in_x0[0x208] = (QQuickTextPrivate)((byte)in_x0[0x208] | 2);
    return;
  }
  if (-1 < (char)in_x0[0x208]) {
    (**(code **)(*(long *)in_x0 + 0x30))();
    (**(code **)(*(long *)in_x0 + 0x38))();
    if ((char)in_x0[0x208] < '\0') {
      return;
    }
  }
  dVar6 = (double)QQuickText::leftPadding((QQuickText *)this);
  dVar7 = (double)QQuickText::rightPadding((QQuickText *)this);
  dVar6 = dVar6 + dVar7;
  dVar7 = (double)QQuickText::topPadding((QQuickText *)this);
  dVar8 = (double)QQuickText::bottomPadding((QQuickText *)this);
  dVar7 = dVar7 + dVar8;
  dVar8 = *(double *)(in_x0 + 0x150);
  uStack_68 = *(undefined8 *)(in_x0 + 0x158);
  local_70 = dVar8;
  if (((*(int *)(*(long *)(in_x0 + 0x178) + 4) == 0) &&
      (cVar3 = isLineLaidOutConnected(in_x0), cVar3 == '\0')) &&
     (iVar4 = FUN_002fc1f8(), iVar4 == 0)) {
    QFontMetricsF::QFontMetricsF((QFontMetricsF *)&local_20,(QFont *)(in_x0 + 0x180));
    dVar9 = (double)QFontMetricsF::height();
    dVar8 = (double)(int)dVar9;
    if (((byte)in_x0[0x208] >> 2 & 1) == 0) {
      iVar4 = FUN_002fc1dc();
      dVar8 = (double)FUN_002fc1a4();
      if (iVar4 != 1) {
        dVar8 = (double)(int)dVar9 * dVar8;
      }
    }
    dVar9 = (double)QFontMetricsF::ascent();
    dVar10 = (double)QQuickItem::height(this);
    updateBaseline(in_x0,dVar9,(dVar10 - dVar8) - dVar7);
    QQuickItem::setImplicitSize(this,dVar6,dVar8 + dVar7);
    *(undefined8 *)(in_x0 + 0x140) = 0;
    *(undefined8 *)(in_x0 + 0x148) = 0;
    *(undefined8 *)(in_x0 + 0x150) = 0;
    *(double *)(in_x0 + 0x158) = dVar8;
    *(undefined8 *)(in_x0 + 0x160) = 0xbff0000000000000;
    *(undefined8 *)(in_x0 + 0x168) = 0xbff0000000000000;
    signalSizeChange(in_x0,(QSizeF *)&local_70);
    *(undefined4 *)(in_x0 + 0x1f8) = 2;
    QQuickItem::update(this);
    QFontMetricsF::~QFontMetricsF((QFontMetricsF *)&local_20);
    return;
  }
  if (((byte)in_x0[0x208] >> 2 & 1) == 0) {
    local_30._0_8_ = 0.0;
    local_20 = setupTextLayout((double *)in_x0);
    uVar11 = local_30._0_8_;
    if (((byte)in_x0[0x208] >> 6 & 1) != 0) {
      return;
    }
    *(undefined8 *)(in_x0 + 0x140) = local_20;
    *(double *)(in_x0 + 0x148) = dVar8;
    *(undefined8 *)(in_x0 + 0x150) = in_d2;
    *(double *)(in_x0 + 0x158) = in_d3;
    dStack_18 = dVar8;
    dVar6 = (double)QQuickItem::height(this);
    updateBaseline(in_x0,(double)uVar11,(dVar6 - in_d3) - dVar7);
    goto LAB_002f9008;
  }
  in_x0[0x208] = (QQuickTextPrivate)((byte)in_x0[0x208] & 0xdf | 0x10);
  ensureDoc(in_x0);
  QTextDocument::setDefaultFont
            (*(QFont **)((*(ulong *)(in_x0 + 0x170) & 0xfffffffffffffffc) + 0x38));
  iVar4 = QQuickText::effectiveHAlign((QQuickText *)this);
  if (((byte)in_x0[0x209] >> 4 & 1) != 0) {
    if (iVar4 == 1) {
      iVar4 = 2;
    }
    else if (iVar4 == 2) {
      iVar4 = 1;
    }
  }
  QTextOption::QTextOption((QTextOption *)&local_20);
  bVar2 = local_20._1_1_ & 0xe0;
  local_20._0_2_ =
       CONCAT11(bVar2 | (byte)*(undefined4 *)(in_x0 + 0x1ec) & 0xf |
                        (*(int *)(in_x0 + 500) != 1) << 4,
                (byte)iVar4 | (byte)*(undefined4 *)(in_x0 + 0x1e4));
  QTextDocument::setDefaultTextOption
            (*(QTextOption **)((*(ulong *)(in_x0 + 0x170) & 0xfffffffffffffffc) + 0x38));
  if (((char)in_x0[0x208] < '\0') && (cVar3 = QQuickItem::widthValid(this), cVar3 != '\0')) {
    QTextDocument::setTextWidth(-1.0);
    dVar9 = (double)QTextDocument::idealWidth();
    QVar1 = in_x0[0x208];
    in_x0[0x208] = (QQuickTextPrivate)((byte)QVar1 | 0x40);
    QQuickItem::setImplicitWidth(this,dVar6 + dVar9);
    in_x0[0x208] = (QQuickTextPrivate)
                   ((byte)in_x0[0x208] & 0x80 |
                   (byte)in_x0[0x208] & 0x3f | ((byte)QVar1 >> 6 & 1) << 6);
  }
  if (((byte)in_x0[0x208] >> 6 & 1) != 0) {
    QTextOption::~QTextOption((QTextOption *)&local_20);
    return;
  }
  pQVar5 = *(QSizeF **)((*(ulong *)(in_x0 + 0x170) & 0xfffffffffffffffc) + 0x38);
  local_30._0_8_ = QQuickItem::width(this);
  local_30._8_8_ = 0xbff0000000000000;
  QTextDocument::setPageSize(pQVar5);
  cVar3 = QQuickItem::widthValid(this);
  if (cVar3 == '\0') {
LAB_002f92f4:
    dVar9 = (double)QTextDocument::idealWidth();
  }
  else {
    if (*(int *)(in_x0 + 0x1ec) == 0) {
      dVar9 = (double)QTextDocument::idealWidth();
      dVar10 = (double)availableWidth(in_x0);
      if (dVar10 <= dVar9) goto LAB_002f92f4;
    }
    dVar9 = (double)availableWidth(in_x0);
  }
  QTextDocument::setTextWidth(dVar9);
  uVar11 = QTextDocument::size();
  *(undefined8 *)(in_x0 + 0x140) = 0;
  *(undefined8 *)(in_x0 + 0x148) = 0;
  *(undefined8 *)(in_x0 + 0x150) = uVar11;
  *(double *)(in_x0 + 0x158) = dVar8;
  dVar9 = (double)QTextDocument::idealWidth();
  QFontMetricsF::QFontMetricsF(aQStack_78,(QFont *)(in_x0 + 0x180));
  dVar10 = (double)QFontMetricsF::ascent();
  dVar12 = (double)QQuickItem::height(this);
  updateBaseline(in_x0,dVar10,(dVar12 - dVar8) - dVar7);
  in_x0[0x208] = (QQuickTextPrivate)((byte)in_x0[0x208] | 0x40);
  dVar10 = (double)QQuickItem::width(this);
  cVar3 = QQuickItem::widthValid(this);
  if (cVar3 == '\0') {
    if (-1.0 < dVar9) {
      QQuickItem::setImplicitSize(this,dVar9 + dVar6,dVar7 + dVar8);
    }
  }
  else {
    dVar9 = -1.0;
  }
  in_x0[0x208] = (QQuickTextPrivate)((byte)in_x0[0x208] & 0xbf);
  QQuickItem::width(this);
  cVar3 = FUN_002f4a20();
  if ((cVar3 == '\0') && (((byte)in_x0[0x20a] >> 2 & 1) == 0)) {
    in_x0[0x20a] = (QQuickTextPrivate)((byte)in_x0[0x20a] | 4);
    updateSize();
    in_x0[0x20a] = (QQuickTextPrivate)((byte)in_x0[0x20a] & 0xfb);
  }
  else {
    if (dVar9 == -1.0) {
      QQuickItem::setImplicitHeight(this,dVar7 + dVar8);
    }
    QTextDocument::firstBlock();
    while( true ) {
      QTextBlock::layout();
      iVar4 = QTextLayout::lineCount();
      if (iVar4 != 0) break;
      QTextBlock::next();
      local_60 = local_30._0_8_;
      local_58 = local_30._8_4_;
    }
    QTextDocument::lastBlock();
    while( true ) {
      QTextBlock::layout();
      iVar4 = QTextLayout::lineCount();
      if (iVar4 != 0) break;
      QTextBlock::previous();
      local_50 = local_30._0_8_;
      local_48 = local_30._8_4_;
    }
    iVar4 = QTextBlock::lineCount();
    if ((iVar4 < 1) || (iVar4 = QTextBlock::lineCount(), iVar4 < 1)) {
      *(undefined8 *)(in_x0 + 0x160) = 0xbff0000000000000;
      *(undefined8 *)(in_x0 + 0x168) = 0xbff0000000000000;
    }
    else {
      iVar4 = QTextBlock::layout();
      local_40 = QTextLayout::lineAt(iVar4);
      iVar4 = QTextBlock::layout();
      QTextBlock::layout();
      QTextLayout::lineCount();
      local_30 = QTextLayout::lineAt(iVar4);
      uVar11 = QTextLine::horizontalAdvance();
      dVar6 = (double)QTextLine::y();
      QTextBlock::layout();
      QTextLayout::position();
      dVar6 = dVar6 + dVar10;
      dVar7 = (double)QTextLine::y();
      QTextBlock::layout();
      QTextLayout::position();
      *(undefined8 *)(in_x0 + 0x160) = uVar11;
      *(double *)(in_x0 + 0x168) = dVar6 - (dVar7 + dVar10);
    }
  }
  QFontMetricsF::~QFontMetricsF(aQStack_78);
  QTextOption::~QTextOption((QTextOption *)&local_20);
LAB_002f9008:
  signalSizeChange(in_x0,(QSizeF *)&local_70);
  *(undefined4 *)(in_x0 + 0x1f8) = 2;
  QQuickItem::update(this);
  return;
}

