// 功能：调用 QQmlListModel::countChanged 处理状态变化。
// rea decompile_all
// name: FUN_0034600c
// address: 0x34600c
// body: available
// range: 0x34600c-0x346233 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0034600c(QQmlListModel *param_1,int param_2,int param_3,undefined8 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  QQmlListModel *pQVar4;
  int *piVar5;
  undefined1 auStack_8 [8];
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQmlListModel::countChanged(param_1);
      break;
    case 1:
      QQmlListModel::clear(param_1);
      break;
    case 2:
      QQmlListModel::remove(param_1,*(QQmlV4Function **)param_4[1]);
      break;
    case 3:
      QQmlListModel::append(param_1,*(QQmlV4Function **)param_4[1]);
      break;
    case 4:
      QQmlListModel::insert(param_1,*(QQmlV4Function **)param_4[1]);
      break;
    case 5:
      uVar3 = QQmlListModel::get(param_1,*(int *)param_4[1]);
      if ((undefined8 *)*param_4 != (undefined8 *)0x0) {
        *(undefined8 *)*param_4 = uVar3;
      }
      break;
    case 6:
      QQmlListModel::set(param_1,*(int *)param_4[1],(QQmlV4Handle *)param_4[2]);
      break;
    case 7:
      QQmlListModel::setProperty
                (param_1,*(int *)param_4[1],(QString *)param_4[2],(QVariant *)param_4[3]);
      break;
    case 8:
      QQmlListModel::move(param_1,*(int *)param_4[1],*(int *)param_4[2],*(int *)param_4[3]);
      break;
    case 9:
      QQmlListModel::sync();
    }
  }
  else if (param_2 == 0xc) {
    piVar5 = (int *)*param_4;
    if ((param_3 == 6) && (*(int *)param_4[1] == 1)) {
      if (DAT_00403a78 == 0) {
        QMetaObject::normalizedType("QQmlV4Handle");
        iVar1 = QMetaType::registerNormalizedType(auStack_8,&DAT_00258d50,&LAB_00258d54,8,0x103,0);
        FUN_001b9960(auStack_8);
        DAT_00403a78 = iVar1;
      }
      *piVar5 = DAT_00403a78;
    }
    else {
      *piVar5 = -1;
    }
  }
  else if (param_2 == 10) {
    if ((*(code **)param_4[1] == QQmlListModel::countChanged) &&
       (((undefined8 *)param_4[1])[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
    }
  }
  else if (param_2 == 1) {
    pQVar4 = (QQmlListModel *)*param_4;
    if (param_3 == 0) {
      uVar2 = QQmlListModel::count(param_1);
      *(undefined4 *)pQVar4 = uVar2;
    }
    else if (param_3 == 1) {
      *pQVar4 = param_1[0x2a];
    }
  }
  else if ((param_2 == 2) && (param_3 == 1)) {
    QQmlListModel::setDynamicRoles(param_1,*(bool *)*param_4);
  }
  return;
}

