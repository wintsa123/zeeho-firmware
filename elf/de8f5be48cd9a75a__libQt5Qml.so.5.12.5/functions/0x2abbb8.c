// 功能：功能未能确认；可见对 ExecutionEngine::throwTypeError 的调用。
// rea decompile_all
// name: QV4::Runtime::method_iteratorClose
// address: 0x2abbb8
// body: available
// range: 0x2abbb8-0x2abd03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Runtime::method_iteratorClose(QV4::ExecutionEngine*, QV4::Value const&, QV4::Value const&)
    */

undefined8
QV4::Runtime::method_iteratorClose(ExecutionEngine *param_1,Value *param_2,Value *param_3)

{
  ExecutionEngine EVar1;
  FunctionObject *pFVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 *local_28;
  Value *local_20;
  undefined8 *local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  if ((int)*(undefined8 *)param_3 != 0) {
    return 0;
  }
  uStack_8 = *(undefined8 *)(param_1 + 8);
  local_10 = param_1;
  FUN_00223574(&local_28,&local_10);
  EVar1 = param_1[0x10];
  if (EVar1 != (ExecutionEngine)0x0) {
    *local_28 = **(undefined8 **)(param_1 + 0x2b4);
    param_1[0x10] = (ExecutionEngine)0x0;
  }
  local_18 = (undefined8 *)FUN_0021655c(param_2,*(long *)(param_1 + 0x420) + 0x148,0,0);
  FUN_00214bc4(&local_20,&local_10,&local_18);
  local_18 = *(undefined8 **)(local_10 + 8);
  *(undefined8 **)(local_10 + 8) = local_18 + 1;
  *local_18 = 0;
  if (*(long *)local_20 == 0) {
LAB_002abc94:
    if (EVar1 != (ExecutionEngine)0x0) {
LAB_002abce0:
      **(undefined8 **)(param_1 + 0x2b4) = *local_28;
      param_1[0x10] = (ExecutionEngine)0x1;
    }
  }
  else {
    pFVar2 = Value::as<QV4::FunctionObject>(local_20);
    uVar3 = FUN_00218594(pFVar2,param_2,0,0);
    FUN_002abb74(&local_18,uVar3);
    if (param_1[0x10] != (ExecutionEngine)0x0) goto LAB_002abc94;
    if (EVar1 != (ExecutionEngine)0x0) goto LAB_002abce0;
    if ((*(long *)local_20 != 0) && (lVar4 = FUN_002127a0(&local_18), lVar4 == 0)) {
      uVar3 = ExecutionEngine::throwTypeError(param_1);
      goto LAB_002abc9c;
    }
  }
  uVar3 = 0;
LAB_002abc9c:
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar3;
}

