// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError、QV4::ExecutionEngine::newString 的调用。
// rea decompile_all
// name: FUN_0023fa28
// address: 0x23fa28
// body: available
// range: 0x23fa28-0x23ff8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_0023fa28(long *param_1,long *param_2)

{
  char cVar1;
  uint uVar2;
  ExecutionEngine *this;
  Object *pOVar3;
  long lVar4;
  long *plVar5;
  Object *pOVar6;
  Object *this_00;
  undefined8 uVar7;
  void *pvVar8;
  undefined8 *puVar9;
  String *this_01;
  Object *pOVar10;
  undefined8 *puVar11;
  uint uVar12;
  byte local_90 [8];
  undefined8 *local_88;
  undefined8 *local_80;
  undefined8 *local_78;
  long *local_70;
  undefined8 *local_68;
  Object *local_60;
  Object *local_58;
  ExecutionEngine *local_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  undefined8 *local_30;
  ExecutionEngine *local_20;
  undefined8 *local_18;
  long *local_10;
  undefined4 local_8;
  
  FUN_001c0778(&local_50,param_1);
  if (*(long *)(*param_1 + 0x48) == 0) {
LAB_0023fa68:
    this = local_50;
LAB_0023fb78:
    QV4::ExecutionEngine::throwTypeError(this);
  }
  else {
    uVar7 = *(undefined8 *)(*param_1 + 0x40);
    puVar9 = *(undefined8 **)(local_50 + 8);
    *(undefined8 **)(local_50 + 8) = puVar9 + 1;
    *puVar9 = uVar7;
    uVar7 = *(undefined8 *)(*param_1 + 0x48);
    local_80 = *(undefined8 **)(local_50 + 8);
    *(undefined8 **)(local_50 + 8) = local_80 + 1;
    *local_80 = uVar7;
    local_20 = (ExecutionEngine *)&DAT_0038cef0;
    local_88 = puVar9;
    uVar7 = QV4::ExecutionEngine::newString(local_50,(QString *)&local_20);
    local_78 = *(undefined8 **)(local_50 + 8);
    *(undefined8 **)(local_50 + 8) = local_78 + 1;
    *local_78 = uVar7;
    FUN_001be5ec((QString *)&local_20);
    uVar7 = FUN_001d62f8(&local_78);
    local_20 = (ExecutionEngine *)FUN_0021655c(local_80,uVar7,0,0);
    FUN_00214bc4(&local_70,&local_50,(QString *)&local_20);
    this = local_50;
    if (local_50[0x10] == (ExecutionEngine)0x0) {
      if (*local_70 == 0) {
        pvVar8 = (void *)FUN_00240914(puVar9,param_2);
        goto LAB_0023fb40;
      }
      cVar1 = FUN_00218404();
      if (cVar1 != '\0') {
        uVar7 = FUN_002127a0(&local_80);
        FUN_00214e20(auStack_40,&local_50,1,0,uVar7);
        *local_30 = *puVar9;
        local_20 = (ExecutionEngine *)FUN_00214e7c(local_70,auStack_40);
        puVar11 = *(undefined8 **)(local_50 + 8);
        *(undefined8 **)(local_50 + 8) = puVar11 + 1;
        local_68 = puVar11;
        pOVar3 = QV4::Value::as<QV4::Object>((Value *)&local_20);
        if (pOVar3 == (Object *)0x0) {
          uVar7 = 0;
        }
        else {
          uVar7 = *(undefined8 *)pOVar3;
        }
        *puVar11 = uVar7;
        lVar4 = FUN_002127a0(&local_68);
        if (lVar4 != 0) {
          uVar2 = FUN_0021e234(puVar11);
          uVar7 = QV4::ExecutionEngine::newArrayObject(local_50,0);
          local_60 = *(Object **)(local_50 + 8);
          *(Object **)(local_50 + 8) = local_60 + 8;
          *(undefined8 *)local_60 = uVar7;
          this_01 = *(String **)(local_50 + 8);
          *(String **)(local_50 + 8) = this_01 + 8;
          *(undefined8 *)this_01 = 0;
          for (uVar12 = 0; uVar12 < uVar2; uVar12 = uVar12 + 1) {
            plVar5 = (long *)FUN_0022361c(puVar11,uVar12,0,0);
            local_20 = (ExecutionEngine *)plVar5;
            cVar1 = FUN_001c05cc((QString *)&local_20);
            this = local_50;
            if (cVar1 == '\0') {
              plVar5 = (long *)0x0;
            }
            else if (*(char *)(*(long *)(*plVar5 + 0x10) + 0x12) == '\0') {
              plVar5 = (long *)0x0;
            }
            *(long **)this_01 = plVar5;
            if (local_50[0x10] != (ExecutionEngine)0x0) goto LAB_0023fb7c;
            cVar1 = FUN_001c05cc(this_01);
            if (cVar1 == '\0') goto LAB_0023fb78;
            if (plVar5[2] == 0) {
              QV4::String::createPropertyKeyImpl(this_01);
            }
            local_20 = *(ExecutionEngine **)(*(long *)this_01 + 0x10);
            QV4::Object::push_back(local_60,(Value *)&local_20);
          }
          uVar7 = QV4::ExecutionEngine::newArrayObject(local_50,0);
          pOVar10 = *(Object **)(local_50 + 8);
          *(Object **)(local_50 + 8) = pOVar10 + 8;
          *(undefined8 *)pOVar10 = uVar7;
          uVar7 = QV4::ExecutionEngine::newArrayObject(local_50,0);
          pOVar3 = *(Object **)(local_50 + 8);
          *(Object **)(local_50 + 8) = pOVar3 + 8;
          *(undefined8 *)pOVar3 = uVar7;
          puVar11 = (undefined8 *)FUN_002127a0(&local_88);
          local_10 = (long *)0x0;
          local_20 = local_50;
          local_18 = *(undefined8 **)(local_50 + 8);
          *(undefined8 **)(local_50 + 8) = local_18 + 1;
          *local_18 = 0;
          local_8 = 1;
          if (puVar11 == (undefined8 *)0x0) {
            uVar7 = 0;
          }
          else {
            uVar7 = *puVar11;
          }
          *local_18 = uVar7;
          if (puVar11 != (undefined8 *)0x0) {
            local_10 = (long *)FUN_00240914(local_18);
          }
          plVar5 = *(long **)(local_50 + 8);
          *(long **)(local_50 + 8) = plVar5 + 1;
          *plVar5 = 0;
          while( true ) {
            local_90[0] = 0;
            pOVar6 = (Object *)
                     QV4::ObjectIterator::next((ObjectIterator *)&local_20,(Property *)0x0,local_90)
            ;
            *plVar5 = (long)pOVar6;
            if (pOVar6 == (Object *)0x0) break;
            if ((local_90[0] >> 3 & 1) == 0) {
              this_00 = pOVar3;
            }
            else {
              this_00 = pOVar10;
            }
            local_58 = pOVar6;
            QV4::Object::push_back(this_00,(Value *)&local_58);
          }
          cVar1 = FUN_0023a104(puVar9);
          if ((cVar1 == '\0') || (lVar4 = FUN_0021e234(pOVar3), lVar4 != 0)) {
            uVar7 = QV4::ExecutionEngine::newArrayObject(local_50,0);
            local_58 = *(Object **)(local_50 + 8);
            *(Object **)(local_50 + 8) = local_58 + 8;
            *(undefined8 *)local_58 = uVar7;
            pOVar6 = (Object *)FUN_002237f8(&local_60);
            QV4::Object::copyArrayData(local_58,pOVar6);
            uVar2 = FUN_0021e234(pOVar3);
            for (uVar12 = 0; uVar12 < uVar2; uVar12 = uVar12 + 1) {
              lVar4 = FUN_0022361c(pOVar3,uVar12,0,0);
              *plVar5 = lVar4;
              uVar7 = FUN_002237f8(&local_58);
              cVar1 = FUN_0023df74(uVar7,lVar4);
              if (cVar1 == '\0') goto LAB_0023feb8;
            }
            cVar1 = FUN_0023a104(puVar9);
            if (cVar1 == '\0') {
              uVar2 = FUN_0021e234(pOVar10);
              for (uVar12 = 0; uVar12 < uVar2; uVar12 = uVar12 + 1) {
                lVar4 = FUN_0022361c(pOVar10,uVar12,0,0);
                *plVar5 = lVar4;
                uVar7 = FUN_002237f8(&local_58);
                cVar1 = FUN_0023df74(uVar7,lVar4);
                if (cVar1 == '\0') goto LAB_0023feb8;
              }
              uVar2 = FUN_0021e234(local_58);
              for (uVar12 = 0; uVar12 < uVar2; uVar12 = uVar12 + 1) {
                lVar4 = FUN_0022361c(local_58,uVar12,0,0);
                if (lVar4 != 0) goto LAB_0023feb8;
              }
              *param_2 = *param_1;
            }
          }
          uVar7 = FUN_002237f8(&local_60);
          pvVar8 = operator_new(0x18);
          FUN_0023e088(pvVar8,uVar7);
          goto LAB_0023fec4;
        }
        goto LAB_0023fa68;
      }
      goto LAB_0023fb78;
    }
  }
LAB_0023fb7c:
  pvVar8 = (void *)0x0;
LAB_0023fb40:
  *(undefined8 *)(local_50 + 8) = uStack_48;
  return pvVar8;
LAB_0023feb8:
  pvVar8 = (void *)0x0;
  QV4::ExecutionEngine::throwTypeError(local_50);
LAB_0023fec4:
  if (local_10 != (long *)0x0) {
    (**(code **)(*local_10 + 8))();
  }
  goto LAB_0023fb40;
}

