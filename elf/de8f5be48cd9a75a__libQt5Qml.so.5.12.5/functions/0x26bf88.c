// 功能：功能未能确认；可见对 QV4::ExecutionEngine::newPromiseObject、QV4::ExecutionEngine::throwTypeError 的调用。
// rea decompile_all
// name: FUN_0026bf88
// address: 0x26bf88
// body: available
// range: 0x26bf88-0x26c1d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0026bf88(undefined8 param_1,Value *param_2,undefined8 *param_3,int param_4)

{
  Value *pVVar1;
  char cVar2;
  ExecutionEngine *this;
  undefined8 uVar3;
  PromiseObject *pPVar4;
  long *plVar5;
  long lVar6;
  Object *pOVar7;
  FunctionObject *pFVar8;
  PromiseCapability *pPVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  long *plVar12;
  Value *local_38;
  long *local_30;
  undefined8 *local_28;
  undefined8 local_20;
  undefined8 local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  this = local_10;
  if ((param_2 == (Value *)0x0) || (cVar2 = FUN_00212538(param_2), cVar2 == '\0')) {
  }
  else {
    FUN_00223574(&local_38,&local_10);
    pVVar1 = local_38;
    if (param_4 < 1) {
      *(undefined8 *)local_38 = 0;
    }
    else {
      *(undefined8 *)local_38 = *param_3;
    }
    pPVar4 = QV4::Value::as<QV4::PromiseObject>(local_38);
    if ((pPVar4 != (PromiseObject *)0x0) && (cVar2 = FUN_00212538(pVVar1), cVar2 != '\0')) {
      plVar12 = *(long **)(local_10 + 8);
      *(long **)(local_10 + 8) = plVar12 + 1;
      plVar5 = (long *)FUN_00214b08(param_2);
      pVVar1 = local_38;
      if (plVar5 == (long *)0x0) {
        lVar6 = 0;
      }
      else {
        lVar6 = *plVar5;
      }
      *plVar12 = lVar6;
      cVar2 = FUN_00212538(local_38);
      if (cVar2 == '\0') {
        pVVar1 = (Value *)0x0;
      }
      local_18 = FUN_0021655c(pVVar1,*(long *)(this + 0x420) + 0x70,0,0);
      plVar5 = *(long **)(local_10 + 8);
      *(long **)(local_10 + 8) = plVar5 + 1;
      pOVar7 = QV4::Value::as<QV4::Object>((Value *)&local_18);
      if (pOVar7 == (Object *)0x0) {
        lVar6 = 0;
      }
      else {
        lVar6 = *(long *)pOVar7;
      }
      *plVar5 = lVar6;
      if (lVar6 == *plVar12) {
        uVar3 = *(undefined8 *)local_38;
        goto LAB_0026c0a0;
      }
    }
    lVar6 = FUN_0026e000(*(undefined8 *)(this + 0x18));
    local_30 = *(long **)(local_10 + 8);
    *(long **)(local_10 + 8) = local_30 + 1;
    *local_30 = lVar6;
    pFVar8 = QV4::Value::as<QV4::FunctionObject_const>(param_2);
    pPVar9 = (PromiseCapability *)FUN_0026dba8(&local_30);
    uVar3 = QV4::ExecutionEngine::newPromiseObject(this,pFVar8,pPVar9);
    puVar10 = *(undefined8 **)(local_10 + 8);
    *(undefined8 **)(local_10 + 8) = puVar10 + 1;
    *puVar10 = uVar3;
    local_28 = puVar10;
    lVar6 = FUN_002127a0(&local_28);
    if (lVar6 != 0) {
      lVar6 = *local_30;
      cVar2 = FUN_0026a784(lVar6 + 0x20);
      if ((cVar2 != '\0') && (cVar2 = FUN_0026a784(lVar6 + 0x28), cVar2 != '\0')) {
        local_18 = 0;
        FUN_00223590(&local_20,&local_10);
        puVar11 = *(undefined8 **)(local_10 + 8);
        lVar6 = *local_30;
        *(undefined8 **)(local_10 + 8) = puVar11 + 1;
        pFVar8 = QV4::Value::as<QV4::FunctionObject>((Value *)(lVar6 + 0x20));
        uVar3 = 0;
        if (pFVar8 != (FunctionObject *)0x0) {
          uVar3 = *(undefined8 *)pFVar8;
        }
        *puVar11 = uVar3;
        FUN_00218594(puVar11,local_20,local_38,1);
        uVar3 = *puVar10;
        goto LAB_0026c0a0;
      }
    }
    this = local_10;
  }
  uVar3 = QV4::ExecutionEngine::throwTypeError(this);
LAB_0026c0a0:
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar3;
}

