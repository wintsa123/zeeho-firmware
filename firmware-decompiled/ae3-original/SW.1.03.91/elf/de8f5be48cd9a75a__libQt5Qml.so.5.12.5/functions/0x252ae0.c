// 功能：功能未能确认；可见对 QObject::QObject、QUrl::QUrl 的调用。
// rea decompile_all
// name: FUN_00252ae0
// address: 0x252ae0
// body: available
// range: 0x252ae0-0x252bbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00252ae0(QObject *param_1,QUrl *param_2,ExecutionEngine *param_3,Value *param_4,
                 Value *param_5)

{
  FunctionObject *pFVar1;
  ulonglong uVar2;
  ExecutionEngine *pEVar3;
  undefined8 *local_8;
  
  QObject::QObject(param_1,(QObject *)0x0);
  *(undefined ***)param_1 = &PTR_LAB_003f3c80;
  *(ExecutionEngine **)(param_1 + 0x10) = param_3;
  QUrl::QUrl((QUrl *)(param_1 + 0x18),param_2);
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  if (param_4 != (Value *)0x0) {
    QV4::PersistentValue::set((PersistentValue *)(param_1 + 0x30),param_3,param_4);
  }
  pFVar1 = QV4::Value::as<QV4::FunctionObject>(param_5);
  if (pFVar1 != (FunctionObject *)0x0) {
    QV4::PersistentValue::set((PersistentValue *)(param_1 + 0x20),param_3,param_5);
  }
  pEVar3 = *(ExecutionEngine **)(param_1 + 0x10);
  local_8 = &QArrayData::shared_null;
  uVar2 = FUN_00252608(pEVar3,1,&local_8);
  QV4::PersistentValue::set((PersistentValue *)(param_1 + 0x28),pEVar3,uVar2);
  FUN_001be5ec(&local_8);
  FUN_00252994(param_1);
  return;
}

