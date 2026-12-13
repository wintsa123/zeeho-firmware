// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError、QV4::FunctionObject::name 的调用。
// rea decompile_all
// name: FUN_0022bd8c
// address: 0x22bd8c
// body: available
// range: 0x22bd8c-0x22bf2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0022bd8c(undefined8 *param_1,Value *param_2)

{
  char cVar1;
  FunctionObject *this;
  undefined8 uVar2;
  String *pSVar3;
  undefined8 uVar4;
  String *this_00;
  undefined8 *puVar5;
  long lVar6;
  ExecutionEngine *this_01;
  undefined8 *local_20;
  undefined *local_18;
  long local_10;
  undefined *local_8;
  
  this_01 = *(ExecutionEngine **)(*(long *)*param_1 + 8);
  this = QV4::Value::as<QV4::FunctionObject>(param_2);
  if (this == (FunctionObject *)0x0) {
    uVar2 = QV4::ExecutionEngine::throwTypeError(this_01);
    return uVar2;
  }
  lVar6 = *(long *)(**(long **)this + 8);
  uVar2 = *(undefined8 *)(lVar6 + 8);
  local_8 = (undefined *)QV4::FunctionObject::name(this);
  puVar5 = *(undefined8 **)(lVar6 + 8);
  *(undefined8 **)(lVar6 + 8) = puVar5 + 1;
  cVar1 = FUN_001c05cc((Value *)&local_8);
  if ((cVar1 == '\0') ||
     (pSVar3 = QV4::Value::as<QV4::String>((Value *)&local_8), pSVar3 == (String *)0x0)) {
    *puVar5 = 0;
  }
  else {
    this_00 = *(String **)pSVar3;
    *puVar5 = this_00;
    if (this_00 != (String *)0x0) {
      if (3 < *(uint *)(this_00 + 0x18)) {
        QV4::Heap::String::simplifyString(this_00);
      }
      puVar5 = *(undefined8 **)(this_00 + 8);
      FUN_001b9930(puVar5);
      local_20 = puVar5;
      goto LAB_0022be6c;
    }
  }
  local_20 = &QArrayData::shared_null;
LAB_0022be6c:
  local_18 = &DAT_0038af98;
  if (*(int *)((long)local_20 + 4) != 0) {
    QString::QString((QString *)&local_10,*(int *)((long)local_20 + 4) + 1,0);
    local_8 = (undefined *)(local_10 + *(long *)(local_10 + 0x10) + 2);
    *(undefined2 *)(local_10 + *(long *)(local_10 + 0x10)) = 0x20;
    FUN_001d5f3c(&local_20,(Value *)&local_8);
    QString::append((QString *)&local_18);
    FUN_001be5ec((QString *)&local_10);
  }
  local_8 = &DAT_0038afc8;
  QString::append((QString *)&local_18);
  FUN_001be5ec((Value *)&local_8);
  uVar4 = QV4::ExecutionEngine::newString(this_01,(QString *)&local_18);
  FUN_001be5ec((QString *)&local_18);
  FUN_001be5ec(&local_20);
  *(undefined8 *)(lVar6 + 8) = uVar2;
  return uVar4;
}

