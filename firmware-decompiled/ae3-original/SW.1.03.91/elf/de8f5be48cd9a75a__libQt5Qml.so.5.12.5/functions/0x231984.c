// 功能：功能未能确认；可见对 QJsonArray::size、QV4::ExecutionEngine::newArrayObject 的调用。
// rea decompile_all
// name: FUN_00231984
// address: 0x231984
// body: available
// range: 0x231984-0x231a87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00231984(ExecutionEngine *param_1,int param_2)

{
  uint uVar1;
  undefined8 uVar2;
  Object *this;
  int iVar3;
  undefined8 *local_30;
  ExecutionEngine *local_28;
  undefined8 uStack_20;
  QJsonValue aQStack_18 [24];
  
  uStack_20 = *(undefined8 *)(param_1 + 8);
  local_28 = param_1;
  uVar1 = QJsonArray::size();
  uVar2 = QV4::ExecutionEngine::newArrayObject(param_1,0);
  this = *(Object **)(local_28 + 8);
  *(Object **)(local_28 + 8) = this + 8;
  *(undefined8 *)this = uVar2;
  QV4::ArrayData::realloc(this,0,uVar1,0);
  FUN_00223574(&local_30,&local_28);
  for (iVar3 = 0; iVar3 < (int)uVar1; iVar3 = iVar3 + 1) {
    QJsonArray::at(param_2);
    uVar2 = FUN_00231838(param_1,aQStack_18);
    *local_30 = uVar2;
    (**(code **)(*(long *)(**(long **)(*(long *)this + 0x10) + 0x10) + 0xd8))(this,iVar3);
    QJsonValue::~QJsonValue(aQStack_18);
  }
  QV4::Object::setArrayLengthUnchecked(this,uVar1);
  uVar2 = *(undefined8 *)this;
  *(undefined8 *)(local_28 + 8) = uStack_20;
  return uVar2;
}

