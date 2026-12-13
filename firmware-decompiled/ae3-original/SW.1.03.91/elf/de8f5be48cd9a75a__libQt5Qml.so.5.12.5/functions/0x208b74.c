// 功能：功能未能确认；可见对 QQmlType::customParser、QMapNodeBase::nextNode 的调用。
// rea decompile_all
// name: FUN_00208b74
// address: 0x208b74
// body: available
// range: 0x208b74-0x208fe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00208b74(long *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  char cVar2;
  long lVar3;
  undefined8 *puVar4;
  QSet *pQVar5;
  undefined8 *puVar6;
  long *plVar7;
  undefined8 uVar8;
  long lVar9;
  QString *pQVar10;
  UiProgram *pUVar11;
  undefined8 *local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  long local_f0;
  undefined8 *local_e8;
  undefined8 *puStack_e0;
  long local_d8;
  undefined8 *puStack_d0;
  JSCodeGen *local_c8;
  undefined8 *local_c0;
  long local_b8;
  undefined8 *local_b0;
  undefined8 *local_a8;
  ulong local_a0;
  
  lVar3 = *(long *)*param_2;
  if (*(long *)(lVar3 + 0x10) != 0) {
    lVar9 = *(long *)(lVar3 + 0x20);
    while (lVar9 != lVar3 + 8) {
      local_c0 = (undefined8 *)QQmlType::customParser(*(QQmlType **)(lVar9 + 0x20));
      if (local_c0 != (undefined8 *)0x0) {
        FUN_002098a4(param_2 + 7,lVar9 + 0x18,&local_c0);
      }
      lVar9 = QMapNodeBase::nextNode();
    }
  }
  local_e8 = (undefined8 *)param_2[2];
  puVar6 = param_2 + 9;
  local_d8 = param_2[3] + 0x68;
  local_108 = &QArrayData::shared_null;
  puStack_e0 = param_2;
  puStack_d0 = puVar6;
  local_c8 = (JSCodeGen *)&local_108;
  FUN_002096e0(puVar6,*(undefined4 *)(*(long *)(param_2[6] + 0xf0) + 4));
  local_b8 = 0;
  local_b0 = &QArrayData::shared_null;
  local_c0 = (undefined8 *)CONCAT44(local_c0._4_4_,0xffffffff);
  local_a8 = (undefined8 *)0x0;
  local_a0 = 0;
  FUN_0020c958((QmlUnitGenerator *)&uStack_f8,&local_e8,0,(JSCodeGen *)&local_c0);
  FUN_002094f0((JSCodeGen *)&local_c0);
  if (*(int *)(local_f0 + 4) != 0) {
    FUN_002069f0(param_2,(QmlUnitGenerator *)&uStack_f8);
    *param_1 = 0;
    FUN_001be5ec(&local_f0);
    goto LAB_00208c8c;
  }
  FUN_001be5ec(&local_f0);
  local_b8 = param_2[6] + 0xf0;
  local_c0 = param_2;
  local_b0 = puVar6;
  FUN_002055a0((JSCodeGen *)&local_c0);
  FUN_00204dd0((JSCodeGen *)&local_c0,param_2);
  cVar2 = FUN_00207ee0((JSCodeGen *)&local_c0);
  if (cVar2 != '\0') {
    local_b8 = param_2[6] + 0xf0;
    local_a8 = (undefined8 *)(param_2[3] + 0x68);
    local_c0 = param_2;
    local_b0 = puVar6;
    cVar2 = FUN_002070d4((JSCodeGen *)&local_c0);
    if (cVar2 != '\0') {
      puVar1 = param_2 + 7;
      local_b8 = param_2[6] + 0xf0;
      local_c0 = param_2;
      local_b0 = puVar1;
      FUN_00205c90((JSCodeGen *)&local_c0);
      local_b8 = param_2[6] + 0xf0;
      local_c0 = param_2;
      local_b0 = puVar6;
      FUN_00205648((JSCodeGen *)&local_c0);
      FUN_0020503c((JSCodeGen *)&local_c0,param_2);
      cVar2 = FUN_002087d4((JSCodeGen *)&local_c0);
      if (cVar2 == '\0') {
        *param_1 = 0;
        FUN_00209a38((JSCodeGen *)&local_c0);
        goto LAB_00208c8c;
      }
      FUN_0020ce44((JSCodeGen *)&local_108,param_2[2],puVar6);
      FUN_00209a38((JSCodeGen *)&local_c0);
      local_b8 = param_2[6] + 0xf0;
      local_a0 = local_a0 & 0xffffffffffffff00;
      local_c0 = param_2;
      local_b0 = puVar6;
      local_a8 = puVar1;
      cVar2 = FUN_00205bb0((JSCodeGen *)&local_c0);
      if (cVar2 != '\0') {
        if (*(long *)(param_2[6] + 0x158) == 0) {
          local_b8 = param_2[6] + 0xf0;
          local_c0 = param_2;
          local_b0 = puVar6;
          FUN_0020526c((JSCodeGen *)&local_c0);
          lVar3 = param_2[6];
          QQmlDataBlob::urlString();
          puVar4 = *(undefined8 **)(lVar3 + 0x90);
          *(undefined8 **)(lVar3 + 0x90) = local_c0;
          local_c0 = puVar4;
          FUN_001be5ec((JSCodeGen *)&local_c0);
          lVar3 = param_2[6];
          QQmlDataBlob::finalUrlString();
          puVar4 = *(undefined8 **)(lVar3 + 0x98);
          *(undefined8 **)(lVar3 + 0x98) = local_c0;
          local_c0 = puVar4;
          FUN_001be5ec((JSCodeGen *)&local_c0);
          pQVar10 = (QString *)param_2[6];
          pUVar11 = *(UiProgram **)(pQVar10 + 0xe8);
          pQVar5 = (QSet *)QV8Engine::illegalNames
                                     (*(QV8Engine **)
                                       (*(long *)(*(long *)(param_2[2] + 8) + 0x10) + 0x3f8));
          QmlIR::JSCodeGen::JSCodeGen
                    ((JSCodeGen *)&local_c0,pQVar10,(JSUnitGenerator *)(pQVar10 + 0xf8),
                     (Module *)(pQVar10 + 0x60),(Engine *)(pQVar10 + 8),pUVar11,
                     (StringTableGenerator *)(pQVar10 + 0xf8),pQVar5);
          local_d8 = param_2[6] + 0xf0;
          local_e8 = param_2;
          puStack_e0 = puVar1;
          puStack_d0 = puVar6;
          local_c8 = (JSCodeGen *)&local_c0;
          cVar2 = FUN_00208208(&local_e8);
          if (cVar2 == '\0') {
            *param_1 = 0;
            FUN_001f5e2c((JSCodeGen *)&local_c0);
            goto LAB_00208c8c;
          }
          lVar3 = param_2[6];
          QV4::Compiler::Codegen::generateCompilationUnit(SUB81((JSCodeGen *)&local_c0,0));
          uStack_f8 = *(undefined8 *)(lVar3 + 0x158);
          *(undefined8 *)(lVar3 + 0x158) = local_100;
          local_100 = 0;
          FUN_001d757c((QmlUnitGenerator *)&uStack_f8);
          FUN_001d757c(&local_100);
          FUN_001f5e2c((JSCodeGen *)&local_c0);
        }
        QmlIR::QmlUnitGenerator::generate
                  ((QmlUnitGenerator *)&uStack_f8,(Document *)param_2[6],(function *)param_2[4]);
        local_e8 = *(undefined8 **)(param_2[6] + 0x158);
        if (local_e8 != (undefined8 *)0x0) {
          FUN_001c0a20(local_e8 + 0x21);
        }
        puVar6 = local_e8;
        if (param_2[5] != 0) {
          FUN_001c0a20(param_2[5] + 8);
        }
        if (puVar6[0x14] != 0) {
          FUN_001c03c0();
        }
        puVar1 = local_e8;
        plVar7 = (long *)*param_2;
        puVar6[0x14] = param_2[5];
        if (local_e8[0x1a] != *plVar7) {
          FUN_0020a3f8((JSCodeGen *)&local_c0);
          puVar6 = (undefined8 *)puVar1[0x1a];
          puVar1[0x1a] = local_c0;
          local_c0 = puVar6;
          cVar2 = FUN_001b88e8();
          if (cVar2 == '\0') {
            FUN_0020a488(local_c0);
          }
        }
        uVar8 = param_2[9];
        param_2[9] = &QArrayData::shared_null;
        local_c0 = (undefined8 *)local_e8[0x13];
        local_e8[0x13] = uVar8;
        FUN_00209394((JSCodeGen *)&local_c0);
        if (*(int *)(param_2[1] + 0xc) == *(int *)(param_2[1] + 8)) {
          *param_1 = (long)local_e8;
          local_e8 = (undefined8 *)0x0;
        }
        else {
          *param_1 = 0;
        }
        FUN_001d757c(&local_e8);
        goto LAB_00208c8c;
      }
    }
  }
  *param_1 = 0;
LAB_00208c8c:
  cVar2 = FUN_001b88e8(local_108);
  if (cVar2 == '\0') {
    FUN_002055e8(local_108);
  }
  return param_1;
}

