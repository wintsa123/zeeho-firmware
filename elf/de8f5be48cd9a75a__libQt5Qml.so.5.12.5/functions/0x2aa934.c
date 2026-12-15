// 功能：功能未能确认；可见对 ExecutionContext::getPropertyAndBase 的调用。
// rea decompile_all
// name: QV4::Runtime::method_callName
// address: 0x2aa934
// body: available
// range: 0x2aa934-0x2aaa93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Runtime::method_callName(QV4::ExecutionEngine*, int, QV4::Value*, int) */

undefined8
QV4::Runtime::method_callName(ExecutionEngine *param_1,int param_2,Value *param_3,int param_4)

{
  String *pSVar1;
  FunctionObject *pFVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  Value *local_30;
  undefined8 *local_28;
  undefined8 *local_20;
  undefined8 local_18;
  ExecutionEngine *local_10;
  undefined8 local_8;
  
  local_8 = *(undefined8 *)(param_1 + 8);
  uVar6 = -(ulong)((uint)param_2 >> 0x1f) & 0xfffffff800000000 | (ulong)(uint)param_2 << 3;
  local_10 = param_1;
  FUN_00223574(&local_30,&local_10,param_3,param_4);
  uVar4 = *(undefined8 *)(**(long **)(*(long *)(*(long *)param_1 + 0x18) + 8) + uVar6);
  local_28 = *(undefined8 **)(local_10 + 8);
  *(undefined8 **)(local_10 + 8) = local_28 + 1;
  *local_28 = uVar4;
  pSVar1 = (String *)FUN_001d62f8();
  local_18 = ExecutionContext::getPropertyAndBase
                       ((ExecutionContext *)(*(long *)(*(long *)param_1 + 0x20) + 8),pSVar1,local_30
                       );
  puVar5 = *(undefined8 **)(local_10 + 8);
  *(undefined8 **)(local_10 + 8) = puVar5 + 1;
  local_20 = puVar5;
  pFVar2 = Value::as<QV4::FunctionObject>((Value *)&local_18);
  if (pFVar2 == (FunctionObject *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined8 *)pFVar2;
  }
  *puVar5 = uVar4;
  if (param_1[0x10] == (ExecutionEngine)0x0) {
    lVar3 = FUN_00223790(&local_20);
    if (lVar3 == 0) {
      FUN_001d6254((Value *)&local_18,
                   *(undefined8 *)(**(long **)(*(long *)(*(long *)param_1 + 0x18) + 8) + uVar6));
      uVar4 = FUN_002a7910(param_1,local_30,(Value *)&local_18);
      FUN_001be5ec((Value *)&local_18);
    }
    else {
      uVar4 = FUN_00218594(puVar5,local_30,param_3,param_4);
    }
  }
  else {
    uVar4 = 0;
  }
  *(undefined8 *)(local_10 + 8) = local_8;
  return uVar4;
}

