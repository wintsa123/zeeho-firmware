// 功能：QQuickSwipe：设置 Behind。
// rea decompile_all
// name: QQuickSwipe::setBehind
// address: 0x1cc7fc
// body: available
// range: 0x1cc7fc-0x1cc8ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1cc834 to 0x1cc5d8 FUN_001cc5d8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1cc858 to 0x1cc618 FUN_001cc618 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1cc89c to 0x187e20 QQuickSwipe::behindChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickSwipe::setBehind(QQmlComponent*) */

void __thiscall QQuickSwipe::setBehind(QQuickSwipe *this,QQmlComponent *param_1)

{
  long lVar1;
  undefined1 auVar2 [16];
  
  lVar1 = *(long *)(this + 8);
  if (*(QQmlComponent **)(lVar1 + 0xd8) == param_1) {
    return;
  }
  if ((*(long *)(lVar1 + 0xd0) != 0) || (*(long *)(lVar1 + 0xe0) != 0)) {
    FUN_001cc5d8(lVar1);
    return;
  }
  auVar2 = FUN_001cc1e0(*(undefined8 *)(lVar1 + 0x80));
  if ((auVar2._0_8_ & 0xff) == 0) {
    FUN_001cc618(lVar1);
    return;
  }
  *(long *)(lVar1 + 0xd8) = auVar2._8_8_;
  if (auVar2._8_8_ == 0) {
    if (*(long **)(lVar1 + 0xf0) != (long *)0x0) {
      (**(code **)(**(long **)(lVar1 + 0xf0) + 0x20))();
    }
    *(undefined8 *)(lVar1 + 0xf0) = 0;
  }
  FUN_001cc658(lVar1);
  QQuickItem::setFiltersChildMouseEvents(SUB81(*(undefined8 *)(lVar1 + 0x70),0));
  behindChanged(this);
  return;
}

