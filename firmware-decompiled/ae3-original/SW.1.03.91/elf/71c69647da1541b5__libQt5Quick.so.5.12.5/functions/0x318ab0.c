// 功能：功能未能确认；可见对 QQuickTextEdit::cursorRectangle、QMetaObject::className 的调用。
// rea decompile_all
// name: FUN_00318ab0
// address: 0x318ab0
// body: available
// range: 0x318ab0-0x318b37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00318ab0(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 long param_5)

{
  undefined8 uVar1;
  QQuickTextEdit *this;
  long lVar2;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if ((*(byte *)(param_5 + 0x230) >> 3 & 1) == 0) {
    return;
  }
  this = *(QQuickTextEdit **)(param_5 + 8);
  lVar2 = *(long *)(param_5 + 0x1d0);
  *(byte *)(param_5 + 0x230) = *(byte *)(param_5 + 0x230) & 0xf7;
  if (lVar2 != 0) {
    local_20 = QQuickTextEdit::cursorRectangle(this);
    uStack_18 = param_2;
    local_10 = param_3;
    uStack_8 = param_4;
    uVar1 = QMetaObject::className();
    uVar1 = FUN_00319c74(lVar2,this,&local_20,uVar1);
    *(undefined8 *)(param_5 + 0x1d8) = uVar1;
  }
  *(undefined4 *)(param_5 + 0x228) = 2;
  QQuickItem::update((QQuickItem *)this);
  return;
}

