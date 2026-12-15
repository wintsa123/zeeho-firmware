// 功能：功能未能确认；可见对 QV4::ExecutionEngine::newIdentifier、QV4::ExecutionEngine::newPromiseObject 的调用。
// rea decompile_all
// name: FUN_0026c36c
// address: 0x26c36c
// body: available
// range: 0x26c36c-0x26cac7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0026c36c(undefined8 param_1,Value *param_2,long param_3)

{
  long *plVar1;
  Value *this;
  ExecutionEngine *this_00;
  char cVar2;
  bool bVar3;
  ExecutionEngine *this_01;
  undefined8 uVar4;
  long lVar5;
  FunctionObject *pFVar6;
  PromiseCapability *pPVar7;
  undefined8 *puVar8;
  Object *pOVar9;
  undefined8 uVar10;
  String *pSVar11;
  ulong uVar12;
  undefined8 *puVar13;
  Value *pVVar14;
  undefined8 *puVar15;
  double dVar16;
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
  undefined8 *local_20 [2];
  undefined8 *local_10;
  undefined8 local_8;
  
  FUN_001c0778(&local_40,param_1);
  this_01 = local_40;
  if ((param_2 == (Value *)0x0) || (cVar2 = FUN_00212538(param_2), cVar2 == '\0')) {
  }
  else {
    local_20[0] = (undefined8 *)&DAT_003911b8;
    uVar4 = QV4::ExecutionEngine::newIdentifier(this_01,(QString *)local_20);
    local_a8 = *(undefined8 **)(local_40 + 8);
    *(undefined8 **)(local_40 + 8) = local_a8 + 1;
    *local_a8 = uVar4;
    FUN_001be5ec((QString *)local_20);
    local_20[0] = (undefined8 *)&DAT_003911e0;
    uVar4 = QV4::ExecutionEngine::newIdentifier(this_01,(QString *)local_20);
    local_a0 = *(undefined8 **)(local_40 + 8);
    *(undefined8 **)(local_40 + 8) = local_a0 + 1;
    *local_a0 = uVar4;
    FUN_001be5ec((QString *)local_20);
    lVar5 = FUN_0026e000(*(undefined8 *)(local_40 + 0x18));
    local_98 = *(long **)(local_40 + 8);
    *(long **)(local_40 + 8) = local_98 + 1;
    *local_98 = lVar5;
    pFVar6 = QV4::Value::as<QV4::FunctionObject>(param_2);
    pPVar7 = (PromiseCapability *)FUN_0026dba8(&local_98);
    uVar4 = QV4::ExecutionEngine::newPromiseObject(this_01,pFVar6,pPVar7);
    local_90 = *(undefined8 **)(local_40 + 8);
    *(undefined8 **)(local_40 + 8) = local_90 + 1;
    *local_90 = uVar4;
    lVar5 = FUN_002127a0(&local_90);
    plVar1 = local_98;
    if (lVar5 != 0) {
      lVar5 = *local_98;
      cVar2 = FUN_0026a784(lVar5 + 0x20);
      if ((cVar2 != '\0') && (cVar2 = FUN_0026a784(lVar5 + 0x28), cVar2 != '\0')) {
        *(undefined8 *)(lVar5 + 0x18) = *local_90;
        puVar13 = *(undefined8 **)(local_40 + 8);
        lVar5 = *plVar1;
        *(undefined8 **)(local_40 + 8) = puVar13 + 1;
        pFVar6 = QV4::Value::as<QV4::FunctionObject>((Value *)(lVar5 + 0x28));
        uVar4 = 0;
        if (pFVar6 != (FunctionObject *)0x0) {
          uVar4 = *(undefined8 *)pFVar6;
        }
        *puVar13 = uVar4;
        pVVar14 = *(Value **)(local_40 + 8);
        *(Value **)(local_40 + 8) = pVVar14 + 8;
        if ((param_3 == 0) ||
           (puVar8 = (undefined8 *)FUN_00214b08(param_3), puVar8 == (undefined8 *)0x0)) {
          uVar4 = 0;
        }
        else {
          uVar4 = *puVar8;
        }
        *(undefined8 *)pVVar14 = uVar4;
        local_20[0] = (undefined8 *)QV4::Runtime::method_getIterator(this_01,pVVar14,1);
        pVVar14 = *(Value **)(local_40 + 8);
        *(Value **)(local_40 + 8) = pVVar14 + 8;
        local_88 = pVVar14;
        pOVar9 = QV4::Value::as<QV4::Object>((Value *)local_20);
        if (pOVar9 == (Object *)0x0) {
          uVar4 = 0;
        }
        else {
          uVar4 = *(undefined8 *)pOVar9;
        }
        *(undefined8 *)pVVar14 = uVar4;
        lVar5 = FUN_002127a0(&local_88);
        if (lVar5 == 0) {
          local_20[0] = (undefined8 *)&DAT_00391208;
          uVar4 = QV4::ExecutionEngine::newTypeErrorObject(this_01,(QString *)local_20);
          local_30 = *(ExecutionEngine **)(local_40 + 8);
          *(ExecutionEngine **)(local_40 + 8) = local_30 + 8;
          *(undefined8 *)local_30 = uVar4;
          FUN_001be5ec((QString *)local_20);
          uVar4 = FUN_002127a0(&local_90);
          uVar10 = FUN_002127a0(&local_30);
          FUN_00218594(puVar13,uVar4,uVar10,1);
LAB_0026c5f8:
          uVar4 = *local_90;
        }
        else {
          FUN_00223574(&local_80,&local_40);
          while( true ) {
            local_30 = this_01;
            local_28 = *(undefined8 *)(this_01 + 8);
            FUN_00223574(&local_78,&local_30);
            uVar4 = QV4::Runtime::method_iteratorNext(this_01,pVVar14,local_78);
            *(undefined8 *)local_80 = uVar4;
            if (local_30[0x10] != (ExecutionEngine)0x0) break;
            cVar2 = FUN_0022350c(local_80);
            this_00 = local_30;
            this = local_78;
            if (cVar2 != '\0') {
              *(undefined8 *)(local_30 + 8) = local_28;
              goto LAB_0026c5f8;
            }
            local_70 = *(undefined8 **)(local_30 + 8);
            *(undefined8 **)(local_30 + 8) = local_70 + 1;
            *local_70 = 0;
            cVar2 = FUN_00212538(local_78);
            if (cVar2 == '\0') {
              uVar12 = *(ulong *)this >> 0x20;
              if (uVar12 == 0x30000) {
                bVar3 = (bool)FUN_0022350c(this);
                uVar4 = QV4::ExecutionEngine::newBooleanObject(this_00,bVar3);
              }
              else if ((uVar12 == 0x38000) || (*(ulong *)this >> 0x32 != 0)) {
                dVar16 = (double)QV4::Value::toInteger(this);
                uVar4 = QV4::ExecutionEngine::newNumberObject(this_00,dVar16);
              }
              else {
                cVar2 = FUN_00214ad8(this);
                if (cVar2 == '\0') goto LAB_0026c750;
                uVar4 = FUN_0021e0e8(this,this_00);
                local_20[0] = *(undefined8 **)(local_30 + 8);
                *(undefined8 **)(local_30 + 8) = local_20[0] + 1;
                *local_20[0] = uVar4;
                pSVar11 = (String *)FUN_001d62f8((QString *)local_20);
                uVar4 = QV4::ExecutionEngine::newStringObject(local_30,pSVar11);
              }
              *local_70 = uVar4;
            }
            else {
              FUN_0026dc10(&local_70,this);
            }
LAB_0026c750:
            pFVar6 = QV4::Value::as<QV4::FunctionObject>(param_2);
            uVar4 = FUN_001d62f8(&local_a8);
            local_20[0] = (undefined8 *)FUN_0021655c(pFVar6,uVar4,0,0);
            puVar8 = *(undefined8 **)(local_30 + 8);
            *(undefined8 **)(local_30 + 8) = puVar8 + 1;
            local_68 = puVar8;
            pFVar6 = QV4::Value::as<QV4::FunctionObject>((Value *)local_20);
            if (pFVar6 == (FunctionObject *)0x0) {
              uVar4 = 0;
            }
            else {
              uVar4 = *(undefined8 *)pFVar6;
            }
            *puVar8 = uVar4;
            lVar5 = FUN_00223790(&local_68);
            if ((lVar5 == 0) || (local_30[0x10] != (ExecutionEngine)0x0)) {
              FUN_00223574(&local_48,&local_30);
              if (local_30[0x10] == (ExecutionEngine)0x0) {
                local_20[0] = (undefined8 *)&DAT_00391238;
                goto LAB_0026ca08;
              }
LAB_0026ca8c:
              *local_48 = **(undefined8 **)(this_01 + 0x2b4);
              this_01[0x10] = (ExecutionEngine)0x0;
LAB_0026ca28:
              cVar2 = FUN_0022350c(local_80);
              if (cVar2 == '\0') {
                uVar4 = QV4::Runtime::method_iteratorClose(this_01,local_88,local_80);
                *local_48 = uVar4;
              }
              goto LAB_0026c6d8;
            }
            local_20[0] = (undefined8 *)FUN_00218594(puVar8,param_2,local_78,1);
            puVar15 = *(undefined8 **)(local_30 + 8);
            *(undefined8 **)(local_30 + 8) = puVar15 + 1;
            local_60 = puVar15;
            puVar8 = (undefined8 *)FUN_00214b08((QString *)local_20);
            uVar4 = 0;
            if (puVar8 != (undefined8 *)0x0) {
              uVar4 = *puVar8;
            }
            *puVar15 = uVar4;
            lVar5 = FUN_002127a0(&local_60);
            if ((lVar5 == 0) || (local_30[0x10] != (ExecutionEngine)0x0)) break;
            uVar4 = FUN_001d62f8(&local_a0);
            local_20[0] = (undefined8 *)FUN_0021655c(local_60,uVar4,0,0);
            puVar8 = *(undefined8 **)(local_30 + 8);
            *(undefined8 **)(local_30 + 8) = puVar8 + 1;
            local_58 = puVar8;
            pFVar6 = QV4::Value::as<QV4::FunctionObject>((Value *)local_20);
            uVar4 = 0;
            if (pFVar6 != (FunctionObject *)0x0) {
              uVar4 = *(undefined8 *)pFVar6;
            }
            *puVar8 = uVar4;
            lVar5 = FUN_00223790(&local_58);
            if ((lVar5 == 0) || (local_30[0x10] != (ExecutionEngine)0x0)) {
              FUN_00223574(&local_48,&local_30);
              if (local_30[0x10] != (ExecutionEngine)0x0) goto LAB_0026ca8c;
              local_20[0] = (undefined8 *)&DAT_00391268;
LAB_0026ca08:
              uVar4 = QV4::ExecutionEngine::newTypeErrorObject(this_01,(QString *)local_20);
              *local_48 = uVar4;
              FUN_001be5ec((QString *)local_20);
              goto LAB_0026ca28;
            }
            puVar15 = *(undefined8 **)(local_30 + 8);
            lVar5 = *local_98;
            *(undefined8 **)(local_30 + 8) = puVar15 + 1;
            pFVar6 = QV4::Value::as<QV4::FunctionObject>((Value *)(lVar5 + 0x20));
            uVar4 = 0;
            if (pFVar6 != (FunctionObject *)0x0) {
              uVar4 = *(undefined8 *)pFVar6;
            }
            *puVar15 = uVar4;
            FUN_00214e20((QString *)local_20,&local_30,2,0,0);
            *local_10 = *puVar15;
            local_10[1] = *puVar13;
            local_8 = FUN_002127a0(&local_60);
            FUN_00214e7c(puVar8,(QString *)local_20);
            if (local_30[0x10] != (ExecutionEngine)0x0) {
              local_48 = (undefined8 *)**(undefined8 **)(this_01 + 0x2b4);
              FUN_00214bc4(&local_50,&local_30);
              this_01[0x10] = (ExecutionEngine)0x0;
              cVar2 = FUN_0022350c(local_80);
              if (cVar2 == '\0') {
                uVar4 = QV4::Runtime::method_iteratorClose(this_01,pVVar14,local_80);
                *local_50 = uVar4;
              }
              uVar4 = FUN_002127a0(&local_90);
              goto LAB_0026c6e8;
            }
            *(undefined8 *)(local_30 + 8) = local_28;
          }
          local_20[0] = (undefined8 *)QV4::Runtime::method_iteratorClose(this_01,pVVar14,local_80);
          FUN_00214bc4(&local_48,&local_30,(QString *)local_20);
          if (local_30[0x10] != (ExecutionEngine)0x0) {
            *local_48 = **(undefined8 **)(this_01 + 0x2b4);
            this_01[0x10] = (ExecutionEngine)0x0;
          }
LAB_0026c6d8:
          uVar4 = FUN_002127a0(&local_90);
          local_50 = local_48;
LAB_0026c6e8:
          FUN_00218594(puVar13,uVar4,local_50,1);
          uVar4 = *local_90;
          *(undefined8 *)(local_30 + 8) = local_28;
        }
        goto LAB_0026c3c0;
      }
    }
    this_01 = local_40;
  }
  uVar4 = QV4::ExecutionEngine::throwTypeError(this_01);
LAB_0026c3c0:
  *(undefined8 *)(local_40 + 8) = uStack_38;
  return uVar4;
}

