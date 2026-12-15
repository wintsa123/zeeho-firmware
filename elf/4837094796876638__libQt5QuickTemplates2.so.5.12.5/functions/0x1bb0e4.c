// 功能：功能未能确认；可见对 opacityChanged、activeFocusChanged 的调用。
// rea decompile_all
// name: QQuickPopup::itemChange
// address: 0x1bb0e4
// body: available
// range: 0x1bb0e4-0x1bb15f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1bb138 to 0x1bbc50 FUN_001bbc50 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1bb13c to 0x189920 QQuickPopup::activeFocusChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1bb140 to 0x1858c0 QQuickPopup::opacityChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1bb14c to 0x1bbd20 FUN_001bbd20 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickPopup::itemChange(QQuickItem::ItemChange, QQuickItem::ItemChangeData const&) */

void __thiscall QQuickPopup::itemChange(QQuickPopup *this,int param_2,char *param_3)

{
  char cVar1;
  long lVar2;
  
  if (param_2 == 5) {
    opacityChanged(this);
    return;
  }
  if (param_2 == 6) {
    activeFocusChanged(this);
    return;
  }
  if (param_2 != 3) {
    return;
  }
  lVar2 = *(long *)(this + 8);
  cVar1 = isComponentComplete(this);
  if ((cVar1 == '\0') || ((*(uint *)(lVar2 + 0xf4) >> 4 & 1) == 0)) {
    return;
  }
  if (*param_3 == '\0') {
    FUN_001bbd20(*(undefined8 *)(lVar2 + 0x120));
    return;
  }
  FUN_001bbc50();
  return;
}

