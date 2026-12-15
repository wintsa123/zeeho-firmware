// 功能：功能未能确认；可见对 QQuickImage::pixmapChange、QQuickIconImagePrivate::updateFillMode 的调用。
// rea decompile_all
// name: QQuickIconImage::pixmapChange
// address: 0x11c218
// body: available
// range: 0x11c218-0x11c2df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 326ce8e2fc96cdebcd226140f89e24c07d4e7efbda2adbf7e6622e1bec8e54e4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickIconImage::pixmapChange() */

void __thiscall QQuickIconImage::pixmapChange(QQuickIconImage *this)

{
  char cVar1;
  int iVar2;
  QQuickIconImagePrivate *this_00;
  QPainter aQStack_38 [8];
  undefined1 local_30 [16];
  QPaintDevice aQStack_20 [32];
  
  this_00 = *(QQuickIconImagePrivate **)(this + 8);
  QQuickImage::pixmapChange();
  QQuickIconImagePrivate::updateFillMode(this_00);
  if ((this_00[0x1ea] == (QQuickIconImagePrivate)0x0) && (iVar2 = QColor::alpha(), 0 < iVar2)) {
    QQuickPixmap::image();
    cVar1 = QImage::isNull();
    if (cVar1 == '\0') {
      QPainter::QPainter(aQStack_38,aQStack_20);
      QPainter::setCompositionMode(aQStack_38,5);
      local_30 = QImage::rect();
      QPainter::fillRect((QRect *)aQStack_38,(QColor *)local_30);
      QQuickPixmap::setImage((QImage *)(this_00 + 0x140));
      QPainter::~QPainter(aQStack_38);
    }
    QImage::~QImage((QImage *)aQStack_20);
  }
  return;
}

