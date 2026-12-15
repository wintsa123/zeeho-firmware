// 功能：功能未能确认；可见对 QString::arg、QQmlJS::AST::FormalParameterList::formals 的调用。
// rea decompile_all
// name: FUN_001ddb0c
// address: 0x1ddb0c
// body: available
// range: 0x1ddb0c-0x1ddfc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_001ddb0c(long param_1,long *param_2,QString *param_3,long *param_4,long param_5,char param_6)

{
  QString *pQVar1;
  bool bVar2;
  undefined8 *puVar3;
  char cVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  code *pcVar8;
  undefined1 uVar9;
  undefined8 *local_30;
  undefined *local_28;
  undefined8 *local_20;
  undefined8 uStack_18;
  undefined1 local_10 [16];
  
  lVar7 = *(long *)(param_1 + 0x20);
  FUN_001dd274(param_1,param_2,1,param_3);
  if (param_2 == (long *)0x0) {
    plVar6 = (long *)0x0;
  }
  else {
    plVar6 = param_2;
    if (1 < (int)param_2[1] - 0x1fU) {
      plVar6 = (long *)0x0;
    }
  }
  if (lVar7 != 0) {
    *(undefined1 *)(lVar7 + 0xa6) = 1;
    if (param_6 != '\0') {
      local_10._0_8_ = 0;
      local_10._8_8_ = 0;
      cVar4 = FUN_001db580(lVar7,param_3,4,1,plVar6,local_10);
      if (cVar4 == '\0') {
        plVar6 = *(long **)(param_1 + 0x10);
        pcVar8 = *(code **)(*plVar6 + 0x6e0);
        local_10 = (**(code **)(*param_2 + 0x58))(param_2);
        local_28 = &DAT_00384868;
        QString::arg(&local_20,&local_28,param_3,0,0x20);
        (*pcVar8)(plVar6,local_10,&local_20);
        FUN_001be5ec(&local_20);
        FUN_001be5ec(&local_28);
        return 0;
      }
      local_10._0_8_ = (undefined *)0x0;
      local_10._8_8_ = 0;
      FUN_001db580(lVar7,param_3,4,1,plVar6,local_10);
    }
    FUN_001d5efc(local_10,"arguments");
    cVar4 = QString::operator==(param_3,local_10._0_8_,local_10._8_8_);
    if (cVar4 != '\0') {
      *(undefined4 *)(lVar7 + 0xd0) = 1;
    }
  }
  QString::operator=((QString *)(*(long *)(param_1 + 0x20) + 8),param_3);
  if (param_4 != (long *)0x0) {
    local_10._0_8_ = &DAT_003848d0;
    cVar4 = FUN_001df79c(param_4,local_10);
    FUN_001be5ec(local_10);
    if (cVar4 != '\0') {
      *(undefined4 *)(*(long *)(param_1 + 0x20) + 0xd0) = 1;
    }
  }
  if (plVar6 != (long *)0x0) {
    if ((char)plVar6[4] == '\0') {
      if (*(char *)((long)plVar6 + 0x21) != '\0') {
        *(undefined1 *)(*(long *)(param_1 + 0x20) + 0xa9) = 1;
      }
    }
    else {
      *(undefined1 *)(*(long *)(param_1 + 0x20) + 0xa8) = 1;
    }
  }
  if (((param_6 == '\0') && (*(int *)(*(long *)param_3 + 4) != 0)) &&
     ((param_4 == (long *)0x0 || (cVar4 = FUN_001df79c(param_4,param_3), cVar4 == '\0')))) {
    local_10._0_8_ = (undefined *)0x0;
    local_10._8_8_ = 0;
    FUN_001db580(*(undefined8 *)(param_1 + 0x20),param_3,1,1,0,local_10);
  }
  lVar7 = *(long *)(param_1 + 0x20);
  *(long **)(lVar7 + 0x38) = param_4;
  if ((param_5 != 0) && (*(char *)(lVar7 + 0xa7) == '\0')) {
    FUN_001dcd38(param_1,param_5);
  }
  if (param_4 == (long *)0x0) {
LAB_001ddedc:
    bVar2 = false;
  }
  else {
    plVar6 = param_4;
    do {
      lVar7 = plVar6[2];
      if ((lVar7 != 0) &&
         (((*(int *)(lVar7 + 0x40) == 4 || (*(long *)(lVar7 + 0x38) != 0)) ||
          (*(long *)(lVar7 + 0x30) != 0)))) goto LAB_001ddedc;
      plVar6 = (long *)plVar6[3];
    } while (plVar6 != (long *)0x0);
    bVar2 = true;
  }
  lVar7 = *(long *)(param_1 + 0x20);
  if (param_4 == (long *)0x0) {
    local_20 = &QListData::shared_null;
  }
  else {
    QQmlJS::AST::FormalParameterList::formals();
  }
  puVar3 = local_20;
  local_20 = &QListData::shared_null;
  local_10._0_8_ = *(undefined8 *)(lVar7 + 0x40);
  *(undefined8 **)(lVar7 + 0x40) = puVar3;
  FUN_001b9f7c(local_10);
  FUN_001b9f7c(&local_20);
  if (param_4 == (long *)0x0) {
    local_30 = &QListData::shared_null;
  }
  else {
    QQmlJS::AST::FormalParameterList::boundNames();
  }
  lVar7 = 0;
  do {
    if (*(int *)((long)local_30 + 0xc) - *(int *)(local_30 + 1) <= (int)lVar7) {
      uVar9 = 1;
LAB_001ddea0:
      FUN_001b9f7c(&local_30);
      return uVar9;
    }
    pQVar1 = (QString *)(local_30 + lVar7 + *(int *)(local_30 + 1) + 2);
    if (((*(char *)(*(long *)(param_1 + 0x20) + 0xa7) != '\0') || (!bVar2)) &&
       (iVar5 = FUN_001df868(&local_30,pQVar1,(int)lVar7 + 1), iVar5 != -1)) {
      plVar6 = *(long **)(param_1 + 0x10);
      pcVar8 = *(code **)(*plVar6 + 0x6e0);
      local_10 = (**(code **)(*param_4 + 0x58))(param_4);
      local_28 = &DAT_00384900;
LAB_001dde60:
      QString::arg(&local_20,&local_28,pQVar1,0,0x20);
      uVar9 = 0;
      (*pcVar8)(plVar6,local_10,&local_20);
      FUN_001be5ec(&local_20);
      FUN_001be5ec(&local_28);
      goto LAB_001ddea0;
    }
    if (*(char *)(*(long *)(param_1 + 0x20) + 0xa7) != '\0') {
      FUN_001d5efc(&local_20,&DAT_00384340);
      cVar4 = QString::operator==(pQVar1,local_20,uStack_18);
      if (cVar4 == '\0') {
        FUN_001d5efc(local_10,"arguments");
        cVar4 = QString::operator==(pQVar1,local_10._0_8_,local_10._8_8_);
        if (cVar4 == '\0') goto LAB_001ddf78;
      }
      plVar6 = *(long **)(param_1 + 0x10);
      pcVar8 = *(code **)(*plVar6 + 0x6e0);
      local_10 = (**(code **)(*param_4 + 0x58))(param_4);
      local_28 = &DAT_00384978;
      goto LAB_001dde60;
    }
LAB_001ddf78:
    cVar4 = QtPrivate::QStringList_contains(*(long *)(param_1 + 0x20) + 0x40,pQVar1,1);
    if (cVar4 == '\0') {
      local_10._0_8_ = 0;
      local_10._8_8_ = 0;
      FUN_001db580(*(undefined8 *)(param_1 + 0x20),pQVar1,2,1,0,local_10);
    }
    lVar7 = lVar7 + 1;
  } while( true );
}

