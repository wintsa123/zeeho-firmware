// 功能：功能未能确认；函数体调用了 FUN_00212784、FUN_00214be4。
// rea decompile_all
// name: QJSValue::toQMetaObject
// address: 0x2149e4
// body: available
// range: 0x2149e4-0x214a6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QJSValue::toQMetaObject() const */

undefined8 __thiscall QJSValue::toQMetaObject(QJSValue *this)

{
  char cVar1;
  long lVar2;
  Value *this_00;
  QMetaObjectWrapper *pQVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  
  lVar2 = FUN_00212784();
  if (lVar2 == 0) {
    uVar4 = 0;
  }
  else {
    this_00 = (Value *)FUN_00214be4(this);
    plVar5 = *(long **)(lVar2 + 8);
    *(long **)(lVar2 + 8) = plVar5 + 1;
    if ((this_00 == (Value *)0x0) ||
       (pQVar3 = QV4::Value::as<QV4::QMetaObjectWrapper>(this_00),
       pQVar3 == (QMetaObjectWrapper *)0x0)) {
      lVar6 = 0;
    }
    else {
      lVar6 = *(long *)pQVar3;
    }
    *plVar5 = lVar6;
    cVar1 = FUN_001c05cc(plVar5);
    if (cVar1 == '\0') {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined8 *)(lVar6 + 0x40);
    }
    *(long **)(lVar2 + 8) = plVar5;
  }
  return uVar4;
}

