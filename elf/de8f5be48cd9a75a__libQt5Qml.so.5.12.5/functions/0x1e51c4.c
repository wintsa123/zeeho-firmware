// 功能：功能未能确认；可见对 QV4::String::toArrayIndex、QtPrivate::QStringList_contains 的调用。
// rea decompile_all
// name: FUN_001e51c4
// address: 0x1e51c4
// body: available
// range: 0x1e51c4-0x1e571f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001e51c4(long *param_1,long param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  QString *pQVar11;
  undefined8 *puVar12;
  ulong uVar13;
  code *pcVar14;
  long lVar15;
  long *plVar16;
  long lVar17;
  long lVar18;
  undefined4 local_70;
  undefined4 local_6c;
  undefined8 *local_68;
  undefined8 *local_60;
  long *local_58;
  undefined4 *local_50;
  undefined4 *local_48;
  undefined4 local_40;
  undefined4 local_3c;
  ulong local_38;
  QString aQStack_18 [16];
  byte local_8;
  
  uVar2 = *(undefined1 *)((long)param_1 + 0x7e);
  lVar8 = param_1[0xd];
  uVar1 = *(undefined4 *)(lVar8 + 0x1c);
  lVar15 = *(long *)(param_2 + 0x10);
  pQVar11 = (QString *)&local_60;
  local_68 = &QListData::shared_null;
  local_50 = &local_6c;
  *(undefined1 *)((long)param_1 + 0x7e) = 0;
  local_70 = 0;
  local_6c = 0;
  local_48 = &local_70;
  local_58 = param_1;
  for (; lVar15 != 0; lVar15 = *(long *)(lVar15 + 0x18)) {
    lVar17 = *(long *)(lVar15 + 0x10);
    plVar16 = *(long **)(lVar17 + 0x50);
    lVar9 = FUN_001ec7f0(plVar16);
    if ((lVar9 != 0) || (*(int *)(lVar17 + 0x40) != 0)) break;
    (**(code **)(*plVar16 + 0x68))(pQVar11,plVar16);
    iVar5 = QV4::String::toArrayIndex(pQVar11);
    if ((iVar5 != -1) ||
       (cVar4 = QtPrivate::QStringList_contains((QStringList *)&local_68,pQVar11,1), cVar4 != '\0'))
    {
      FUN_001be5ec(pQVar11);
      break;
    }
    cVar4 = FUN_001bd1f8(local_68);
    puVar10 = local_60;
    if (cVar4 == '\0') {
      FUN_001b9930(local_60);
      puVar12 = (undefined8 *)QListData::append();
      *puVar12 = puVar10;
    }
    else {
      puVar10 = (undefined8 *)FUN_001be698((QStringList *)&local_68,0x7fffffff,1);
      if (puVar10 != (undefined8 *)0x0) {
        *puVar10 = local_60;
        FUN_001b9930();
      }
    }
    lVar9 = param_1[0xd];
    uVar6 = *(undefined4 *)(lVar9 + 0x1c);
    FUN_001ee2b8((Reference *)&local_40,param_1,*(undefined8 *)(lVar17 + 0x38),pQVar11);
    if (*(char *)((long)param_1 + 0x91) != '\0') {
      FUN_001be5ec(aQStack_18);
      *(undefined4 *)(lVar9 + 0x1c) = uVar6;
      goto LAB_001e5300;
    }
    QV4::Compiler::Codegen::Reference::loadInAccumulator((Reference *)&local_40);
    FUN_001be5ec(aQStack_18);
    *(undefined4 *)(lVar9 + 0x1c) = uVar6;
    FUN_001ebe54((Reference *)&local_40,param_1,1);
    FUN_001e5168(&local_58,(Reference *)&local_40);
    FUN_001be5ec(aQStack_18);
    FUN_001be5ec(pQVar11);
  }
  uVar6 = QV4::Compiler::JSUnitGenerator::registerJSClass
                    ((JSUnitGenerator *)param_1[0xc],(QStringList *)&local_68);
  do {
    if (lVar15 == 0) {
      local_3c = local_70;
      local_38 = CONCAT44(local_38._4_4_,local_6c);
      local_40 = uVar6;
      FUN_001d1be4(param_1[0xd],0xe4,(Reference *)&local_40,0xffffffff);
      FUN_001ebe54((Reference *)&local_40,param_1,1);
      FUN_001ec2a0(param_1,(Reference *)&local_40);
      pQVar11 = aQStack_18;
LAB_001e5300:
      FUN_001be5ec(pQVar11);
LAB_001e5478:
      FUN_001b9f7c((QStringList *)&local_68);
      *(undefined4 *)(lVar8 + 0x1c) = uVar1;
      cVar4 = FUN_001b88e8(&QMapDataBase::shared_null);
      lVar8 = _toMap;
      if (cVar4 == '\0') {
        if (_toMap != 0) {
          FUN_001ee608(_toMap);
          QMapDataBase::freeTree((QMapNodeBase *)&QMapDataBase::shared_null,(int)lVar8);
        }
        QMapDataBase::freeData((QMapDataBase *)&QMapDataBase::shared_null);
      }
      cVar4 = FUN_001b88e8(&QArrayData::shared_null);
      if (cVar4 == '\0') {
        lVar15 = QAbstractDeclarativeData::destroyed + (long)QArrayData::shared_null._4_4_ * 0x90;
        for (lVar8 = (long)&QArrayData::shared_null + QAbstractDeclarativeData::destroyed;
            lVar8 != (long)&QArrayData::shared_null + lVar15; lVar8 = lVar8 + 0x90) {
          FUN_001be5ec(lVar8 + 0x68);
          FUN_001be5ec(lVar8 + 0x28);
        }
        QArrayData::deallocate((QArrayData *)&QArrayData::shared_null,0x90,8);
      }
      *(undefined1 *)((long)param_1 + 0x7e) = uVar2;
      return;
    }
    lVar17 = *(long *)(lVar15 + 0x10);
    lVar9 = FUN_001ec7f0(*(undefined8 *)(lVar17 + 0x50));
    iVar5 = *(int *)(lVar17 + 0x40);
    if (((iVar5 != 1) && (iVar5 != 2)) && (bVar3 = iVar5 == 3, iVar5 = 0, bVar3)) {
      iVar5 = 3;
    }
    FUN_001ebe54((Reference *)&local_40,param_1,10);
    local_38 = (long)iVar5 | 0x3800000000000;
    local_8 = local_8 | 2;
    QV4::Compiler::Codegen::Reference::loadInAccumulator((Reference *)&local_40);
    FUN_001be5ec(aQStack_18);
    FUN_001ebe54((Reference *)&local_40,param_1,1);
    FUN_001e5168(&local_58,(Reference *)&local_40);
    FUN_001be5ec(aQStack_18);
    if (lVar9 != 0) {
      lVar18 = param_1[0xd];
      uVar7 = *(undefined4 *)(lVar18 + 0x1c);
      local_60 = &QArrayData::shared_null;
      FUN_001ee2b8((Reference *)&local_40,param_1,*(undefined8 *)(lVar9 + 0x20),&local_60);
      FUN_001be5ec(&local_60);
      if (*(char *)((long)param_1 + 0x91) == '\0') {
        QV4::Compiler::Codegen::Reference::loadInAccumulator((Reference *)&local_40);
        FUN_001be5ec(aQStack_18);
        *(undefined4 *)(lVar18 + 0x1c) = uVar7;
        goto LAB_001e5538;
      }
LAB_001e546c:
      FUN_001be5ec(aQStack_18);
LAB_001e5474:
      *(undefined4 *)(lVar18 + 0x1c) = uVar7;
      goto LAB_001e5478;
    }
    (**(code **)(**(long **)(lVar17 + 0x50) + 0x68))((Reference *)&local_40);
    uVar7 = QV4::Compiler::StringTableGenerator::registerString
                      ((StringTableGenerator *)param_1[0xc],(QString *)&local_40);
    local_60 = (undefined8 *)CONCAT44(local_60._4_4_,uVar7);
    FUN_001ec8a4(param_1[0xd],&local_60);
    FUN_001be5ec((Reference *)&local_40);
LAB_001e5538:
    FUN_001ebe54((Reference *)&local_40,param_1,1);
    FUN_001e5168(&local_58,(Reference *)&local_40);
    FUN_001be5ec(aQStack_18);
    lVar18 = param_1[0xd];
    uVar7 = *(undefined4 *)(lVar18 + 0x1c);
    if (*(int *)(lVar17 + 0x40) == 0) {
      local_60 = &QArrayData::shared_null;
      FUN_001ee2b8((Reference *)&local_40,param_1,*(long **)(lVar17 + 0x38),&local_60);
      FUN_001be5ec(&local_60);
      if (*(char *)((long)param_1 + 0x91) != '\0') goto LAB_001e546c;
    }
    else {
      lVar9 = (**(code **)(**(long **)(lVar17 + 0x38) + 0x40))();
      pcVar14 = *(code **)(*param_1 + 0x6d8);
      QStringRef::toString();
      uVar13 = (*pcVar14)(param_1,(Reference *)&local_40,lVar9,*(undefined8 *)(lVar9 + 0x28),
                          *(undefined8 *)(lVar9 + 0x30));
      FUN_001be5ec((Reference *)&local_40);
      if (*(char *)((long)param_1 + 0x91) != '\0') goto LAB_001e5474;
      FUN_001ebe54((Reference *)&local_40,param_1,10);
      local_38 = uVar13 & 0xffffffff | 0x3800000000000;
      local_8 = local_8 | 2;
    }
    QV4::Compiler::Codegen::Reference::loadInAccumulator((Reference *)&local_40);
    FUN_001be5ec(aQStack_18);
    *(undefined4 *)(lVar18 + 0x1c) = uVar7;
    FUN_001ebe54((Reference *)&local_40,param_1,1);
    FUN_001e5168(&local_58,(Reference *)&local_40);
    FUN_001be5ec(aQStack_18);
    lVar15 = *(long *)(lVar15 + 0x18);
  } while( true );
}

