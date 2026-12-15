// 功能：功能未能确认；可见对 QMetaObject::enumeratorCount、QMetaObject::enumerator 的调用。
// rea decompile_all
// name: QV4::QMetaObjectWrapper::init
// address: 0x253558
// body: available
// range: 0x253558-0x25364b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::QMetaObjectWrapper::init(QV4::ExecutionEngine*) */

void QV4::QMetaObjectWrapper::init(ExecutionEngine *param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  ulong local_30;
  QString aQStack_28 [8];
  undefined1 local_20 [16];
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar6 = *(undefined8 *)(*(long *)param_1 + 0x40);
  for (iVar5 = 0; iVar1 = QMetaObject::enumeratorCount(), iVar5 < iVar1; iVar5 = iVar5 + 1) {
    auVar7 = QMetaObject::enumerator((int)uVar6);
    local_20 = auVar7;
    for (iVar1 = 0; iVar2 = QMetaEnum::keyCount(), iVar1 < iVar2; iVar1 = iVar1 + 1) {
      uVar3 = QMetaEnum::key((int)local_20);
      uVar4 = QMetaEnum::value((int)local_20);
      FUN_001d5efc(&local_10,uVar3);
      FUN_00259bfc(aQStack_28,local_10,uStack_8);
      local_30 = uVar4 & 0xffffffff | 0x3800000000000;
      Object::defineReadonlyProperty((Object *)param_1,aQStack_28,(Value *)&local_30);
      FUN_001be5ec(aQStack_28);
    }
  }
  return;
}

