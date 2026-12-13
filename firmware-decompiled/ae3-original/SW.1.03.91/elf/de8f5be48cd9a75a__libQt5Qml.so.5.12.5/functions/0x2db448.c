// 功能：功能未能确认；可见对 QChar::category、QCoreApplication::translate 的调用。
// rea decompile_all
// name: FUN_002db448
// address: 0x2db448
// body: available
// range: 0x2db448-0x2db8e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_002db448(undefined4 param_1,long param_2,long param_3,long *param_4,int param_5)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  ushort uVar4;
  char cVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  uint uVar11;
  undefined1 *puVar12;
  long lVar13;
  long local_58;
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [8];
  long lStack_38;
  undefined1 auStack_30 [8];
  long local_28 [2];
  undefined8 *local_18;
  undefined4 local_10;
  int local_8;
  
  lVar9 = *param_4;
  iVar3 = *(int *)(lVar9 + 4);
  if (iVar3 == 0) {
    return true;
  }
  lVar7 = *(long *)(lVar9 + 0x10);
  uVar4 = *(ushort *)(lVar9 + lVar7);
  if ((uVar4 - 0x61 < 0x1a) ||
     ((0x7f < uVar4 && (iVar6 = QChar::category((uint)uVar4), iVar6 == 0xf)))) {
    plVar10 = &lStack_38;
    puVar12 = auStack_30;
    QCoreApplication::translate
              ("qmlRegisterType",
               "Invalid QML %1 name \"%2\"; type names must begin with an uppercase letter",
               (char *)0x0,-1);
    plVar8 = local_28;
    FUN_002d7548(puVar12,param_1);
    QString::arg(plVar8,plVar10,puVar12,0,0x20);
    QString::arg(&local_18,plVar8,param_4,0,0x20);
    FUN_002d80c4(*(undefined8 *)(param_2 + 0x90),&local_18);
    FUN_001be5ec(&local_18);
  }
  else {
    for (lVar13 = 0; (int)lVar13 < iVar3; lVar13 = lVar13 + 1) {
      uVar4 = *(ushort *)(lVar9 + lVar7 + lVar13 * 2);
      bVar2 = uVar4 - 0x41 < 0x3a;
      bVar1 = 5 < uVar4 - 0x5b;
      if ((((!bVar2 || !bVar1) && (uVar11 = (uint)uVar4, 9 < uVar11 - 0x30)) &&
          ((uVar11 < 0x80 || (cVar5 = QChar::isLetterOrNumber_helper(uVar11), cVar5 == '\0')))) &&
         (uVar4 != 0x5f)) {
        QCoreApplication::translate("qmlRegisterType","Invalid QML %1 name \"%2\"",(char *)0x0,-1);
        FUN_002d7548(auStack_30,param_1);
        QString::arg(local_28,&lStack_38,auStack_30,0,0x20);
        QString::arg(&local_18,local_28,param_4,0,0x20);
        FUN_002d80c4(*(undefined8 *)(param_2 + 0x90),&local_18);
        FUN_001be5ec(&local_18);
        FUN_001be5ec(local_28);
        FUN_001be5ec(auStack_30);
        FUN_001be5ec(&lStack_38);
        return bVar2 && bVar1;
      }
    }
    if (param_3 == 0) {
      return true;
    }
    plVar10 = &local_58;
    FUN_001be5a8(plVar10,param_3,0xffffffff);
    if ((*(int *)(*(long *)(param_2 + 0x78) + 4) != 0) || (*(int *)(local_58 + 4) == 0)) {
      if (param_5 < 0) {
LAB_002db6a8:
        FUN_001be5ec(plVar10);
        return true;
      }
      local_10 = 0;
      local_18 = &QArrayData::shared_null;
      local_8 = 0;
      FUN_002df808(local_28,plVar10);
      FUN_002df218(&local_18,local_28);
      FUN_001be5ec(local_28);
      local_28[0] = 0;
      local_8 = param_5;
      plVar8 = (long *)FUN_002e0fe4(param_2 + 0x40,&local_18,local_28);
      if ((plVar8 == (long *)0x0) || (*(char *)(*plVar8 + 0x20) == '\0')) {
        FUN_001be5ec(&local_18);
        goto LAB_002db6a8;
      }
      QCoreApplication::translate
                ("qmlRegisterType",
                 "Cannot install %1 \'%2\' into protected module \'%3\' version \'%4\'",(char *)0x0,
                 -1);
      FUN_002d7548(auStack_48,param_1);
      QString::arg(auStack_40,auStack_50,auStack_48,0,0x20);
      QString::arg(&lStack_38,auStack_40,param_4,0,0x20);
      QString::arg(auStack_30,&lStack_38,plVar10,0,0x20);
      QString::arg(local_28,auStack_30,(long)param_5,0,10,0x20);
      FUN_002d80c4(*(undefined8 *)(param_2 + 0x90),local_28);
      FUN_001be5ec(local_28);
      FUN_001be5ec(auStack_30);
      FUN_001be5ec(&lStack_38);
      FUN_001be5ec(auStack_40);
      FUN_001be5ec(auStack_48);
      FUN_001be5ec(auStack_50);
      FUN_001be5ec(&local_18);
      goto LAB_002db534;
    }
    plVar8 = (long *)FUN_002e1828(param_2 + 0x70,plVar10,0);
    if (*plVar8 == *(long *)(param_2 + 0x70)) goto LAB_002db6a8;
    puVar12 = auStack_40;
    plVar8 = &lStack_38;
    QCoreApplication::translate
              ("qmlRegisterType","Cannot install %1 \'%2\' into protected namespace \'%3\'",
               (char *)0x0,-1);
    FUN_002d7548(plVar8,param_1);
    QString::arg(auStack_30,puVar12,plVar8,0,0x20);
    QString::arg(local_28,auStack_30,param_4,0,0x20);
    QString::arg(&local_18,local_28,plVar10,0,0x20);
    FUN_002d80c4(*(undefined8 *)(param_2 + 0x90),&local_18);
    FUN_001be5ec(&local_18);
    FUN_001be5ec(local_28);
    FUN_001be5ec(auStack_30);
  }
  FUN_001be5ec(plVar8);
  FUN_001be5ec(puVar12);
LAB_002db534:
  FUN_001be5ec(plVar10);
  return false;
}

