// 功能：功能未能确认；可见对 QStringRef::toString 的调用。
// rea decompile_all
// name: FUN_001de448
// address: 0x1de448
// body: available
// range: 0x1de448-0x1de99b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001de448(long param_1,long *param_2)

{
  QString *pQVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long *plVar5;
  QString *pQVar6;
  long *plVar7;
  long lVar8;
  undefined1 auVar9 [16];
  undefined8 *local_50;
  undefined *local_48;
  undefined8 *local_40;
  undefined1 local_38 [16];
  undefined8 *local_28;
  undefined8 local_20;
  undefined8 *local_18;
  undefined8 *local_10;
  undefined1 auStack_8 [8];
  
  local_50 = &QArrayData::shared_null;
  if (param_2[5] != 0) {
    QStringRef::toString();
    puVar4 = local_50;
    local_50 = local_28;
    local_28 = puVar4;
    FUN_001be5ec(&local_28);
    if (*(int *)((long)local_50 + 4) != 0) {
      FUN_001cc110(*(long *)(param_1 + 0x20) + 0x50,&local_50);
    }
  }
  local_48 = &DAT_00384b40;
  if (*(char *)((long)param_2 + 0x1c) != '\0') {
    FUN_001df7e8(&local_28);
    QStringRef::toString();
    uVar3 = local_38._0_8_;
    local_38._0_8_ = local_20;
    local_20 = uVar3;
    FUN_001be5ec(local_38);
    local_38._0_8_ = local_18;
    local_18 = (undefined8 *)&DAT_00384b70;
    FUN_001be5ec(local_38);
    local_38 = (**(code **)(*param_2 + 0x58))(param_2);
    FUN_001d2924(auStack_8,local_38);
    FUN_001dfe6c(*(long *)(param_1 + 0x20) + 0x60,&local_28);
    FUN_001df800(&local_28);
    goto LAB_001de564;
  }
  if (param_2[4] != 0) {
    for (plVar7 = *(long **)(param_2[4] + 0x30); plVar7 != (long *)0x0; plVar7 = (long *)plVar7[3])
    {
      FUN_001df7e8(&local_28);
      if (*(int *)((long)local_50 + 4) == 0) {
        QStringRef::toString();
        puVar4 = local_10;
        local_10 = (undefined8 *)local_38._0_8_;
      }
      else {
        QStringRef::toString();
        puVar4 = local_18;
        local_18 = (undefined8 *)local_38._0_8_;
      }
      local_38._0_8_ = puVar4;
      FUN_001be5ec(local_38);
      QString::operator=((QString *)&local_20,(QString *)&local_50);
      QStringRef::toString();
      uVar3 = local_38._0_8_;
      local_38._0_8_ = local_28;
      local_28 = (undefined8 *)uVar3;
      FUN_001be5ec(local_38);
      local_38 = (**(code **)(*plVar7 + 0x58))(plVar7);
      FUN_001d2924(auStack_8,local_38);
      FUN_001dfe6c(*(long *)(param_1 + 0x20) + 0x60,&local_28);
      FUN_001df800(&local_28);
    }
    goto LAB_001de564;
  }
  plVar7 = (long *)param_2[6];
  if (plVar7 == (long *)0x0) {
LAB_001de8ac:
    plVar7 = (long *)(**(code **)(*plVar7 + 0x40))(plVar7);
    if (plVar7 == (long *)0x0) goto LAB_001de564;
    local_40 = &QArrayData::shared_null;
    if ((param_2[6] != 0) && ((iVar2 = *(int *)(param_2[6] + 8), iVar2 == 0x16 || (iVar2 == 0x1f))))
    {
      QStringRef::toString();
      puVar4 = local_40;
      local_40 = local_28;
      local_28 = puVar4;
      FUN_001be5ec(&local_28);
    }
    if (*(int *)((long)local_40 + 4) != 0) {
      FUN_001df7e8((QString *)&local_28);
      QString::operator=((QString *)&local_10,(QString *)&local_40);
      QString::operator=((QString *)&local_28,(QString *)&local_40);
      local_38 = (**(code **)(*plVar7 + 0x58))(plVar7);
      FUN_001d2924(auStack_8,local_38);
      FUN_001dfe6c(*(long *)(param_1 + 0x20) + 0x60,(QString *)&local_28);
      if ((char)param_2[7] != '\0') {
        QString::operator=((QString *)&local_48,(QString *)&local_10);
      }
      FUN_001df800((QString *)&local_28);
    }
  }
  else {
    if ((int)plVar7[1] == 0x57) {
      lVar8 = plVar7[2];
      local_40 = &QListData::shared_null;
      for (; lVar8 != 0; lVar8 = *(long *)(lVar8 + 0x18)) {
        plVar5 = *(long **)(lVar8 + 0x10);
        if (plVar5 != (long *)0x0) {
          (**(code **)(*plVar5 + 0x70))(plVar5,&local_40);
        }
      }
      FUN_001d7070(&local_40);
      pQVar6 = (QString *)FUN_001b99a4(&local_40);
      FUN_001d7070(&local_40);
      pQVar1 = (QString *)(local_40 + (long)*(int *)((long)local_40 + 0xc) + 2);
      for (; pQVar6 != pQVar1; pQVar6 = pQVar6 + 8) {
        FUN_001df7e8((QString *)&local_28);
        QString::operator=((QString *)&local_10,pQVar6);
        QString::operator=((QString *)&local_28,pQVar6);
        auVar9 = (**(code **)(*plVar7 + 0x58))(plVar7);
        local_38 = auVar9;
        FUN_001d2924(auStack_8,local_38);
        FUN_001dfe6c(*(long *)(param_1 + 0x20) + 0x60,(QString *)&local_28);
        FUN_001df800((QString *)&local_28);
      }
      FUN_001b9f7c(&local_40);
      goto LAB_001de564;
    }
    if ((int)plVar7[1] != 0x22) goto LAB_001de8ac;
    QStringRef::toString();
    if (*(int *)((long)local_40 + 4) != 0) {
      FUN_001df7e8((QString *)&local_28);
      QString::operator=((QString *)&local_10,(QString *)&local_40);
      QString::operator=((QString *)&local_28,(QString *)&local_40);
      local_38 = (**(code **)(*plVar7 + 0x58))(plVar7);
      FUN_001d2924(auStack_8,local_38);
      FUN_001dfe6c(*(long *)(param_1 + 0x20) + 0x60,(QString *)&local_28);
      if ((char)param_2[7] != '\0') {
        QString::operator=((QString *)&local_48,(QString *)&local_10);
      }
      FUN_001df800((QString *)&local_28);
    }
  }
  FUN_001be5ec(&local_40);
LAB_001de564:
  if ((char)param_2[7] != '\0') {
    FUN_001df7e8(&local_28);
    QString::operator=((QString *)&local_10,(QString *)&local_48);
    QString::operator=((QString *)(*(long *)(param_1 + 0x20) + 0x68),(QString *)&local_48);
    puVar4 = local_28;
    local_28 = (undefined8 *)&DAT_00384b90;
    local_38._0_8_ = puVar4;
    FUN_001be5ec(local_38);
    local_38 = (**(code **)(*param_2 + 0x58))(param_2);
    FUN_001d2924(auStack_8,local_38);
    FUN_001dfe6c(*(long *)(param_1 + 0x20) + 0x60,&local_28);
    FUN_001df800(&local_28);
  }
  FUN_001be5ec((QString *)&local_48);
  FUN_001be5ec(&local_50);
  return 1;
}

