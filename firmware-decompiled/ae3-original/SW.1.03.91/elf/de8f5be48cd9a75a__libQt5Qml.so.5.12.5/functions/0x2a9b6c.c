// 功能：功能未能确认；可见对 ExecutionEngine::throwTypeError、Object::checkedInstanceOf 的调用。
// rea decompile_all
// name: QV4::Runtime::method_instanceof
// address: 0x2a9b6c
// body: available
// range: 0x2a9b6c-0x2a9cb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Runtime::method_instanceof(QV4::ExecutionEngine*, QV4::Value const&, QV4::Value const&) */

ulong QV4::Runtime::method_instanceof(ExecutionEngine *param_1,Value *param_2,Value *param_3)

{
  Value *this;
  ulong uVar1;
  FunctionObject *pFVar2;
  Value *local_28;
  undefined8 local_20;
  undefined8 local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  this = (Value *)FUN_00214b08(param_3);
  if (this == (Value *)0x0) {
    uVar1 = ExecutionEngine::throwTypeError(param_1);
  }
  else {
    pFVar2 = Value::as<QV4::FunctionObject>(this);
    if (((pFVar2 == (FunctionObject *)0x0) ||
        (*(long *)(**(long **)pFVar2 + 0x20) != *(long *)(*(long *)(param_1 + 0x408) + 0x60))) ||
       (*(char *)(*(long *)(*(long *)(**(long **)pFVar2 + 0x40) + 0x10) + 1) != '\0')) {
      uStack_8 = *(undefined8 *)(param_1 + 8);
      local_10 = param_1;
      local_18 = FUN_0021655c(this,*(undefined8 *)(param_1 + 0x428),0,0);
      FUN_00214bc4(&local_28,&local_10,&local_18);
      if (*(long *)local_28 == 0) {
        uVar1 = (**(code **)(*(long *)(**(long **)this + 0x10) + 0x98))(this,param_2);
      }
      else {
        pFVar2 = Value::as<QV4::FunctionObject>(local_28);
        if (pFVar2 == (FunctionObject *)0x0) {
          uVar1 = ExecutionEngine::throwTypeError(param_1);
        }
        else {
          local_18 = FUN_00218594(pFVar2,param_3,param_2,1);
          FUN_00214bc4(&local_20,&local_10,&local_18);
          uVar1 = FUN_0022350c(local_20);
          uVar1 = uVar1 & 0xff | 0x3000000000000;
        }
      }
      *(undefined8 *)(local_10 + 8) = uStack_8;
    }
    else {
      uVar1 = Object::checkedInstanceOf(param_1,pFVar2,param_2);
    }
  }
  return uVar1;
}

