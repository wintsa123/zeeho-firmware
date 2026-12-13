// 功能：功能未能确认；可见对 ExecutionContext::getPropertyAndBase、QString::fromLatin1_helper 的调用。
// rea decompile_all
// name: QV4::Runtime::method_callPossiblyDirectEval
// address: 0x2aa7d8
// body: available
// range: 0x2aa7d8-0x2aa933 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Runtime::method_callPossiblyDirectEval(QV4::ExecutionEngine*, QV4::Value*, int) */

undefined8
QV4::Runtime::method_callPossiblyDirectEval(ExecutionEngine *param_1,Value *param_2,int param_3)

{
  FunctionObject *pFVar1;
  long lVar2;
  undefined8 uVar3;
  EvalFunction *this;
  long lVar4;
  Value *local_38;
  EvalFunction *local_30;
  undefined8 local_28;
  ExecutionEngine *local_20;
  undefined8 local_18;
  undefined8 local_10;
  char *local_8;
  
  local_18 = *(undefined8 *)(param_1 + 8);
  local_20 = param_1;
  FUN_00223574(&local_38,&local_20);
  local_10 = ExecutionContext::getPropertyAndBase
                       ((ExecutionContext *)(*(long *)(*(long *)param_1 + 0x20) + 8),
                        (String *)(*(long *)(param_1 + 0x420) + 0xd0),local_38);
  this = *(EvalFunction **)(local_20 + 8);
  *(EvalFunction **)(local_20 + 8) = this + 8;
  local_30 = this;
  pFVar1 = Value::as<QV4::FunctionObject>((Value *)&local_10);
  if (pFVar1 == (FunctionObject *)0x0) {
    lVar4 = 0;
  }
  else {
    lVar4 = *(long *)pFVar1;
  }
  *(long *)this = lVar4;
  if (param_1[0x10] == (ExecutionEngine)0x0) {
    lVar2 = FUN_00223790(&local_30);
    if (lVar2 == 0) {
      FUN_001d5efc((Value *)&local_10,&DAT_00384340);
      local_28 = QString::fromLatin1_helper(local_8,(int)local_10);
      uVar3 = FUN_002a7910(param_1,local_38,&local_28);
      FUN_001be5ec(&local_28);
    }
    else if (lVar4 == *(long *)(*(long *)(param_1 + 0x408) + 0x220)) {
      uVar3 = EvalFunction::evalCall(this,local_38,param_2,param_3,true);
    }
    else {
      uVar3 = FUN_00218594(this,local_38,param_2,param_3);
    }
  }
  else {
    uVar3 = 0;
  }
  *(undefined8 *)(local_20 + 8) = local_18;
  return uVar3;
}

