// 功能：功能未能确认；可见对 QQuickTextEditPrivate::isLinkHoveredConnected、QQuickItem::window 的调用。
// rea decompile_all
// name: QQuickTextEdit::hoveredLink
// address: 0x313fac
// body: available
// range: 0x313fac-0x314083 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextEdit::hoveredLink() const */

void QQuickTextEdit::hoveredLink(void)

{
  char cVar1;
  QQuickItem *in_x0;
  long lVar2;
  QScreen *pQVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *in_x8;
  QQuickTextEditPrivate *this;
  double in_d1;
  double local_20;
  double dStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  this = *(QQuickTextEditPrivate **)(in_x0 + 8);
  cVar1 = QQuickTextEditPrivate::isLinkHoveredConnected(this);
  if (cVar1 == '\0') {
    lVar2 = QQuickItem::window(in_x0);
    if (lVar2 == 0) {
      *in_x8 = &QArrayData::shared_null;
    }
    else {
      pQVar3 = (QScreen *)QWindow::screen();
      uVar4 = QCursor::pos(pQVar3);
      uVar5 = QWindow::geometry();
      local_10 = 0;
      uStack_8 = 0;
      local_20 = (double)QQuickItem::mapToScene((QPointF *)in_x0);
      dStack_18 = (double)((int)((ulong)uVar4 >> 0x20) - (int)((ulong)uVar5 >> 0x20)) - in_d1;
      local_20 = (double)((int)uVar4 - (int)uVar5) - local_20;
      FUN_0030f370(*(undefined8 *)(this + 0x1e8),&local_20);
    }
  }
  else {
    FUN_0030f340(*(undefined8 *)(this + 0x1e8));
  }
  return;
}

