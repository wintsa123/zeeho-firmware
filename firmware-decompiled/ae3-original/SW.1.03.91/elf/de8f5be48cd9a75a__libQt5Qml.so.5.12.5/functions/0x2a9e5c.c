// 功能：功能未能确认；可见对 ordinaryToPrimitive、ExecutionEngine::throwTypeError 的调用。
// rea decompile_all
// name: QV4::RuntimeHelpers::objectDefaultValue
// address: 0x2a9e5c
// body: available
// range: 0x2a9e5c-0x2a9fbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::RuntimeHelpers::objectDefaultValue(QV4::Object const*, int) */

undefined8 QV4::RuntimeHelpers::objectDefaultValue(Object *param_1,int param_2)

{
  char cVar1;
  FunctionObject *pFVar2;
  undefined8 uVar3;
  long lVar4;
  String *pSVar5;
  ExecutionEngine *this;
  undefined8 *puVar6;
  undefined8 *local_28;
  undefined8 *local_20;
  undefined8 local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  this = *(ExecutionEngine **)(**(long **)param_1 + 8);
  if (this[0x10] != (ExecutionEngine)0x0) {
    return 0;
  }
  lVar4 = *(long *)(this + 0x420);
  if (param_2 == 1) {
    pSVar5 = (String *)(lVar4 + 0x30);
  }
  else {
    pSVar5 = (String *)(lVar4 + 0x38);
    if (param_2 != 2) {
      pSVar5 = (String *)(lVar4 + 0x40);
    }
  }
  uStack_8 = *(undefined8 *)(this + 8);
  local_10 = this;
  local_18 = FUN_0021655c(param_1,*(long *)(this + 0x428) + 0x40,0,0);
  puVar6 = *(undefined8 **)(local_10 + 8);
  *(undefined8 **)(local_10 + 8) = puVar6 + 1;
  local_28 = puVar6;
  pFVar2 = Value::as<QV4::FunctionObject>((Value *)&local_18);
  if (pFVar2 == (FunctionObject *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined8 *)pFVar2;
  }
  *puVar6 = uVar3;
  if (this[0x10] == (ExecutionEngine)0x0) {
    lVar4 = FUN_00223790(&local_28);
    if (lVar4 == 0) {
      if (pSVar5 == (String *)(*(long *)(this + 0x420) + 0x40)) {
        pSVar5 = (String *)(*(long *)(this + 0x420) + 0x30);
      }
      uVar3 = ordinaryToPrimitive(this,param_1,pSVar5);
      goto LAB_002a9f54;
    }
    local_18 = FUN_00218594(puVar6,param_1,pSVar5,1);
    FUN_00214bc4(&local_20,&local_10,(Value *)&local_18);
    if (this[0x10] == (ExecutionEngine)0x0) {
      cVar1 = FUN_00212538(local_20);
      if (cVar1 == '\0') {
        uVar3 = *local_20;
      }
      else {
        uVar3 = ExecutionEngine::throwTypeError(this);
      }
      goto LAB_002a9f54;
    }
  }
  uVar3 = 0;
LAB_002a9f54:
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar3;
}

