// 功能：QQuickDesignerSupportItems：禁用 TextCursor。
// rea decompile_all
// name: QQuickDesignerSupportItems::disableTextCursor
// address: 0x3b452c
// body: available
// range: 0x3b452c-0x3b45cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickDesignerSupportItems::disableTextCursor(QQuickItem*) */

void QQuickDesignerSupportItems::disableTextCursor(QQuickItem *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  QQuickTextInput *this;
  QQuickTextEdit *this_00;
  long local_8;
  
  QQuickItem::childItems();
  puVar2 = (undefined8 *)FUN_00229d14(&local_8);
  iVar1 = *(int *)(local_8 + 0xc);
  for (; puVar2 != (undefined8 *)(local_8 + 0x10 + (long)iVar1 * 8); puVar2 = puVar2 + 1) {
    disableTextCursor((QQuickItem *)*puVar2);
  }
  this = (QQuickTextInput *)QMetaObject::cast((QObject *)&QQuickTextInput::staticMetaObject);
  if (this != (QQuickTextInput *)0x0) {
    QQuickTextInput::setCursorVisible(this,false);
  }
  this_00 = (QQuickTextEdit *)QMetaObject::cast((QObject *)&QQuickTextEdit::staticMetaObject);
  if (this_00 != (QQuickTextEdit *)0x0) {
    QQuickTextEdit::setCursorVisible(this_00,false);
  }
  FUN_002be904(&local_8);
  return;
}

