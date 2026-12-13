// 功能：QQuickTextInputPrivate：发出 CursorPositionChanged。
// rea decompile_all
// name: QQuickTextInputPrivate::emitCursorPositionChanged
// address: 0x305650
// body: available
// range: 0x305650-0x305757 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextInputPrivate::emitCursorPositionChanged() */

char __thiscall QQuickTextInputPrivate::emitCursorPositionChanged(QQuickTextInputPrivate *this)

{
  char cVar1;
  QQuickTextInput *this_00;
  undefined *local_20;
  undefined4 local_18;
  long local_10;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(int *)(this + 0x264) == *(int *)(this + 0x274)) {
    cVar1 = '\0';
  }
  else {
    this_00 = *(QQuickTextInput **)(this + 8);
    *(int *)(this + 0x274) = *(int *)(this + 0x264);
    QQuickTextInput::updateCursorRectangle(SUB81(this_00,0));
    QQuickTextInput::cursorPositionChanged(this_00);
    cVar1 = FUN_0030b8f0(this);
    if (cVar1 == '\0') {
      if (*(int *)(this + 0x25c) != *(int *)(this + 0x264)) {
        *(int *)(this + 0x25c) = *(int *)(this + 0x264);
        QQuickTextInput::selectionStartChanged(this_00);
      }
      if (*(int *)(this + 0x260) != *(int *)(this + 0x264)) {
        *(int *)(this + 0x260) = *(int *)(this + 0x264);
        QQuickTextInput::selectionEndChanged(this_00);
      }
    }
    cVar1 = QAccessible::isActive();
    if ((cVar1 == '\0') || (local_10 = FUN_0030bac4(this_00,0x2a), local_10 == 0)) {
      cVar1 = '\x01';
    }
    else {
      local_8 = 0xffffffff;
      local_4 = *(undefined4 *)(this + 0x264);
      local_20 = &QQmlColorProvider::typeinfo;
      local_18 = 0x11b;
      QAccessible::updateAccessibility((QAccessibleEvent *)&local_20);
      QAccessibleTextCursorEvent::~QAccessibleTextCursorEvent
                ((QAccessibleTextCursorEvent *)&local_20);
    }
  }
  return cVar1;
}

