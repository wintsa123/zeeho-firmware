// 功能：QQuickTextEdit：设置 CursorVisible。
// rea decompile_all
// name: QQuickTextEdit::setCursorVisible
// address: 0x3158ec
// body: available
// range: 0x3158ec-0x315983 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x31595c to 0x20d780 QQuickTextEdit::cursorVisibleChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextEdit::setCursorVisible(bool) */

void __thiscall QQuickTextEdit::setCursorVisible(QQuickTextEdit *this,bool param_1)

{
  byte bVar1;
  char cVar2;
  long lVar3;
  
  lVar3 = *(long *)(this + 8);
  bVar1 = *(byte *)(lVar3 + 0x230);
  if ((bool)(bVar1 >> 2 & 1) == param_1) {
    return;
  }
  *(byte *)(lVar3 + 0x230) = bVar1 & 0xf8 | bVar1 & 3 | param_1 << 2;
  if (param_1) {
    cVar2 = QQuickItem::isComponentComplete((QQuickItem *)this);
    if (cVar2 != '\0') {
      FUN_00318ab0(lVar3);
    }
  }
  else if ((bVar1 >> 5 & 1) == 0) {
    FUN_0030f9f0(*(undefined8 *)(lVar3 + 0x1e8),1);
  }
  FUN_0030f228(*(undefined8 *)(lVar3 + 0x1e8),param_1);
  cursorVisibleChanged(this,(bool)(*(byte *)(lVar3 + 0x230) >> 2 & 1));
  return;
}

