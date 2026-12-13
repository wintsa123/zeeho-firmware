// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError、QString::indexOf 的调用。
// rea decompile_all
// name: FUN_00246988
// address: 0x246988
// body: available
// range: 0x246988-0x246f73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00246988(undefined8 param_1,long param_2,undefined8 *param_3,int param_4)

{
  uint uVar1;
  ExecutionEngine *this;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  ulong uVar12;
  undefined8 *puVar13;
  Object *pOVar14;
  Value *pVVar15;
  uint uVar16;
  int local_6c;
  Object *local_60;
  Value *local_58;
  undefined8 local_50;
  long local_48;
  undefined8 *local_40;
  long local_38;
  Value *local_30;
  ulong *local_28;
  ulong local_20;
  undefined2 *local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778((Scope *)&local_10,param_1);
  pOVar14 = *(Object **)(local_10 + 8);
  *(Object **)(local_10 + 8) = pOVar14 + 8;
  local_60 = pOVar14;
  if ((param_2 == 0) || (puVar8 = (undefined8 *)FUN_00214b08(param_2), puVar8 == (undefined8 *)0x0))
  {
    uVar9 = 0;
  }
  else {
    uVar9 = *puVar8;
  }
  *(undefined8 *)pOVar14 = uVar9;
  lVar10 = FUN_002127a0(&local_60);
  if (lVar10 == 0) {
    uVar9 = QV4::ExecutionEngine::throwTypeError(local_10);
    goto LAB_00246a08;
  }
  if (param_4 == 0) {
    local_18 = (undefined2 *)0x0;
  }
  else {
    local_18 = (undefined2 *)*param_3;
  }
  uVar9 = FUN_0021e0e8((Value *)&local_18,local_10);
  local_58 = *(Value **)(local_10 + 8);
  *(Value **)(local_10 + 8) = local_58 + 8;
  *(undefined8 *)local_58 = uVar9;
  if (local_10[0x10] == (ExecutionEngine)0x0) {
    local_18 = (undefined2 *)FUN_0021655c(pOVar14,*(long *)(local_10 + 0x420) + 0x188,0,0);
    FUN_00214bc4(&local_50,(Scope *)&local_10,(Value *)&local_18);
    uVar9 = FUN_0021e0e8(local_50,local_10);
    puVar8 = *(undefined8 **)(local_10 + 8);
    *(undefined8 **)(local_10 + 8) = puVar8 + 1;
    *puVar8 = uVar9;
    if (local_10[0x10] == (ExecutionEngine)0x0) {
      FUN_00214b30(&local_48,puVar8);
      iVar3 = QString::indexOf(&local_48,0x79,0,1);
      this = local_10;
      if (iVar3 == -1) {
        QString::QString((QString *)&local_20,*(int *)(local_48 + 4) + 1,0);
        local_18 = (undefined2 *)(local_20 + *(long *)(local_20 + 0x10));
        FUN_001d5f3c(&local_48,(Value *)&local_18);
        *local_18 = 0x79;
        uVar9 = QV4::ExecutionEngine::newString(this,(QString *)&local_20);
        *puVar8 = uVar9;
        FUN_001be5ec((QString *)&local_20);
      }
      iVar3 = QString::indexOf(&local_48,0x75,0,1);
      lVar10 = QV4::Object::speciesConstructor
                         (pOVar14,(Scope *)&local_10,
                          (FunctionObject *)(*(long *)(local_10 + 0x408) + 400));
      if (lVar10 != 0) {
        puVar13 = *(undefined8 **)(local_10 + 8);
        *(undefined8 **)(local_10 + 8) = puVar13 + 2;
        *puVar13 = 0;
        puVar13[1] = 0;
        *puVar13 = *(undefined8 *)pOVar14;
        puVar13[1] = *puVar8;
        local_18 = (undefined2 *)FUN_0022dec8(lVar10,puVar13,2,param_1);
        puVar8 = *(undefined8 **)(local_10 + 8);
        *(undefined8 **)(local_10 + 8) = puVar8 + 1;
        local_40 = puVar8;
        pOVar14 = QV4::Value::as<QV4::Object>((Value *)&local_18);
        if (pOVar14 == (Object *)0x0) {
          uVar9 = 0;
        }
        else {
          uVar9 = *(undefined8 *)pOVar14;
        }
        *puVar8 = uVar9;
        if (local_10[0x10] == (ExecutionEngine)0x0) {
          uVar9 = QV4::ExecutionEngine::newArrayObject(local_10,0);
          pOVar14 = *(Object **)(local_10 + 8);
          *(Object **)(local_10 + 8) = pOVar14 + 8;
          *(undefined8 *)pOVar14 = uVar9;
          if (param_4 < 2) {
            iVar4 = -1;
LAB_00246c64:
            FUN_00214b30(&local_38,local_58);
            uVar1 = *(uint *)(local_38 + 4);
            if (uVar1 != 0) {
              uVar6 = 0;
              FUN_00223574(&local_30,(Scope *)&local_10);
              uVar16 = 0;
              FUN_00223574(&local_28,(Scope *)&local_10);
              local_6c = 0;
              puVar8 = *(undefined8 **)(local_10 + 8);
              *(undefined8 **)(local_10 + 8) = puVar8 + 1;
              *puVar8 = 0;
              pVVar15 = *(Value **)(local_10 + 8);
              *(Value **)(local_10 + 8) = pVVar15 + 8;
              *(undefined8 *)pVVar15 = 0;
LAB_00246d58:
              do {
                iVar5 = (int)&local_38;
                if ((int)uVar1 <= (int)uVar6) goto LAB_00246f40;
                local_20 = (ulong)uVar6 | 0x3800000000000;
                cVar2 = FUN_002165d4(local_40,*(long *)(local_10 + 0x420) + 0x130,&local_20,0);
                if (cVar2 == '\0') {
                  uVar9 = QV4::ExecutionEngine::throwTypeError(local_10);
                  goto LAB_00246cd8;
                }
                uVar9 = FUN_002127a0(&local_40);
                uVar11 = FUN_001d62f8(&local_58);
                uVar12 = FUN_002453ac(local_10,uVar9,uVar11);
                *local_28 = uVar12;
                if (local_10[0x10] != (ExecutionEngine)0x0) {
                  uVar9 = 0;
                  goto LAB_00246cd8;
                }
                if (uVar12 >> 0x20 != 0x28000) {
                  uVar9 = FUN_0021655c(local_40,*(long *)(local_10 + 0x420) + 0x130,0,0);
                  *(undefined8 *)local_30 = uVar9;
                  uVar7 = FUN_001ebd34(local_30);
                  if ((int)uVar1 < (int)uVar7) {
                    uVar7 = uVar1;
                  }
                  if (uVar7 != uVar16) {
                    QString::mid(iVar5,uVar16);
                    uVar9 = QV4::ExecutionEngine::newString(local_10,(QString *)&local_18);
                    *(undefined8 *)pVVar15 = uVar9;
                    QV4::Object::push_back(pOVar14,pVVar15);
                    if (local_6c + 1 == iVar4) goto LAB_00246e84;
                    puVar13 = (undefined8 *)FUN_00214b08(local_28);
                    if (puVar13 == (undefined8 *)0x0) {
                      uVar9 = 0;
                    }
                    else {
                      uVar9 = *puVar13;
                    }
                    *puVar8 = uVar9;
                    uVar16 = 1;
                    lVar10 = FUN_0021e234(puVar8);
                    uVar12 = lVar10 - 1;
                    if ((long)uVar12 < 0) {
                      uVar12 = 0;
                    }
                    for (; uVar16 <= (uint)uVar12; uVar16 = uVar16 + 1) {
                      uVar9 = FUN_002165b8(puVar8,(ulong)uVar16 | 0x3800000000000,0,0);
                      *(undefined8 *)local_30 = uVar9;
                      QV4::Object::push_back(pOVar14,local_30);
                      uVar12 = uVar12 & 0xffffffff;
                      if (uVar16 == (iVar4 + -1) - local_6c) goto LAB_00246e84;
                    }
                    FUN_001be5ec((Value *)&local_18);
                    uVar6 = uVar7;
                    local_6c = local_6c + uVar16;
                    uVar16 = uVar7;
                    goto LAB_00246d58;
                  }
                }
                uVar6 = FUN_00243b04(uVar6,&local_38,iVar3 != -1);
              } while( true );
            }
            uVar9 = FUN_002127a0(&local_40);
            uVar11 = FUN_001d62f8(&local_58);
            local_18 = (undefined2 *)FUN_002453ac(local_10,uVar9,uVar11);
            FUN_00214bc4(&local_20,(Scope *)&local_10,(Value *)&local_18);
            if (*(int *)(local_20 + 4) == 0x28000) {
              QV4::Object::push_back(pOVar14,local_58);
            }
            uVar9 = *(undefined8 *)pOVar14;
            goto LAB_00246cd8;
          }
          iVar4 = FUN_001ebd34(param_3 + 1);
          if (iVar4 != 0) goto LAB_00246c64;
          uVar9 = *(undefined8 *)pOVar14;
          goto LAB_00246bac;
        }
      }
      uVar9 = 0;
      goto LAB_00246bac;
    }
  }
  uVar9 = 0;
  goto LAB_00246a08;
LAB_00246f40:
  QString::mid(iVar5,uVar16);
  uVar9 = QV4::ExecutionEngine::newString(local_10,(QString *)&local_18);
  *(undefined8 *)pVVar15 = uVar9;
  QV4::Object::push_back(pOVar14,pVVar15);
LAB_00246e84:
  uVar9 = *(undefined8 *)pOVar14;
  FUN_001be5ec((Value *)&local_18);
LAB_00246cd8:
  FUN_001be5ec(&local_38);
LAB_00246bac:
  FUN_001be5ec(&local_48);
LAB_00246a08:
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar9;
}

