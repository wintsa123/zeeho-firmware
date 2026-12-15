// 功能：QQmlVMEMetaObject：读取 PropertyAsQObject。
// rea decompile_all
// name: QQmlVMEMetaObject::readPropertyAsQObject
// address: 0x2bd348
// body: available
// range: 0x2bd348-0x2bd3d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlVMEMetaObject::readPropertyAsQObject(int) const */

undefined8 __thiscall QQmlVMEMetaObject::readPropertyAsQObject(QQmlVMEMetaObject *this,int param_1)

{
  char cVar1;
  long *plVar2;
  QObjectWrapper *pQVar3;
  undefined8 uVar4;
  Value *local_18;
  long local_10;
  undefined8 uStack_8;
  
  plVar2 = (long *)propertyAndMethodStorageAsMemberData(this);
  if (plVar2 == (long *)0x0) {
    uVar4 = 0;
  }
  else {
    local_10 = *(long *)(this + 0x60);
    uStack_8 = *(undefined8 *)(local_10 + 8);
    FUN_00223590(&local_18,&local_10,*plVar2 + 0x10 + (long)param_1 * 8);
    cVar1 = FUN_001c05cc(local_18);
    if ((cVar1 == '\0') ||
       (pQVar3 = QV4::Value::as<QV4::QObjectWrapper>(local_18), pQVar3 == (QObjectWrapper *)0x0)) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_002427c4(*(long *)pQVar3 + 0x18);
    }
    *(undefined8 *)(local_10 + 8) = uStack_8;
  }
  return uVar4;
}

