// 功能：QQuickTextEdit：更新 尺寸。
// rea decompile_all
// name: QQuickTextEdit::updateSize
// address: 0x31421c
// body: available
// range: 0x31421c-0x31458f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextEdit::updateSize() */

void QQuickTextEdit::updateSize(void)

{
  byte bVar1;
  char cVar2;
  QQuickItem *in_x0;
  QQuickTextEditPrivate *this;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  undefined8 uVar8;
  double in_d1;
  QFontMetricsF aQStack_8 [8];
  
  this = *(QQuickTextEditPrivate **)(in_x0 + 8);
  cVar2 = QQuickItem::isComponentComplete(in_x0);
  if (cVar2 == '\0') {
    this[0x230] = (QQuickTextEditPrivate)((byte)this[0x230] | 1);
  }
  else {
    leftPadding((QQuickTextEdit *)in_x0);
    rightPadding((QQuickTextEdit *)in_x0);
    dVar3 = (double)QTextDocument::idealWidth();
    cVar2 = QQuickItem::widthValid(in_x0);
    if (cVar2 == '\0') {
      if ((*(int *)(this + 0x218) == 0) &&
         (dVar4 = (double)QTextDocument::textWidth(), dVar4 != dVar3)) {
        dVar4 = dVar3;
      }
      else {
        dVar4 = -1.0;
      }
      QTextDocument::setTextWidth(dVar4);
    }
    else {
      if ((((byte)this[0x230] >> 6 & 1) == 0) &&
         (QQuickItem::implicitWidthChanged(in_x0), ((byte)this[0x230] >> 6 & 1) != 0)) {
        return;
      }
      if (((byte)this[0x230] >> 6 & 1) != 0) {
        QTextDocument::setTextWidth(-1.0);
        dVar4 = (double)QTextDocument::idealWidth();
        bVar1 = (byte)this[0x231] >> 4;
        this[0x231] = (QQuickTextEditPrivate)((byte)this[0x231] | 0x10);
        cVar2 = QQuickTextEditPrivate::isImplicitResizeEnabled(this);
        if (cVar2 != '\0') {
          dVar5 = (double)leftPadding((QQuickTextEdit *)in_x0);
          dVar6 = (double)rightPadding((QQuickTextEdit *)in_x0);
          QQuickItem::setImplicitWidth(in_x0,dVar5 + dVar4 + dVar6);
        }
        this[0x231] = (QQuickTextEditPrivate)
                      ((byte)this[0x231] & 0xe0 | (byte)this[0x231] & 0xf | (bVar1 & 1) << 4);
        if ((bVar1 & 1) != 0) {
          return;
        }
      }
      dVar4 = (double)QTextDocument::textWidth();
      dVar5 = (double)QQuickItem::width(in_x0);
      if (dVar4 != dVar5) {
        dVar3 = (double)QQuickItem::width(in_x0);
        dVar4 = (double)leftPadding((QQuickTextEdit *)in_x0);
        dVar5 = (double)rightPadding((QQuickTextEdit *)in_x0);
        QTextDocument::setTextWidth((dVar3 - dVar4) - dVar5);
        dVar3 = (double)QTextDocument::idealWidth();
      }
    }
    QFontMetricsF::QFontMetricsF(aQStack_8,(QFont *)(this + 0x1c0));
    cVar2 = QTextDocument::isEmpty();
    if (cVar2 == '\0') {
      QTextDocument::size();
    }
    else {
      dVar4 = (double)QFontMetricsF::height();
      in_d1 = (double)(int)dVar4;
    }
    cVar2 = QQuickTextEditPrivate::isImplicitResizeEnabled(this);
    if (cVar2 != '\0') {
      cVar2 = QQuickItem::widthValid(in_x0);
      if (cVar2 == '\0') {
        dVar4 = (double)leftPadding((QQuickTextEdit *)in_x0);
        dVar5 = (double)rightPadding((QQuickTextEdit *)in_x0);
        dVar6 = (double)topPadding((QQuickTextEdit *)in_x0);
        dVar7 = (double)bottomPadding((QQuickTextEdit *)in_x0);
        QQuickItem::setImplicitSize(in_x0,dVar4 + dVar3 + dVar5,dVar6 + in_d1 + dVar7);
      }
      else {
        dVar4 = (double)topPadding((QQuickTextEdit *)in_x0);
        dVar5 = (double)bottomPadding((QQuickTextEdit *)in_x0);
        QQuickItem::setImplicitHeight(in_x0,dVar4 + in_d1 + dVar5);
      }
    }
    dVar4 = (double)leftPadding((QQuickTextEdit *)in_x0);
    uVar8 = QTextDocument::size();
    dVar5 = (double)QQuickItem::width(in_x0);
    dVar6 = (double)leftPadding((QQuickTextEdit *)in_x0);
    dVar7 = (double)rightPadding((QQuickTextEdit *)in_x0);
    effectiveHAlign((QQuickTextEdit *)in_x0);
    dVar5 = (double)FUN_00319ee8(uVar8,(dVar5 - dVar6) - dVar7);
    uVar8 = 0;
    if (dVar5 <= 0.0) {
      dVar5 = 0.0;
    }
    *(double *)(this + 400) = dVar4 + dVar5;
    dVar4 = (double)topPadding((QQuickTextEdit *)in_x0);
    QTextDocument::size();
    dVar5 = (double)QQuickItem::height(in_x0);
    dVar6 = (double)topPadding((QQuickTextEdit *)in_x0);
    dVar7 = (double)bottomPadding((QQuickTextEdit *)in_x0);
    dVar5 = (double)FUN_00319f18(uVar8,(dVar5 - dVar6) - dVar7,*(undefined4 *)(this + 0x210));
    *(double *)(this + 0x198) = dVar4 + dVar5;
    dVar4 = (double)QFontMetricsF::ascent();
    QQuickItem::setBaselineOffset
              (in_x0,dVar4 + *(double *)(this + 0x198) + *(double *)(this + 0x188));
    cVar2 = FUN_00311728(*(undefined8 *)(this + 0x178),dVar3);
    if ((cVar2 == '\0') ||
       (cVar2 = FUN_00311728(*(undefined8 *)(this + 0x180),in_d1), cVar2 == '\0')) {
      *(double *)(this + 0x178) = dVar3;
      *(double *)(this + 0x180) = in_d1;
      contentSizeChanged((QQuickTextEdit *)in_x0);
      updateTotalLines((QQuickTextEdit *)in_x0);
    }
    QFontMetricsF::~QFontMetricsF(aQStack_8);
  }
  return;
}

