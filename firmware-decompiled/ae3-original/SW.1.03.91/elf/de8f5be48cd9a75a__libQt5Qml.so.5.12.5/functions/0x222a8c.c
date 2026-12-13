// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError、QV4::Runtime::method_getIterator 的调用。
// rea decompile_all
// name: FUN_00222a8c
// address: 0x222a8c
// body: available
// range: 0x222a8c-0x22325f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00222a8c(undefined8 param_1,Value *param_2,long param_3,int param_4)

{
  bool bVar1;
  char cVar2;
  Value VVar3;
  FunctionObject *pFVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  ExecutionEngine *pEVar8;
  Value *this;
  Object *pOVar9;
  Object *pOVar10;
  Value *pVVar11;
  ulong uVar12;
  Value **ppVVar13;
  ulong uVar14;
  undefined8 *puVar15;
  Value *pVVar16;
  undefined8 *puVar17;
  Value *local_58;
  undefined8 *local_50;
  undefined8 *local_48;
  Value *local_40;
  Value *local_38;
  Value *local_30;
  Value *local_28;
  Value *local_20;
  undefined8 *local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  puVar15 = *(undefined8 **)(local_10 + 8);
  *(undefined8 **)(local_10 + 8) = puVar15 + 1;
  if ((param_2 == (Value *)0x0) ||
     (pFVar4 = QV4::Value::as<QV4::FunctionObject>(param_2), pFVar4 == (FunctionObject *)0x0)) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(undefined8 *)pFVar4;
  }
  *puVar15 = uVar5;
  pVVar16 = *(Value **)(local_10 + 8);
  *(Value **)(local_10 + 8) = pVVar16 + 8;
  local_58 = pVVar16;
  puVar6 = (undefined8 *)FUN_00214b08(param_3);
  if (puVar6 == (undefined8 *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *puVar6;
  }
  *(undefined8 *)pVVar16 = uVar5;
  this = (Value *)&local_18;
  lVar7 = FUN_002127a0(&local_58);
  if (lVar7 != 0) {
    local_18 = (undefined8 *)FUN_0021655c(pVVar16,*(long *)(local_10 + 0x428) + 0x10,0,0);
    FUN_00214bc4(&local_20,&local_10,this);
    pVVar11 = local_20;
    cVar2 = FUN_002234e8(local_20);
    if (cVar2 != '\0') goto LAB_00222ca4;
    puVar6 = *(undefined8 **)(local_10 + 8);
    *(undefined8 **)(local_10 + 8) = puVar6 + 1;
    local_18 = puVar6;
    pFVar4 = QV4::Value::as<QV4::FunctionObject>(pVVar11);
    if (pFVar4 == (FunctionObject *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(undefined8 *)pFVar4;
    }
    *puVar6 = uVar5;
    lVar7 = FUN_00223790(this);
    if (lVar7 != 0) {
      bVar1 = true;
      goto LAB_00222bc8;
    }
    pEVar8 = local_10;
LAB_00222ba0:
    uVar5 = QV4::ExecutionEngine::throwTypeError(pEVar8);
    goto LAB_00222e0c;
  }
LAB_00222ca4:
  bVar1 = false;
LAB_00222bc8:
  local_18 = (undefined8 *)0x0;
  puVar6 = *(undefined8 **)(local_10 + 8);
  *(undefined8 **)(local_10 + 8) = puVar6 + 1;
  local_50 = puVar6;
  pFVar4 = QV4::Value::as<QV4::FunctionObject>(this);
  if (pFVar4 == (FunctionObject *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(undefined8 *)pFVar4;
  }
  *puVar6 = uVar5;
  if (param_4 < 2) {
    puVar6 = (undefined8 *)0x0;
LAB_00222ccc:
    FUN_00223574(&local_48,&local_10);
    if (2 < param_4) {
      *local_48 = *(undefined8 *)(param_3 + 0x10);
    }
    if (bVar1) {
      pOVar9 = (Object *)FUN_0022264c(&local_10,puVar15,0,0);
      if (local_10[0x10] == (ExecutionEngine)0x0) {
        local_18 = (undefined8 *)QV4::Runtime::method_getIterator(local_10,pVVar16,1);
        pVVar16 = *(Value **)(local_10 + 8);
        *(Value **)(local_10 + 8) = pVVar16 + 8;
        local_40 = pVVar16;
        pOVar10 = QV4::Value::as<QV4::Object>(this);
        pEVar8 = local_10;
        if (pOVar10 == (Object *)0x0) {
          uVar5 = 0;
        }
        else {
          uVar5 = *(undefined8 *)pOVar10;
        }
        *(undefined8 *)pVVar16 = uVar5;
        if (local_10[0x10] == (ExecutionEngine)0x0) {
          lVar7 = FUN_002127a0(&local_40);
          if (lVar7 != 0) {
            FUN_00223574(&local_38,&local_10);
            uVar14 = 0;
            pVVar16 = *(Value **)(local_10 + 8);
            *(Value **)(local_10 + 8) = pVVar16 + 8;
            *(undefined8 *)pVVar16 = 0;
            FUN_00223574(&local_30,&local_10);
            do {
              pVVar11 = local_40;
              uVar5 = QV4::Runtime::method_iteratorNext(local_10,local_40,pVVar16);
              *(undefined8 *)local_30 = uVar5;
              if (local_10[0x10] != (ExecutionEngine)0x0) goto LAB_00222e6c;
              cVar2 = FUN_0022350c(local_30);
              if (cVar2 != '\0') {
                pOVar10 = (Object *)FUN_002237bc(pOVar9);
                if (pOVar10 == (Object *)0x0) {
                  lVar7 = *(long *)(local_10 + 0x420);
                  local_18 = (undefined8 *)FUN_0022352c((double)(long)uVar14);
                  FUN_002238e0(pOVar9,lVar7 + 0x60,this,0);
                  if (local_10[0x10] != (ExecutionEngine)0x0) goto LAB_00222e6c;
                }
                else {
                  QV4::Object::setArrayLengthUnchecked(pOVar10,(uint)uVar14);
                }
                uVar5 = *(undefined8 *)pOVar9;
                goto LAB_00222e0c;
              }
              lVar7 = FUN_00223790(&local_50);
              if (lVar7 == 0) {
                *(undefined8 *)local_38 = *(undefined8 *)pVVar16;
              }
              else {
                *puVar6 = *(undefined8 *)pVVar16;
                uVar5 = FUN_0022352c((double)(long)uVar14);
                puVar6[1] = uVar5;
                uVar5 = FUN_00218594(local_50,local_48,puVar6,2);
                *(undefined8 *)local_38 = uVar5;
                if (local_10[0x10] != (ExecutionEngine)0x0) {
                  local_18 = (undefined8 *)0x3000000000000;
                  local_20 = this;
                  goto LAB_00222ecc;
                }
              }
              VVar3 = (Value)FUN_002235b0(pOVar9,uVar14 & 0xffffffff | 0x3800000000000,0);
              FUN_001d5fb8(this,0xff);
              pEVar8 = local_10;
              if (local_18._0_1_ == VVar3) {
                QV4::Object::arraySet(pOVar9,(uint)uVar14,local_38);
              }
              else {
                FUN_001cbf34(&local_20,"Cannot redefine property: %1",0xffffffff);
                QString::arg(this,&local_20,uVar14,0,10,0x20);
                QV4::ExecutionEngine::throwTypeError(pEVar8,(QString *)this);
                FUN_001be5ec(this);
                FUN_001be5ec(&local_20);
              }
              if (local_10[0x10] != (ExecutionEngine)0x0) {
                local_18 = (undefined8 *)0x3000000000000;
                FUN_00214bc4(&local_20,&local_10,this);
                goto LAB_00222fe0;
              }
              uVar14 = uVar14 + 1;
            } while (uVar14 != 0x20000000000000);
            local_18 = (undefined8 *)0x3000000000000;
            FUN_00214bc4(&local_28,&local_10,this);
            local_18 = (undefined8 *)QV4::ExecutionEngine::throwTypeError(local_10);
            FUN_00214bc4(&local_20,&local_10,this);
            local_20 = local_28;
LAB_00222fe0:
            pVVar11 = local_40;
LAB_00222ecc:
            uVar5 = QV4::Runtime::method_iteratorClose(local_10,pVVar11,local_20);
            goto LAB_00222e0c;
          }
          goto LAB_00222ba0;
        }
      }
    }
    else {
      uVar5 = FUN_002183c0(param_3,local_10);
      pVVar16 = *(Value **)(local_10 + 8);
      *(Value **)(local_10 + 8) = pVVar16 + 8;
      *(undefined8 *)pVVar16 = uVar5;
      local_38 = pVVar16;
      lVar7 = FUN_002127a0(&local_38);
      pEVar8 = local_10;
      if (lVar7 == 0) {
        ppVVar13 = &local_28;
        FUN_001cbf34(ppVVar13,"Cannot convert %1 to object",0xffffffff);
        QV4::Value::toQStringNoThrow();
        QString::arg(this,ppVVar13,(Value *)&local_20,0,0x20);
        uVar5 = QV4::ExecutionEngine::throwTypeError(pEVar8,(QString *)this);
        FUN_001be5ec(this);
        this = (Value *)&local_20;
        goto LAB_00222c94;
      }
      uVar14 = FUN_0021e234(pVVar16);
      pOVar9 = (Object *)FUN_0022264c(&local_10,puVar15,1,uVar14 & 0xffffffff);
      if (local_10[0x10] == (ExecutionEngine)0x0) {
        local_18 = (undefined8 *)0x0;
        FUN_00223590(&local_30,&local_10,this);
        FUN_00223574(&local_28,&local_10);
        for (uVar12 = 0; (long)uVar12 < (long)uVar14; uVar12 = uVar12 + 1) {
          uVar5 = FUN_0022361c(local_38,uVar12 & 0xffffffff,0,0);
          *(undefined8 *)local_28 = uVar5;
          if (local_10[0x10] != (ExecutionEngine)0x0) goto LAB_00222e6c;
          lVar7 = FUN_00223790(&local_50);
          if (lVar7 == 0) {
            *(undefined8 *)local_30 = uVar5;
          }
          else {
            *puVar6 = uVar5;
            uVar5 = FUN_0022352c((double)(long)uVar12);
            puVar6[1] = uVar5;
            uVar5 = FUN_00218594(local_50,local_48,puVar6,2);
            *(undefined8 *)local_30 = uVar5;
            if (local_10[0x10] != (ExecutionEngine)0x0) goto LAB_00222e6c;
          }
          VVar3 = (Value)FUN_002235b0(pOVar9,uVar12 & 0xffffffff | 0x3800000000000,0);
          FUN_001d5fb8(this,0xff);
          pEVar8 = local_10;
          if (local_18._0_1_ != VVar3) {
            ppVVar13 = &local_20;
            FUN_001cbf34(ppVVar13,"Cannot redefine property: %1",0xffffffff);
            QString::arg(this,ppVVar13,uVar12,0,10,0x20);
            uVar5 = QV4::ExecutionEngine::throwTypeError(pEVar8,(QString *)this);
            goto LAB_00222c94;
          }
          QV4::Object::arraySet(pOVar9,(uint)uVar12,local_30);
          if (local_10[0x10] != (ExecutionEngine)0x0) goto LAB_00222e6c;
        }
        pOVar10 = (Object *)FUN_002237bc(pOVar9);
        if (pOVar10 == (Object *)0x0) {
          lVar7 = *(long *)(local_10 + 0x420);
          local_18 = (undefined8 *)FUN_0022352c((double)(long)uVar12);
          FUN_002238e0(pOVar9,lVar7 + 0x60,this,0);
          if (local_10[0x10] != (ExecutionEngine)0x0) goto LAB_00222e6c;
        }
        else {
          QV4::Object::setArrayLengthUnchecked(pOVar10,(uint)uVar12);
        }
        uVar5 = *(undefined8 *)pOVar9;
        goto LAB_00222e0c;
      }
    }
LAB_00222e6c:
    uVar5 = 0;
  }
  else {
    puVar17 = *(undefined8 **)(local_10 + 8);
    *(undefined8 **)(local_10 + 8) = puVar17 + 1;
    pFVar4 = QV4::Value::as<QV4::FunctionObject>((Value *)(param_3 + 8));
    if (pFVar4 == (FunctionObject *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(undefined8 *)pFVar4;
    }
    *puVar17 = uVar5;
    *puVar6 = uVar5;
    lVar7 = FUN_00223790(&local_50);
    pEVar8 = local_10;
    if (lVar7 != 0) {
      puVar6 = *(undefined8 **)(local_10 + 8);
      *(undefined8 **)(local_10 + 8) = puVar6 + 2;
      *puVar6 = 0;
      puVar6[1] = 0;
      goto LAB_00222ccc;
    }
    ppVVar13 = &local_28;
    FUN_001cbf34(ppVVar13,"%1 is not a function",0xffffffff);
    QV4::Value::toQStringNoThrow();
    QString::arg(this,ppVVar13,(Value *)&local_20,0,0x20);
    uVar5 = QV4::ExecutionEngine::throwTypeError(pEVar8,(QString *)this);
    FUN_001be5ec(this);
    this = (Value *)&local_20;
LAB_00222c94:
    FUN_001be5ec(this);
    FUN_001be5ec(ppVVar13);
  }
LAB_00222e0c:
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar5;
}

