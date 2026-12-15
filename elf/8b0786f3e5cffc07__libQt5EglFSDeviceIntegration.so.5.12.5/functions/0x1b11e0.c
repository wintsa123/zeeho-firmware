// 功能：功能未能确认；可见对 QImage::hasAlphaChannel、QPainter::QPainter 的调用。
// rea decompile_all
// name: FUN_001b11e0
// address: 0x1b11e0
// body: available
// range: 0x1b11e0-0x1b128f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001b11e0(long param_1,QRegion *param_2)

{
  char cVar1;
  QColor *pQVar2;
  QColor *pQVar3;
  QPainter aQStack_18 [8];
  QColor aQStack_10 [16];
  
  QRegion::operator|=((QRegion *)(param_1 + 0x38),param_2);
  cVar1 = QImage::hasAlphaChannel();
  if (cVar1 != '\0') {
    QPainter::QPainter(aQStack_18,(QPaintDevice *)(param_1 + 0x18));
    QPainter::setCompositionMode(aQStack_18,3);
    pQVar2 = (QColor *)QRegion::begin();
    pQVar3 = (QColor *)QRegion::end();
    for (; pQVar3 != pQVar2; pQVar2 = pQVar2 + 0x10) {
      QColor::QColor(aQStack_10,0x13);
      QPainter::fillRect((QRect *)aQStack_18,pQVar2);
    }
    QPainter::~QPainter(aQStack_18);
  }
  return;
}

