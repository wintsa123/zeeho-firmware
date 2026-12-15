// 功能：QQuickTextInputPrivate：设置 BlinkingCursorEnabled。
// rea decompile_all
// name: QQuickTextInputPrivate::setBlinkingCursorEnabled
// address: 0x304844
// body: available
// range: 0x304844-0x30493f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextInputPrivate::setBlinkingCursorEnabled(bool) */

void __thiscall
QQuickTextInputPrivate::setBlinkingCursorEnabled(QQuickTextInputPrivate *this,bool param_1)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  QObject *pQVar3;
  undefined8 uVar4;
  code *local_40;
  undefined8 uStack_38;
  code *local_30;
  undefined8 local_28;
  code *local_20;
  undefined8 uStack_18;
  code *local_10;
  undefined8 uStack_8;
  
  if (this[0x268] != (QQuickTextInputPrivate)param_1) {
    this[0x268] = (QQuickTextInputPrivate)param_1;
    updateCursorBlinking(this);
    if (param_1) {
      uVar1 = QGuiApplication::styleHints();
      uVar4 = *(undefined8 *)(this + 8);
      local_40 = QStyleHints::cursorFlashTimeChanged;
      uStack_38 = 0;
      local_30 = updateCursorBlinking;
      local_28 = 0;
      puVar2 = operator_new(0x20);
      *puVar2 = 1;
      *(undefined1 **)(puVar2 + 2) = &LAB_0030b5f8;
      *(code **)(puVar2 + 4) = local_30;
      *(undefined8 *)(puVar2 + 6) = local_28;
      QObject::connectImpl
                (&local_10,uVar1,&local_40,uVar4,&local_30,puVar2,0,0,&QStyleHints::staticMetaObject
                );
      QMetaObject::Connection::~Connection(&local_10);
    }
    else {
      pQVar3 = (QObject *)QGuiApplication::styleHints();
      local_20 = QStyleHints::cursorFlashTimeChanged;
      uStack_18 = 0;
      local_10 = updateCursorBlinking;
      uStack_8 = 0;
      QObject::disconnectImpl
                (pQVar3,&local_20,*(QObject **)(this + 8),&local_10,
                 (QMetaObject *)&QStyleHints::staticMetaObject);
    }
  }
  return;
}

