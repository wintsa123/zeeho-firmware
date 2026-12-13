// 功能：功能未能确认；可见对 QV4::ExecutionEngine::newPromiseObject、QV4::Object::push_back 的调用。
// rea decompile_all
// name: FUN_0026cac8
// address: 0x26cac8
// body: available
// range: 0x26cac8-0x26ce6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0026cac8(undefined8 param_1,Value *param_2,long param_3,int param_4)

{
  int iVar1;
  ExecutionEngine *this;
  ExecutionEngine *this_00;
  char cVar2;
  PromiseObject *pPVar3;
  long lVar4;
  FunctionObject *pFVar5;
  undefined8 uVar6;
  PromiseCapability *pPVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  Value *pVVar10;
  Object *pOVar11;
  long *plVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *local_40;
  undefined8 *local_38;
  long *local_30;
  undefined8 *local_28;
  undefined8 local_20;
  undefined8 local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  this = local_10;
  plVar12 = *(long **)(local_10 + 8);
  *(long **)(local_10 + 8) = plVar12 + 1;
  if ((param_2 == (Value *)0x0) ||
     (pPVar3 = QV4::Value::as<QV4::PromiseObject>(param_2), pPVar3 == (PromiseObject *)0x0)) {
    lVar4 = 0;
  }
  else {
    lVar4 = *(long *)pPVar3;
  }
  *plVar12 = lVar4;
  cVar2 = FUN_001c05cc(plVar12);
  if (cVar2 != '\0') {
    puVar13 = *(undefined8 **)(local_10 + 8);
    *(undefined8 **)(local_10 + 8) = puVar13 + 1;
    *puVar13 = 0;
    local_40 = puVar13;
    if (param_4 < 1) {
      local_18 = 0;
      pFVar5 = QV4::Value::as<QV4::FunctionObject>((Value *)&local_18);
      if (pFVar5 == (FunctionObject *)0x0) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(undefined8 *)pFVar5;
      }
      *puVar13 = uVar6;
    }
    else {
      FUN_0025a144(&local_40,param_3);
    }
    puVar13 = *(undefined8 **)(local_10 + 8);
    *(undefined8 **)(local_10 + 8) = puVar13 + 1;
    *puVar13 = 0;
    local_38 = puVar13;
    if (param_4 < 2) {
      local_18 = 0;
      pFVar5 = QV4::Value::as<QV4::FunctionObject>((Value *)&local_18);
      if (pFVar5 == (FunctionObject *)0x0) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(undefined8 *)pFVar5;
      }
      *puVar13 = uVar6;
    }
    else {
      FUN_0025a144(&local_38,param_3 + 8);
    }
    lVar4 = FUN_0026e000(*(undefined8 *)(this + 0x18));
    local_30 = *(long **)(local_10 + 8);
    *(long **)(local_10 + 8) = local_30 + 1;
    *local_30 = lVar4;
    local_18 = FUN_0021655c(plVar12,*(long *)(this + 0x420) + 0x70,0,0);
    puVar13 = *(undefined8 **)(local_10 + 8);
    *(undefined8 **)(local_10 + 8) = puVar13 + 1;
    local_28 = puVar13;
    pFVar5 = QV4::Value::as<QV4::FunctionObject>((Value *)&local_18);
    if (pFVar5 == (FunctionObject *)0x0) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(undefined8 *)pFVar5;
    }
    *puVar13 = uVar6;
    pFVar5 = (FunctionObject *)FUN_00223790(&local_28);
    if ((pFVar5 != (FunctionObject *)0x0) && (local_10[0x10] == (ExecutionEngine)0x0)) {
      pPVar7 = (PromiseCapability *)FUN_0026dba8(&local_30);
      uVar6 = QV4::ExecutionEngine::newPromiseObject(this,pFVar5,pPVar7);
      puVar15 = *(undefined8 **)(local_10 + 8);
      *(undefined8 **)(local_10 + 8) = puVar15 + 1;
      *puVar15 = uVar6;
      *(undefined8 *)(*local_30 + 0x18) = uVar6;
      uVar6 = FUN_0026dba8(&local_30);
      uVar8 = FUN_00223790(&local_40);
      uVar6 = FUN_0026be20(local_10,uVar6,uVar8);
      puVar14 = *(undefined8 **)(local_10 + 8);
      *(undefined8 **)(local_10 + 8) = puVar14 + 1;
      *puVar14 = uVar6;
      uVar6 = FUN_0026dba8(&local_30);
      uVar8 = FUN_00223790(&local_38);
      uVar6 = FUN_0026bed4(local_10,uVar6,uVar8);
      puVar13 = *(undefined8 **)(local_10 + 8);
      *(undefined8 **)(local_10 + 8) = puVar13 + 1;
      *puVar13 = uVar6;
      FUN_00223590(&local_20,&local_10,*plVar12 + 0x18);
      this_00 = local_10;
      lVar4 = *plVar12;
      iVar1 = *(int *)(lVar4 + 0x30);
      if (iVar1 == 0) {
        pOVar11 = *(Object **)(local_10 + 8);
        *(Object **)(local_10 + 8) = pOVar11 + 8;
        puVar9 = (undefined8 *)FUN_0022366c(lVar4 + 0x20);
        if (puVar9 == (undefined8 *)0x0) {
          uVar6 = 0;
        }
        else {
          uVar6 = *puVar9;
        }
        *(undefined8 *)pOVar11 = uVar6;
        uVar6 = *puVar14;
        pVVar10 = *(Value **)(local_10 + 8);
        *(Value **)(local_10 + 8) = pVVar10 + 8;
        *(undefined8 *)pVVar10 = uVar6;
        QV4::Object::push_back(pOVar11,pVVar10);
        lVar4 = *plVar12;
        pOVar11 = *(Object **)(local_10 + 8);
        *(Object **)(local_10 + 8) = pOVar11 + 8;
        puVar14 = (undefined8 *)FUN_0022366c(lVar4 + 0x28);
        if (puVar14 == (undefined8 *)0x0) {
          uVar6 = 0;
        }
        else {
          uVar6 = *puVar14;
        }
        *(undefined8 *)pOVar11 = uVar6;
        uVar6 = *puVar13;
        pVVar10 = *(Value **)(local_10 + 8);
        *(Value **)(local_10 + 8) = pVVar10 + 8;
        *(undefined8 *)pVVar10 = uVar6;
        QV4::Object::push_back(pOVar11,pVVar10);
      }
      else {
        if (iVar1 == 1) {
          puVar13 = puVar14;
        }
        else if (iVar1 != 2) {
          QString::fromUtf8_helper("Should never be thrown. Unknown promise state",0x2d);
          uVar6 = QV4::ExecutionEngine::throwError(this_00,(QString *)&local_18);
          FUN_001be5ec((Value *)&local_18);
          goto LAB_0026cc40;
        }
        puVar13 = (undefined8 *)FUN_0026dc50(puVar13);
        FUN_0026a974(*puVar13,this,local_20);
      }
      uVar6 = *puVar15;
      goto LAB_0026cc40;
    }
  }
  uVar6 = QV4::ExecutionEngine::throwTypeError(local_10);
LAB_0026cc40:
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar6;
}

