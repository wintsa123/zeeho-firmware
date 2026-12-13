// 功能：QQmlVMEMetaObject：读取 PropertyAsVariant。
// rea decompile_all
// name: QQmlVMEMetaObject::readPropertyAsVariant
// address: 0x2bd3d8
// body: available
// range: 0x2bd3d8-0x2bd497 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlVMEMetaObject::readPropertyAsVariant(int) const */

void QQmlVMEMetaObject::readPropertyAsVariant(int param_1)

{
  Value *this;
  long *plVar1;
  QObjectWrapper *pQVar2;
  int in_w1;
  QVariant *in_x8;
  undefined8 local_8;
  
  plVar1 = (long *)propertyAndMethodStorageAsMemberData((QQmlVMEMetaObject *)(ulong)(uint)param_1);
  if (plVar1 == (long *)0x0) {
    *(undefined8 *)in_x8 = 0;
    *(undefined4 *)(in_x8 + 8) = 0x80000000;
  }
  else {
    this = (Value *)(*plVar1 + 0x10 + (long)in_w1 * 8);
    pQVar2 = QV4::Value::as<QV4::QObjectWrapper>(this);
    if (pQVar2 == (QObjectWrapper *)0x0) {
      plVar1 = (long *)FUN_0024cac8(this);
      if (plVar1 == (long *)0x0) {
        QV4::ExecutionEngine::toVariant
                  (*(Value **)((QQmlVMEMetaObject *)(ulong)(uint)param_1 + 0x60),(int)this,true);
      }
      else {
        ::QVariant::QVariant(in_x8,*(QVariant **)(*plVar1 + 0x20));
      }
    }
    else {
      local_8 = FUN_002427c4(*(long *)pQVar2 + 0x18);
      ::QVariant::QVariant(in_x8,0x27,&local_8,1);
    }
  }
  return;
}

