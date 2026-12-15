// 功能：功能未能确认；可见对 QMessageLogger::warning、QDebug 的调用。
// rea decompile_all
// name: FUN_0012a60c
// address: 0x12a60c
// body: available
// range: 0x12a60c-0x12ad57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012a60c(long param_1,char param_2)

{
  long lVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  long lVar8;
  QModelIndex *pQVar9;
  long *plVar10;
  QPersistentModelIndex *this;
  char *pcVar11;
  undefined8 uVar12;
  int iVar13;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  QArrayData *local_98;
  QDebug aQStack_90 [8];
  QDebug aQStack_88 [8];
  QDebug aQStack_80 [8];
  QDebug aQStack_78 [8];
  QDebug aQStack_70 [8];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  QDebug aQStack_38 [24];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  lVar1 = param_1 + 0x10;
  lVar8 = FUN_0011d250(lVar1);
  if (lVar8 == 0) {
    if (*(int *)(*(long *)(param_1 + 0x28) + 0xc) == *(int *)(*(long *)(param_1 + 0x28) + 8)) {
      if (*(int *)(*(long *)(param_1 + 0x30) + 0x14) == 0) {
        return 1;
      }
      local_20 = 2;
      uStack_18 = 0;
      local_8 = "default";
      local_10 = 0;
      QMessageLogger::warning();
      pcVar11 = "Model inconsistency: No model but stored expanded items";
    }
    else {
      local_20 = 2;
      uStack_18 = 0;
      local_8 = "default";
      local_10 = 0;
      QMessageLogger::warning();
      pcVar11 = "Model inconsistency: No model but stored visible items";
    }
    FUN_0012668c(aQStack_38,pcVar11);
    uVar12 = 0;
    QDebug::~QDebug(aQStack_38);
  }
  else {
    pQVar9 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                       ((QPersistentModelIndex *)(param_1 + 0x20));
    local_68 = *(undefined8 *)pQVar9;
    uStack_60 = *(undefined8 *)(pQVar9 + 8);
    local_58 = *(undefined8 *)(pQVar9 + 0x10);
    iVar13 = 0;
    local_98 = (QArrayData *)&QArrayData::shared_null;
    plVar10 = (long *)FUN_0011d250(lVar1);
    (**(code **)(*plVar10 + 0x60))((QModelIndex *)&local_50,plVar10,0,0,&local_68);
    while( true ) {
      iVar5 = FUN_0011f464(param_1 + 0x28);
      if (iVar5 <= iVar13) break;
      this = (QPersistentModelIndex *)FUN_0012b05c(param_1 + 0x28,iVar13);
      cVar2 = QPersistentModelIndex::operator!=(this,(QModelIndex *)&local_50);
      if (cVar2 != '\0') {
        local_20 = 2;
        uStack_18 = 0;
        local_10 = 0;
        local_8 = "default";
        QMessageLogger::warning();
        uVar12 = FUN_0012668c(aQStack_78,"QModelIndex inconsistency");
        uVar12 = FUN_0012af34(uVar12,iVar13);
        FUN_0012aea8(aQStack_70,uVar12);
        operator<<(aQStack_38,aQStack_70,this);
        QDebug::~QDebug(aQStack_38);
        QDebug::~QDebug(aQStack_70);
        QDebug::~QDebug(aQStack_78);
        local_20 = 2;
        uStack_18 = 0;
        local_10 = 0;
        local_8 = "default";
        QMessageLogger::warning();
        uVar12 = FUN_0012668c(aQStack_78,"    expected");
        FUN_0012aea8(aQStack_70,uVar12);
        operator<<(aQStack_38,aQStack_70,(QModelIndex *)&local_50);
        QDebug::~QDebug(aQStack_38);
        QDebug::~QDebug(aQStack_70);
        QDebug::~QDebug(aQStack_78);
      }
      QPersistentModelIndex::parent();
      cVar3 = FUN_0012ae24(&local_20,&local_68);
      if (cVar3 == '\0') {
        local_20 = 2;
        uStack_18 = 0;
        local_10 = 0;
        local_8 = "default";
        QMessageLogger::warning();
        uVar12 = FUN_0012668c(aQStack_78,"Parent inconsistency");
        uVar12 = FUN_0012af34(uVar12,iVar13);
        FUN_0012aea8(aQStack_70,uVar12);
        operator<<(aQStack_38,aQStack_70,this);
        QDebug::~QDebug(aQStack_38);
        QDebug::~QDebug(aQStack_70);
        QDebug::~QDebug(aQStack_78);
        local_20 = 2;
        uStack_18 = 0;
        local_10 = 0;
        local_8 = "default";
        QMessageLogger::warning();
        uVar12 = FUN_0012668c(aQStack_90,"    stored index parent");
        FUN_0012aea8(aQStack_88,uVar12);
        QPersistentModelIndex::parent();
        operator<<(aQStack_80,aQStack_88,aQStack_38);
        uVar12 = FUN_0012668c(aQStack_80,"model parent");
        FUN_0012aea8(aQStack_78,uVar12);
        operator<<(aQStack_70,aQStack_78,&local_68);
        QDebug::~QDebug(aQStack_70);
        QDebug::~QDebug(aQStack_78);
        QDebug::~QDebug(aQStack_80);
        QDebug::~QDebug(aQStack_88);
        QDebug::~QDebug(aQStack_90);
      }
      iVar5 = *(int *)(this + 8);
      iVar7 = *(int *)(local_98 + 4);
      if (iVar5 != iVar7) {
        local_20 = 2;
        uStack_18 = 0;
        local_10 = 0;
        local_8 = "default";
        QMessageLogger::warning();
        uVar12 = FUN_0012668c(aQStack_78,"Depth inconsistency");
        uVar12 = FUN_0012af34(uVar12,iVar13);
        FUN_0012aea8(aQStack_70,uVar12);
        operator<<(aQStack_38,aQStack_70,this);
        QDebug::~QDebug(aQStack_38);
        QDebug::~QDebug(aQStack_70);
        QDebug::~QDebug(aQStack_78);
        local_10 = 0;
        local_8 = "default";
        local_20 = 2;
        uStack_18 = 0;
        QMessageLogger::warning();
        uVar12 = FUN_0012668c(aQStack_38,"    item depth");
        uVar12 = FUN_0012af34(uVar12,*(undefined4 *)(this + 8));
        uVar12 = FUN_0012668c(uVar12,"ancestors stack");
        FUN_0012af34(uVar12,*(undefined4 *)(local_98 + 4));
        QDebug::~QDebug(aQStack_38);
      }
      if (this[0xc] != (QPersistentModelIndex)0x0) {
        cVar4 = FUN_0012bca4(param_1 + 0x30,this);
        if (cVar4 != '\0') goto LAB_0012abf8;
        local_20 = 2;
        uStack_18 = 0;
        local_10 = 0;
        local_8 = "default";
        QMessageLogger::warning();
        uVar12 = FUN_0012668c(aQStack_78,"Expanded inconsistency");
        uVar12 = FUN_0012af34(uVar12,iVar13);
        FUN_0012aea8(aQStack_70,uVar12);
        operator<<(aQStack_38,aQStack_70,this);
        QDebug::~QDebug(aQStack_38);
        QDebug::~QDebug(aQStack_70);
        QDebug::~QDebug(aQStack_78);
        local_20 = 2;
        uStack_18 = 0;
        local_10 = 0;
        local_8 = "default";
        QMessageLogger::warning();
        uVar12 = FUN_0012668c(aQStack_38,"    set");
        uVar6 = FUN_0012bca4(param_1 + 0x30,this);
        uVar12 = FUN_0012aef4(uVar12,uVar6);
        uVar12 = FUN_0012668c(uVar12,&DAT_00134642);
        FUN_0012aef4(uVar12,this[0xc]);
        QDebug::~QDebug(aQStack_38);
LAB_0012abb8:
        if (param_2 != '\0') {
          FUN_00128284(param_1);
        }
        uVar12 = 0;
        goto LAB_0012abcc;
      }
LAB_0012abf8:
      if (iVar5 != iVar7 || (cVar3 == '\0' || cVar2 != '\0')) goto LAB_0012abb8;
      local_20 = 0xffffffffffffffff;
      uStack_18 = 0;
      local_10 = 0;
      if (this[0xc] != (QPersistentModelIndex)0x0) {
        plVar10 = (long *)FUN_0011d250(lVar1);
        (**(code **)(*plVar10 + 0x60))(&local_20,plVar10,0,0,(QModelIndex *)&local_50);
      }
      cVar2 = FUN_0012adfc(&local_20);
      if (cVar2 == '\0') {
        while( true ) {
          iVar5 = (int)local_50;
          plVar10 = (long *)FUN_0011d250(lVar1);
          iVar7 = (**(code **)(*plVar10 + 0x78))(plVar10,&local_68);
          if ((iVar7 + -1 != iVar5) || (*(int *)(local_98 + 4) == 0)) break;
          local_50 = local_68;
          uStack_48 = uStack_60;
          local_40 = local_58;
          FUN_0012c25c(&local_c0,&local_98);
          local_68 = local_c0;
          uStack_60 = uStack_b8;
          local_58 = local_b0;
        }
        plVar10 = (long *)FUN_0011d250(lVar1);
        (**(code **)(*plVar10 + 0x60))(&local_c0,plVar10,(int)local_50 + 1,0,&local_68);
      }
      else {
        FUN_0012c168(&local_98,&local_68);
        local_68 = local_50;
        uStack_60 = uStack_48;
        local_58 = local_40;
        plVar10 = (long *)FUN_0011d250(lVar1);
        (**(code **)(*plVar10 + 0x60))(&local_c0,plVar10,0,0,&local_68);
      }
      iVar13 = iVar13 + 1;
      local_50 = local_c0;
      uStack_48 = uStack_b8;
      local_40 = local_b0;
    }
    uVar12 = 1;
LAB_0012abcc:
    cVar2 = FUN_001177c4(local_98);
    if (cVar2 == '\0') {
      QArrayData::deallocate(local_98,0x18,8);
    }
  }
  return uVar12;
}

