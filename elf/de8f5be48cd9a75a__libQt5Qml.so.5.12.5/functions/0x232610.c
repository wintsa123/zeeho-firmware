// 功能：功能未能确认；可见对 QV4::ExecutionEngine::newString、QV4::ExecutionEngine::newObject 的调用。
// rea decompile_all
// name: FUN_00232610
// address: 0x232610
// body: available
// range: 0x232610-0x232a7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00232610(undefined8 *param_1,long *param_2,QString *param_3,undefined8 *param_4)

{
  char cVar1;
  Object *pOVar2;
  undefined8 uVar3;
  long lVar4;
  FunctionObject *pFVar5;
  long *plVar6;
  Value *pVVar7;
  Value *pVVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  double dVar11;
  Value *local_40;
  undefined8 *local_38;
  long local_30;
  undefined8 uStack_28;
  long *local_20 [2];
  undefined8 *local_10;
  undefined8 *local_8;
  
  local_30 = *param_2;
  uStack_28 = *(undefined8 *)(local_30 + 8);
  pVVar7 = *(Value **)(local_30 + 8);
  *(Value **)(local_30 + 8) = pVVar7 + 8;
  *(undefined8 *)pVVar7 = *param_4;
  pVVar8 = *(Value **)(local_30 + 8);
  *(Value **)(local_30 + 8) = pVVar8 + 8;
  local_40 = pVVar8;
  pOVar2 = QV4::Value::as<QV4::Object>(pVVar7);
  if (pOVar2 == (Object *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined8 *)pOVar2;
  }
  *(undefined8 *)pVVar8 = uVar3;
  lVar4 = FUN_002127a0(&local_40);
  if (lVar4 != 0) {
    local_20[0] = (long *)&DAT_0038b6f8;
    uVar3 = QV4::ExecutionEngine::newString((ExecutionEngine *)*param_2,(QString *)local_20);
    local_38 = *(undefined8 **)(local_30 + 8);
    *(undefined8 **)(local_30 + 8) = local_38 + 1;
    *local_38 = uVar3;
    FUN_001be5ec((QString *)local_20);
    uVar3 = FUN_001d62f8(&local_38);
    local_20[0] = (long *)FUN_0021655c(local_40,uVar3,0,0);
    puVar9 = *(undefined8 **)(local_30 + 8);
    *(undefined8 **)(local_30 + 8) = puVar9 + 1;
    pFVar5 = QV4::Value::as<QV4::FunctionObject>((Value *)local_20);
    if (pFVar5 == (FunctionObject *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined8 *)pFVar5;
    }
    *puVar9 = uVar3;
    cVar1 = FUN_001c05cc(puVar9);
    if (cVar1 != '\0') {
      FUN_00214e20((QString *)local_20,&local_30,1,0,0);
      puVar10 = local_10;
      *local_8 = *(undefined8 *)pVVar7;
      uVar3 = QV4::ExecutionEngine::newString((ExecutionEngine *)*param_2,param_3);
      *puVar10 = uVar3;
      uVar3 = FUN_00214e7c(puVar9,(QString *)local_20);
      *(undefined8 *)pVVar7 = uVar3;
    }
  }
  if (param_2[1] != 0) {
    uVar3 = QV4::ExecutionEngine::newObject((ExecutionEngine *)*param_2);
    puVar10 = *(undefined8 **)(local_30 + 8);
    *(undefined8 **)(local_30 + 8) = puVar10 + 1;
    *puVar10 = uVar3;
    FUN_002165d4(puVar10,*(undefined8 *)(local_30 + 0x420),pVVar7,0);
    FUN_00214e20((QString *)local_20,&local_30,2,0,0);
    puVar9 = local_10;
    uVar3 = QV4::ExecutionEngine::newString((ExecutionEngine *)*param_2,param_3);
    *puVar9 = uVar3;
    local_10[1] = *(undefined8 *)pVVar7;
    *local_8 = *puVar10;
    uVar3 = FUN_00214e7c(param_2[1],(QString *)local_20);
    *(undefined8 *)pVVar7 = uVar3;
  }
  local_20[0] = *(long **)pVVar7;
  pOVar2 = QV4::Value::as<QV4::Object>((Value *)local_20);
  if (pOVar2 == (Object *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined8 *)pOVar2;
  }
  *(undefined8 *)local_40 = uVar3;
  lVar4 = FUN_002127a0(&local_40);
  pVVar8 = local_40;
  if (lVar4 != 0) {
    plVar6 = (long *)FUN_00233a78(local_40);
    if (plVar6 == (long *)0x0) {
      plVar6 = (long *)FUN_00233ad0(pVVar8);
      if (plVar6 == (long *)0x0) {
        cVar1 = FUN_001c05cc(pVVar8);
        if (cVar1 != '\0') {
          for (puVar9 = *(undefined8 **)(**(long **)pVVar8 + 0x10); puVar9 != (undefined8 *)0x0;
              puVar9 = (undefined8 *)*puVar9) {
            if (puVar9 == (undefined8 *)&DAT_003f0ae8) {
              if (pVVar8 != (Value *)0x0) {
                plVar6 = (long *)((ulong)*(byte *)(*(long **)pVVar8 + 3) | 0x3000000000000);
                goto LAB_00232844;
              }
              break;
            }
          }
        }
        goto LAB_00232848;
      }
      plVar6 = *(long **)(*plVar6 + 0x18);
    }
    else {
      FUN_001ebd14(*(undefined8 *)(*plVar6 + 0x18),(QString *)local_20);
      plVar6 = local_20[0];
    }
LAB_00232844:
    *(long **)pVVar7 = plVar6;
  }
LAB_00232848:
  plVar6 = *(long **)pVVar7;
  if ((ulong)plVar6 >> 0x20 == 0x28000) {
    puVar9 = (undefined8 *)&DAT_0038b720;
  }
  else if ((ulong)plVar6 >> 0x20 == 0x30000) {
    puVar9 = (undefined8 *)&UNK_0038b748;
    if ((int)plVar6 == 0) {
      puVar9 = (undefined8 *)&DAT_0038b770;
    }
  }
  else {
    cVar1 = FUN_00214ad8(pVVar7);
    if (cVar1 != '\0') {
      FUN_00214b30((QString *)local_20,pVVar7);
LAB_00232944:
      FUN_00230ff0(param_1,(QString *)local_20);
      FUN_001be5ec((QString *)local_20);
      goto LAB_00232868;
    }
    if ((ulong)plVar6 >> 0x2f < 7) {
      cVar1 = FUN_001c05cc(pVVar7);
      if (cVar1 != '\0') {
        for (puVar9 = *(undefined8 **)(*plVar6 + 0x10); puVar9 != (undefined8 *)0x0;
            puVar9 = (undefined8 *)*puVar9) {
          if (puVar9 == (undefined8 *)&DAT_003f2dc0) {
            QVariant::toString();
            goto LAB_00232944;
          }
        }
      }
      local_20[0] = plVar6;
      pOVar2 = QV4::Value::as<QV4::Object>((Value *)local_20);
      if (pOVar2 == (Object *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(undefined8 *)pOVar2;
      }
      *(undefined8 *)local_40 = uVar3;
      lVar4 = FUN_002127a0(&local_40);
      pVVar7 = local_40;
      if ((lVar4 != 0) &&
         (pFVar5 = QV4::Value::as<QV4::FunctionObject>(local_40), pFVar5 == (FunctionObject *)0x0))
      {
        cVar1 = FUN_00223548(pVVar7);
        if ((cVar1 == '\0') && (*(char *)(*(long *)(**(long **)pVVar7 + 0x10) + 0x13) != '\x1a')) {
          FUN_00232b80(param_2,lVar4);
        }
        else {
          FUN_00232288(param_1,param_2,pVVar7);
        }
        goto LAB_00232868;
      }
      puVar9 = &QArrayData::shared_null;
    }
    else {
      dVar11 = (double)FUN_00212568();
      if (ABS(dVar11) <= 1.79769313486232e+308) {
        QV4::Value::toQString();
        goto LAB_00232868;
      }
      puVar9 = (undefined8 *)&DAT_0038b798;
    }
  }
  *param_1 = puVar9;
LAB_00232868:
  *(undefined8 *)(local_30 + 8) = uStack_28;
  return param_1;
}

