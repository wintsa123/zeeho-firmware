// 功能：功能未能确认；可见对 Value::toPropertyKey、ExecutionEngine::throwTypeError 的调用。
// rea decompile_all
// name: QV4::Runtime::method_callElement
// address: 0x2aa6c8
// body: available
// range: 0x2aa6c8-0x2aa7d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Runtime::method_callElement(QV4::ExecutionEngine*, QV4::Value*, QV4::Value const&,
   QV4::Value*, int) */

undefined8
QV4::Runtime::method_callElement
          (ExecutionEngine *param_1,Value *param_2,Value *param_3,Value *param_4,int param_5)

{
  undefined8 uVar1;
  FunctionObject *pFVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *local_28;
  undefined8 *local_20;
  undefined8 local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  uStack_8 = *(undefined8 *)(param_1 + 8);
  local_10 = param_1;
  uVar1 = FUN_002183c0(param_2,param_1,param_3,param_4,param_5);
  puVar5 = *(undefined8 **)(local_10 + 8);
  *(undefined8 **)(local_10 + 8) = puVar5 + 1;
  *puVar5 = uVar1;
  local_18 = Value::toPropertyKey(param_3,param_1);
  FUN_002ad4a4(&local_28,&local_10,(Value *)&local_18);
  if (param_1[0x10] == (ExecutionEngine)0x0) {
    local_18 = FUN_002165b8(puVar5,*local_28,0,0);
    puVar4 = *(undefined8 **)(local_10 + 8);
    *(undefined8 **)(local_10 + 8) = puVar4 + 1;
    local_20 = puVar4;
    pFVar2 = Value::as<QV4::FunctionObject>((Value *)&local_18);
    if (pFVar2 == (FunctionObject *)0x0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined8 *)pFVar2;
    }
    *puVar4 = uVar1;
    lVar3 = FUN_00223790(&local_20);
    if (lVar3 == 0) {
      uVar1 = ExecutionEngine::throwTypeError(param_1);
    }
    else {
      uVar1 = FUN_00218594(puVar4,puVar5,param_4,param_5);
    }
  }
  else {
    uVar1 = 0;
  }
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar1;
}

