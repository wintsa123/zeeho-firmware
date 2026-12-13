// 功能：功能未能确认；可见对 method_iteratorClose、ExecutionEngine::throwTypeError 的调用。
// rea decompile_all
// name: QV4::Runtime::method_iteratorNextForYieldStar
// address: 0x2aca58
// body: available
// range: 0x2aca58-0x2accfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Runtime::method_iteratorNextForYieldStar(QV4::ExecutionEngine*, QV4::Value const&,
   QV4::Value const&, QV4::Value*) */

undefined8
QV4::Runtime::method_iteratorNextForYieldStar
          (ExecutionEngine *param_1,Value *param_2,Value *param_3,Value *param_4)

{
  bool bVar1;
  char cVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  FunctionObject *pFVar5;
  Object *pOVar6;
  long lVar7;
  Value *pVVar8;
  Value *local_28;
  Value *local_20;
  undefined8 local_18;
  ExecutionEngine *local_10;
  Value *local_8;
  
  pVVar8 = *(Value **)(param_1 + 8);
  local_10 = param_1;
  local_8 = pVVar8;
  if (param_1[0x10] != (ExecutionEngine)0x0) {
    puVar3 = *(undefined8 **)(param_1 + 0x2b4);
    if (*(int *)((long)puVar3 + 4) == 0x20000) {
      *puVar3 = 0;
      param_1[0x10] = (ExecutionEngine)0x0;
      local_18 = FUN_0021655c(param_3,*(long *)(param_1 + 0x420) + 0x148,0,0);
      FUN_00214bc4(&local_20,&local_10,(Value *)&local_18);
      if (*(long *)local_20 != 0) {
        bVar1 = true;
        pFVar5 = Value::as<QV4::FunctionObject>(local_20);
        goto LAB_002acb00;
      }
    }
    else {
      *(Value **)(param_1 + 8) = pVVar8 + 8;
      *(undefined8 *)pVVar8 = *puVar3;
      **(undefined8 **)(param_1 + 0x2b4) = 0;
      param_1[0x10] = (ExecutionEngine)0x0;
      local_18 = FUN_0021655c(param_3,*(long *)(param_1 + 0x420) + 0x150,0,0);
      FUN_00214bc4(&local_28,&local_10,(Value *)&local_18);
      if (param_1[0x10] == (ExecutionEngine)0x0) {
        if (*(long *)local_28 != 0) {
          pFVar5 = Value::as<QV4::FunctionObject>(local_28);
          param_2 = pVVar8;
          goto LAB_002acc88;
        }
        local_18 = 0x3000000000000;
        FUN_00214bc4(&local_20,&local_10,(Value *)&local_18);
        method_iteratorClose(param_1,param_3,local_20);
        if (param_1[0x10] != (ExecutionEngine)0x0) goto LAB_002acaf0;
        goto LAB_002acc58;
      }
    }
LAB_002acaf0:
    uVar4 = 0;
    goto LAB_002acc60;
  }
  local_18 = FUN_0021655c(param_3,*(long *)(param_1 + 0x420) + 0x138,0,0);
  pVVar8 = *(Value **)(local_10 + 8);
  *(Value **)(local_10 + 8) = pVVar8 + 8;
  pFVar5 = Value::as<QV4::FunctionObject>((Value *)&local_18);
  if (pFVar5 == (FunctionObject *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined8 *)pFVar5;
  }
  *(undefined8 *)pVVar8 = uVar4;
  pFVar5 = Value::as<QV4::FunctionObject>(pVVar8);
LAB_002acc88:
  bVar1 = false;
LAB_002acb00:
  if (pFVar5 == (FunctionObject *)0x0) {
LAB_002acc58:
    uVar4 = ExecutionEngine::throwTypeError(param_1);
  }
  else {
    local_18 = FUN_00218594(pFVar5,param_3,param_2,1);
    pVVar8 = *(Value **)(local_10 + 8);
    *(Value **)(local_10 + 8) = pVVar8 + 8;
    local_28 = pVVar8;
    pOVar6 = Value::as<QV4::Object>((Value *)&local_18);
    if (pOVar6 == (Object *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined8 *)pOVar6;
    }
    *(undefined8 *)pVVar8 = uVar4;
    if (local_10[0x10] == (ExecutionEngine)0x0) {
      lVar7 = FUN_002127a0(&local_28);
      if (lVar7 == 0) goto LAB_002acc58;
      local_18 = FUN_0021655c(pVVar8,*(long *)(param_1 + 0x420) + 0x140,0,0);
      FUN_00214bc4(&local_20,&local_10,(Value *)&local_18);
      if (local_10[0x10] == (ExecutionEngine)0x0) {
        cVar2 = FUN_0022350c(local_20);
        if (cVar2 == '\0') {
          *(undefined8 *)param_4 = *(undefined8 *)pVVar8;
          uVar4 = 0x3000000000000;
          goto LAB_002acc60;
        }
        uVar4 = FUN_0021655c(pVVar8,*(long *)(param_1 + 0x420) + 0xb8,0,0);
        *(undefined8 *)param_4 = uVar4;
        if (bVar1) goto LAB_002acaf0;
      }
    }
    uVar4 = 0x3000000000001;
  }
LAB_002acc60:
  *(Value **)(local_10 + 8) = local_8;
  return uVar4;
}

