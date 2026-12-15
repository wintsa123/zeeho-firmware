// 功能：功能未能确认；可见对 QVariant::userType、QVariant::toString 的调用。
// rea decompile_all
// name: QJSValue::toBool
// address: 0x21314c
// body: available
// range: 0x21314c-0x21320f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QJSValue::toBool() const */

undefined1 __thiscall QJSValue::toBool(QJSValue *this)

{
  undefined1 uVar1;
  int iVar2;
  ulong *puVar3;
  ExecutionEngine *this_00;
  undefined1 auStack_10 [8];
  long local_8;
  
  puVar3 = (ulong *)FUN_00212654(this,auStack_10);
  if (puVar3 == (ulong *)0x0) {
    FUN_00214bf4(this);
    iVar2 = ::QVariant::userType();
    if (iVar2 == 10) {
      ::QVariant::toString();
      uVar1 = 0 < *(int *)(local_8 + 4);
      FUN_001be5ec(&local_8);
    }
    else {
      uVar1 = ::QVariant::toBool();
    }
  }
  else {
    if (*puVar3 >> 0x31 == 1) {
      uVar1 = (int)*puVar3 != 0;
    }
    else {
      uVar1 = QV4::Value::toBooleanImpl();
    }
    this_00 = (ExecutionEngine *)FUN_00212784(this);
    if ((this_00 != (ExecutionEngine *)0x0) && (this_00[0x10] != (ExecutionEngine)0x0)) {
      uVar1 = 0;
      QV4::ExecutionEngine::catchException(this_00,(QVector *)0x0);
    }
  }
  return uVar1;
}

