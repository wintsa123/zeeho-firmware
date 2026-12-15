// 功能：QQuickIconLabel：设置 颜色。
// rea decompile_all
// name: QQuickIconLabel::setColor
// address: 0x11d5fc
// body: available
// range: 0x11d5fc-0x11d65f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 326ce8e2fc96cdebcd226140f89e24c07d4e7efbda2adbf7e6622e1bec8e54e4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11d64c to 0x118df0 <EXTERNAL>::QQuickText::setColor (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickIconLabel::setColor(QColor const&) */

void __thiscall QQuickIconLabel::setColor(QQuickIconLabel *this,QColor *param_1)

{
  char cVar1;
  QColor *pQVar2;
  long lVar3;
  
  lVar3 = *(long *)(this + 8);
  pQVar2 = (QColor *)(lVar3 + 400);
  cVar1 = QColor::operator==(pQVar2,param_1);
  if (cVar1 == '\0') {
    QColor::operator=(pQVar2,param_1);
    pQVar2 = *(QColor **)(lVar3 + 0x1b8);
    if (pQVar2 != (QColor *)0x0) {
      QQuickText::setColor(pQVar2);
      return;
    }
  }
  return;
}

