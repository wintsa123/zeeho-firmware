// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError、QV4::ExecutionEngine::newIdentifier 的调用。
// rea decompile_all
// name: FUN_0026ce70
// address: 0x26ce70
// body: available
// range: 0x26ce70-0x26d84b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0026ce70(undefined8 param_1,Value *param_2,long param_3)

{
  Value *this;
  char cVar1;
  bool bVar2;
  undefined8 uVar3;
  long lVar4;
  FunctionObject *pFVar5;
  PromiseCapability *pPVar6;
  undefined8 *puVar7;
  Object *pOVar8;
  undefined8 uVar9;
  String *pSVar10;
  ExecutionEngine *this_00;
  long *plVar11;
  long *plVar12;
  ulong uVar13;
  long lVar14;
  long *plVar15;
  long lVar16;
  ExecutionEngine *pEVar17;
  Value *pVVar18;
  undefined8 *puVar19;
  double dVar20;
  int local_b4;
  undefined8 *local_a8;
  undefined8 *local_a0;
  long *local_98;
  undefined8 *local_90;
  Value *local_88;
  Value *local_80;
  Value *local_78;
  undefined8 *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  undefined8 *local_58;
  undefined8 *local_50;
  undefined8 *local_48;
  ExecutionEngine *local_40;
  undefined8 uStack_38;
  ExecutionEngine *local_30;
  undefined8 local_28;
  ExecutionEngine *local_20;
  undefined8 local_18;
  long *local_10;
  undefined8 local_8;
  
  FUN_001c0778(&local_40,param_1);
  this_00 = local_40;
  if ((param_2 == (Value *)0x0) || (cVar1 = FUN_00212538(param_2), cVar1 == '\0')) {
    pEVar17 = this_00;
LAB_0026cec0:
    uVar3 = QV4::ExecutionEngine::throwTypeError(pEVar17);
  }
  else {
    local_20 = (ExecutionEngine *)&DAT_00391298;
    uVar3 = QV4::ExecutionEngine::newIdentifier(this_00,(QString *)&local_20);
    local_a8 = *(undefined8 **)(local_40 + 8);
    *(undefined8 **)(local_40 + 8) = local_a8 + 1;
    *local_a8 = uVar3;
    FUN_001be5ec((QString *)&local_20);
    local_20 = (ExecutionEngine *)&DAT_003912c0;
    uVar3 = QV4::ExecutionEngine::newIdentifier(this_00,(QString *)&local_20);
    local_a0 = *(undefined8 **)(local_40 + 8);
    *(undefined8 **)(local_40 + 8) = local_a0 + 1;
    *local_a0 = uVar3;
    FUN_001be5ec((QString *)&local_20);
    lVar4 = FUN_0026e000(*(undefined8 *)(this_00 + 0x18));
    local_98 = *(long **)(local_40 + 8);
    *(long **)(local_40 + 8) = local_98 + 1;
    *local_98 = lVar4;
    pFVar5 = QV4::Value::as<QV4::FunctionObject>(param_2);
    pPVar6 = (PromiseCapability *)FUN_0026dba8(&local_98);
    uVar3 = QV4::ExecutionEngine::newPromiseObject(this_00,pFVar5,pPVar6);
    local_90 = *(undefined8 **)(local_40 + 8);
    *(undefined8 **)(local_40 + 8) = local_90 + 1;
    *local_90 = uVar3;
    lVar4 = FUN_002127a0(&local_90);
    plVar11 = local_98;
    if (lVar4 == 0) {
LAB_0026d460:
      pEVar17 = local_40;
      if (local_40[0x10] == (ExecutionEngine)0x0) goto LAB_0026cec0;
      local_90 = *(undefined8 **)(this_00 + 0x2b4);
    }
    else {
      lVar4 = *local_98;
      cVar1 = FUN_0026a784(lVar4 + 0x20);
      if ((cVar1 == '\0') || (cVar1 = FUN_0026a784(lVar4 + 0x28), cVar1 == '\0')) goto LAB_0026d460;
      *(undefined8 *)(lVar4 + 0x18) = *local_90;
      plVar15 = *(long **)(local_40 + 8);
      lVar4 = *plVar11;
      *(long **)(local_40 + 8) = plVar15 + 1;
      pFVar5 = QV4::Value::as<QV4::FunctionObject>((Value *)(lVar4 + 0x28));
      lVar4 = 0;
      if (pFVar5 != (FunctionObject *)0x0) {
        lVar4 = *(long *)pFVar5;
      }
      *plVar15 = lVar4;
      pVVar18 = *(Value **)(local_40 + 8);
      *(Value **)(local_40 + 8) = pVVar18 + 8;
      if ((param_3 == 0) ||
         (puVar7 = (undefined8 *)FUN_00214b08(param_3), puVar7 == (undefined8 *)0x0)) {
        uVar3 = 0;
      }
      else {
        uVar3 = *puVar7;
      }
      *(undefined8 *)pVVar18 = uVar3;
      local_20 = (ExecutionEngine *)QV4::Runtime::method_getIterator(this_00,pVVar18,1);
      pVVar18 = *(Value **)(local_40 + 8);
      *(Value **)(local_40 + 8) = pVVar18 + 8;
      local_88 = pVVar18;
      pOVar8 = QV4::Value::as<QV4::Object>((Value *)&local_20);
      if (pOVar8 == (Object *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(undefined8 *)pOVar8;
      }
      *(undefined8 *)pVVar18 = uVar3;
      lVar4 = FUN_002127a0(&local_88);
      if ((lVar4 == 0) || (local_40[0x10] != (ExecutionEngine)0x0)) {
        pEVar17 = *(ExecutionEngine **)(local_40 + 8);
        *(ExecutionEngine **)(local_40 + 8) = pEVar17 + 8;
        *(undefined8 *)pEVar17 = 0;
        local_30 = pEVar17;
        if (local_40[0x10] == (ExecutionEngine)0x0) {
          local_20 = (ExecutionEngine *)&DAT_003912e8;
          uVar3 = QV4::ExecutionEngine::newTypeErrorObject(this_00,(QString *)&local_20);
          *(undefined8 *)local_30 = uVar3;
          FUN_001be5ec((QString *)&local_20);
        }
        else {
          if ((*(Value **)(this_00 + 0x2b4) == (Value *)0x0) ||
             (pOVar8 = QV4::Value::as<QV4::Object>(*(Value **)(this_00 + 0x2b4)),
             pOVar8 == (Object *)0x0)) {
            uVar3 = 0;
          }
          else {
            uVar3 = *(undefined8 *)pOVar8;
          }
          *(undefined8 *)pEVar17 = uVar3;
          this_00[0x10] = (ExecutionEngine)0x0;
        }
        uVar9 = FUN_002127a0(&local_90);
        uVar3 = FUN_002127a0(&local_30);
LAB_0026d4f4:
        FUN_00218594(plVar15,uVar9,uVar3,1);
      }
      else {
        lVar16 = **(long **)(this_00 + 0x18);
        uVar3 = *(undefined8 *)(lVar16 + 8);
        lVar4 = FUN_0026e030();
        plVar11 = *(long **)(lVar16 + 8);
        *(long **)(lVar16 + 8) = plVar11 + 1;
        *plVar11 = lVar4;
        *(undefined8 *)(lVar4 + 0x50) = 0;
        lVar4 = *plVar11;
        *(undefined8 *)(lVar16 + 8) = uVar3;
        plVar11 = *(long **)(local_40 + 8);
        *(long **)(local_40 + 8) = plVar11 + 1;
        *plVar11 = lVar4;
        *(undefined4 *)(lVar4 + 0x54) = 1;
        *(long *)(*plVar11 + 0x48) = *local_98;
        uVar3 = QV4::ExecutionEngine::newArrayObject(this_00,0);
        puVar7 = *(undefined8 **)(local_40 + 8);
        *(undefined8 **)(local_40 + 8) = puVar7 + 1;
        *puVar7 = uVar3;
        *(undefined8 *)(*plVar11 + 0x40) = uVar3;
        FUN_00223574(&local_80,&local_40);
        local_b4 = 0;
        while( true ) {
          local_30 = this_00;
          local_28 = *(undefined8 *)(this_00 + 8);
          FUN_00223574(&local_78,&local_30);
          uVar3 = QV4::Runtime::method_iteratorNext(this_00,pVVar18,local_78);
          *(undefined8 *)local_80 = uVar3;
          cVar1 = FUN_0022350c(local_80);
          pEVar17 = local_30;
          this = local_78;
          if (cVar1 != '\0') break;
          local_70 = *(undefined8 **)(local_30 + 8);
          *(undefined8 **)(local_30 + 8) = local_70 + 1;
          *local_70 = 0;
          cVar1 = FUN_00212538(local_78);
          if (cVar1 == '\0') {
            uVar13 = *(ulong *)this >> 0x20;
            if (uVar13 == 0x30000) {
              bVar2 = (bool)FUN_0022350c(this);
              uVar3 = QV4::ExecutionEngine::newBooleanObject(this_00,bVar2);
            }
            else if ((uVar13 == 0x38000) || (*(ulong *)this >> 0x32 != 0)) {
              dVar20 = (double)QV4::Value::toInteger(this);
              uVar3 = QV4::ExecutionEngine::newNumberObject(this_00,dVar20);
            }
            else {
              cVar1 = FUN_00214ad8(this);
              if (cVar1 == '\0') goto LAB_0026d1c0;
              uVar3 = FUN_0021e0e8(this,pEVar17);
              local_20 = *(ExecutionEngine **)(local_30 + 8);
              *(ExecutionEngine **)(local_30 + 8) = local_20 + 8;
              *(undefined8 *)local_20 = uVar3;
              pSVar10 = (String *)FUN_001d62f8((QString *)&local_20);
              uVar3 = QV4::ExecutionEngine::newStringObject(this_00,pSVar10);
            }
            *local_70 = uVar3;
          }
          else {
            FUN_0026dc10(&local_70,this);
          }
LAB_0026d1c0:
          uVar3 = FUN_00214b08(param_2);
          uVar9 = FUN_001d62f8(&local_a8);
          local_20 = (ExecutionEngine *)FUN_0021655c(uVar3,uVar9,0,0);
          puVar7 = *(undefined8 **)(local_30 + 8);
          *(undefined8 **)(local_30 + 8) = puVar7 + 1;
          local_68 = puVar7;
          pFVar5 = QV4::Value::as<QV4::FunctionObject>((Value *)&local_20);
          if (pFVar5 == (FunctionObject *)0x0) {
            uVar3 = 0;
          }
          else {
            uVar3 = *(undefined8 *)pFVar5;
          }
          *puVar7 = uVar3;
          lVar4 = FUN_00223790(&local_68);
          if ((lVar4 == 0) || (local_30[0x10] != (ExecutionEngine)0x0)) {
            FUN_00223574(&local_48,&local_30);
            if (local_30[0x10] == (ExecutionEngine)0x0) {
              local_20 = (ExecutionEngine *)&DAT_00391318;
              uVar3 = QV4::ExecutionEngine::newTypeErrorObject(this_00,(QString *)&local_20);
              *local_48 = uVar3;
              FUN_001be5ec((QString *)&local_20);
            }
            else {
              *local_48 = **(undefined8 **)(this_00 + 0x2b4);
              this_00[0x10] = (ExecutionEngine)0x0;
            }
            cVar1 = FUN_0022350c(local_80);
            if (cVar1 == '\0') {
LAB_0026d640:
              uVar3 = QV4::Runtime::method_iteratorClose(this_00,local_88,local_80);
              *local_48 = uVar3;
            }
LAB_0026d6bc:
            uVar3 = FUN_002127a0(&local_90);
            local_50 = local_48;
LAB_0026d6cc:
            FUN_00218594(plVar15,uVar3,local_50,1);
            uVar3 = *local_90;
            *(undefined8 *)(local_30 + 8) = local_28;
            goto LAB_0026d6e8;
          }
          local_20 = (ExecutionEngine *)FUN_00218594(puVar7,param_2,local_78,1);
          puVar19 = *(undefined8 **)(local_30 + 8);
          *(undefined8 **)(local_30 + 8) = puVar19 + 1;
          local_60 = puVar19;
          puVar7 = (undefined8 *)FUN_00214b08((QString *)&local_20);
          uVar3 = 0;
          if (puVar7 != (undefined8 *)0x0) {
            uVar3 = *puVar7;
          }
          *puVar19 = uVar3;
          lVar4 = FUN_002127a0(&local_60);
          if ((lVar4 == 0) || (local_30[0x10] != (ExecutionEngine)0x0)) {
            local_20 = (ExecutionEngine *)
                       QV4::Runtime::method_iteratorClose(this_00,pVVar18,local_80);
            FUN_00214bc4(&local_48,&local_30,(QString *)&local_20);
            if (local_30[0x10] != (ExecutionEngine)0x0) {
              *local_48 = **(undefined8 **)(this_00 + 0x2b4);
              this_00[0x10] = (ExecutionEngine)0x0;
            }
            goto LAB_0026d6bc;
          }
          *(int *)(*plVar11 + 0x54) = *(int *)(*plVar11 + 0x54) + 1;
          uVar3 = FUN_001d62f8(&local_a0);
          local_20 = (ExecutionEngine *)FUN_0021655c(local_60,uVar3,0,0);
          puVar7 = *(undefined8 **)(local_30 + 8);
          *(undefined8 **)(local_30 + 8) = puVar7 + 1;
          local_58 = puVar7;
          pFVar5 = QV4::Value::as<QV4::FunctionObject>((Value *)&local_20);
          uVar3 = 0;
          if (pFVar5 != (FunctionObject *)0x0) {
            uVar3 = *(undefined8 *)pFVar5;
          }
          *puVar7 = uVar3;
          lVar4 = FUN_00223790(&local_58);
          if ((lVar4 == 0) || (local_30[0x10] != (ExecutionEngine)0x0)) {
            FUN_00223574(&local_48,&local_30);
            if (local_30[0x10] == (ExecutionEngine)0x0) {
              local_20 = (ExecutionEngine *)&DAT_00391348;
              uVar3 = QV4::ExecutionEngine::newTypeErrorObject(this_00,(QString *)&local_20);
              *local_48 = uVar3;
              FUN_001be5ec((QString *)&local_20);
            }
            else {
              *local_48 = **(undefined8 **)(this_00 + 0x2b4);
              this_00[0x10] = (ExecutionEngine)0x0;
            }
            cVar1 = FUN_0022350c(local_80);
            if (cVar1 == '\0') {
              this_00 = local_30;
              goto LAB_0026d640;
            }
            goto LAB_0026d6bc;
          }
          lVar14 = *plVar11;
          local_20 = this_00;
          local_18 = *(undefined8 *)(this_00 + 8);
          lVar16 = **(long **)(this_00 + 0x18);
          uVar3 = *(undefined8 *)(lVar16 + 8);
          lVar4 = FUN_0026e0d4();
          plVar12 = *(long **)(lVar16 + 8);
          *(long **)(lVar16 + 8) = plVar12 + 1;
          *plVar12 = lVar4;
          FUN_0026aa6c();
          lVar4 = *plVar12;
          *(undefined8 *)(lVar16 + 8) = uVar3;
          plVar12 = *(long **)(local_20 + 8);
          *(long **)(local_20 + 8) = plVar12 + 1;
          *plVar12 = lVar4;
          *(int *)(lVar4 + 0x48) = local_b4;
          *(undefined1 *)(*plVar12 + 0x4c) = 0;
          *(long *)(*plVar12 + 0x40) = lVar14;
          FUN_0026a738((QString *)&local_20,*plVar12);
          lVar4 = *plVar12;
          *(undefined8 *)(local_20 + 8) = local_18;
          plVar12 = *(long **)(local_30 + 8);
          *(long **)(local_30 + 8) = plVar12 + 1;
          *plVar12 = lVar4;
          FUN_00214e20((QString *)&local_20,&local_30,2,0,0);
          *local_10 = *plVar12;
          local_10[1] = *plVar15;
          local_8 = FUN_002127a0(&local_60);
          FUN_00214e7c(puVar7,(QString *)&local_20);
          if (local_30[0x10] != (ExecutionEngine)0x0) {
            local_48 = (undefined8 *)**(undefined8 **)(this_00 + 0x2b4);
            FUN_00214bc4(&local_50,&local_30);
            this_00[0x10] = (ExecutionEngine)0x0;
            cVar1 = FUN_0022350c(local_80);
            if (cVar1 == '\0') {
              uVar3 = QV4::Runtime::method_iteratorClose(local_30,pVVar18,local_80);
              *local_50 = uVar3;
            }
            uVar3 = FUN_002127a0(&local_90);
            goto LAB_0026d6cc;
          }
          local_b4 = local_b4 + 1;
          *(undefined8 *)(local_30 + 8) = local_28;
        }
        *(undefined8 *)(local_30 + 8) = local_28;
        *(int *)(*plVar11 + 0x54) = *(int *)(*plVar11 + 0x54) + -1;
        lVar4 = *plVar11;
        if (*(int *)(lVar4 + 0x54) == 0) {
          pFVar5 = QV4::Value::as<QV4::FunctionObject>((Value *)(*local_98 + 0x20));
          if (pFVar5 == (FunctionObject *)0x0) {
            pEVar17 = local_40;
            goto LAB_0026cec0;
          }
          FUN_00223590((QString *)&local_20,&local_40,lVar4 + 0x40);
          uVar3 = FUN_002127a0(&local_90);
          FUN_00218594(pFVar5,uVar3,local_20,1);
          pEVar17 = local_40;
          if (local_40[0x10] != (ExecutionEngine)0x0) {
            this_00[0x10] = (ExecutionEngine)0x0;
            uVar9 = FUN_002127a0(&local_90);
            uVar3 = *(undefined8 *)(pEVar17 + 0x2b4);
            goto LAB_0026d4f4;
          }
        }
      }
    }
    uVar3 = *local_90;
  }
LAB_0026d6e8:
  *(undefined8 *)(local_40 + 8) = uStack_38;
  return uVar3;
}

