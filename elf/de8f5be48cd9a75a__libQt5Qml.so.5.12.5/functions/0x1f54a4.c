// 功能：功能未能确认；可见对 QArrayData::allocate、QQmlJS::Engine::pool 的调用。
// rea decompile_all
// name: QmlIR::JSCodeGen::generateJSCodeForFunctionsAndBindings
// address: 0x1f54a4
// body: available
// range: 0x1f54a4-0x1f583f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QmlIR::JSCodeGen::generateJSCodeForFunctionsAndBindings(QList<QmlIR::CompiledFunctionOrExpression>
   const&) */

void QmlIR::JSCodeGen::generateJSCodeForFunctionsAndBindings(QList *param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  long *plVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  long *in_x1;
  undefined8 uVar10;
  long lVar11;
  undefined8 *in_x8;
  undefined8 *puVar12;
  long lVar13;
  undefined8 *local_50;
  undefined8 *local_48;
  undefined8 *local_40;
  undefined1 auStack_38 [56];
  
  uVar2 = FUN_001c02bc();
  if ((int)uVar2 < 1) {
    local_50 = &QArrayData::shared_null;
  }
  else {
    local_50 = (undefined8 *)QArrayData::allocate(4,8,(long)(int)uVar2,0);
    *(uint *)((long)local_50 + 4) = uVar2;
    memset((void *)((long)local_50 + local_50[2]),0,
           -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2);
  }
  FUN_001dcccc(auStack_38,param_1,param_1 + 0xa0,0);
  FUN_001dd3f0(auStack_38,3);
  plVar5 = (long *)FUN_001b99a4();
  plVar6 = (long *)FUN_001b9ac0();
  for (; plVar6 != plVar5; plVar5 = plVar5 + 1) {
    puVar12 = (undefined8 *)*plVar5;
    lVar13 = puVar12[1];
    if ((lVar13 == 0) || (*(int *)(lVar13 + 8) != 0x1f)) {
      uVar10 = *puVar12;
      if (*(int *)(puVar12 + 2) == 0) {
        local_40 = (undefined8 *)&DAT_00386270;
      }
      else {
        FUN_001d9af0(&local_40,*(undefined8 *)(param_1 + 0xb8));
      }
      FUN_001dd274(auStack_38,uVar10,3,&local_40);
      FUN_001be5ec(&local_40);
      uVar10 = puVar12[1];
    }
    else {
      FUN_001ddfc4(auStack_38,lVar13,0);
      uVar10 = *(undefined8 *)(lVar13 + 0x30);
    }
    FUN_001df2dc(auStack_38,uVar10);
    FUN_001de0cc(auStack_38);
  }
  FUN_001de0cc(auStack_38);
  if (param_1[0x91] == (QList)0x0) {
    *(undefined8 *)(param_1 + 0x48) = 0;
    for (lVar13 = 0; iVar3 = FUN_001c02bc(), (int)lVar13 < iVar3; lVar13 = lVar13 + 1) {
      puVar12 = *(undefined8 **)(*in_x1 + (*(int *)(*in_x1 + 8) + lVar13) * 8 + 0x10);
      plVar5 = (long *)puVar12[1];
      if ((plVar5 == (long *)0x0) || ((int)plVar5[1] != 0x1f)) {
        local_48 = &QArrayData::shared_null;
        if (*(int *)(puVar12 + 2) == 0) {
          local_40 = (undefined8 *)&DAT_00386270;
        }
        else {
          FUN_001d9af0(&local_40,*(undefined8 *)(param_1 + 0xb8));
        }
        puVar9 = local_48;
        local_48 = local_40;
        local_40 = puVar9;
        FUN_001be5ec(&local_40);
        uVar10 = QQmlJS::Engine::pool(*(Engine **)(param_1 + 0xa8));
        puVar7 = (undefined8 *)(**(code **)(*plVar5 + 0x20))(plVar5);
        if (puVar7 == (undefined8 *)0x0) {
          uVar8 = (**(code **)(*plVar5 + 0x10))(plVar5);
          puVar7 = (undefined8 *)FUN_001cc040(uVar10,0x28);
          puVar7[2] = uVar8;
          puVar7[3] = 0;
          *puVar7 = &PTR_LAB_003eb058;
          puVar7[4] = 0;
          *(undefined4 *)(puVar7 + 1) = 0x16;
        }
        puVar9 = (undefined8 *)FUN_001cc040(uVar10,0x20);
        *puVar9 = &PTR_LAB_003eae78;
        plVar5 = (long *)0x0;
        *(undefined4 *)(puVar9 + 1) = 0x47;
        puVar9[2] = puVar7;
        puVar9[3] = 0;
      }
      else {
        local_48 = &QArrayData::shared_null;
        QStringRef::toString();
        puVar9 = local_48;
        local_48 = local_40;
        local_40 = puVar9;
        FUN_001be5ec(&local_40);
        puVar9 = (undefined8 *)plVar5[6];
      }
      if (plVar5 == (long *)0x0) {
        plVar5 = (long *)*puVar12;
        lVar11 = 0;
      }
      else {
        lVar11 = plVar5[5];
      }
      uVar4 = (**(code **)(*(long *)param_1 + 0x6d8))(param_1,&local_48,plVar5,lVar11,puVar9);
      cVar1 = FUN_001bd1f8(local_50);
      if (cVar1 != '\0') {
        if ((*(uint *)(local_50 + 1) & 0x7fffffff) == 0) {
          local_50 = (undefined8 *)FUN_001f6e2c();
        }
        else {
          FUN_001c12a0(&local_50,*(undefined4 *)((long)local_50 + 4),
                       *(uint *)(local_50 + 1) & 0x7fffffff,0);
        }
      }
      *(undefined4 *)((long)local_50 + local_50[2] + lVar13 * 4) = uVar4;
      FUN_001be5ec(&local_48);
    }
    *in_x8 = local_50;
    local_50 = &QArrayData::shared_null;
  }
  else {
    *in_x8 = &QArrayData::shared_null;
  }
  FUN_001df644(auStack_38);
  FUN_001f5d2c(&local_50);
  return;
}

