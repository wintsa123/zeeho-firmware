// 功能：调用 QQmlObjectModel::childrenChanged 处理状态变化。
// rea decompile_all
// name: FUN_003368f0
// address: 0x3368f0
// body: available
// range: 0x3368f0-0x336ad7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003368f0(QQmlObjectModel *param_1,int param_2,int param_3,long *param_4)

{
  int iVar1;
  undefined8 uVar2;
  int *piVar3;
  undefined8 *puVar4;
  int *piVar5;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined1 auStack_8 [8];
  
  if (param_2 != 0) {
    if (param_2 != 10) {
      if (param_2 == 0xb) {
        piVar5 = (int *)*param_4;
        if (param_3 != 0) {
          *piVar5 = -1;
          return;
        }
        if (DAT_00403974 == 0) {
          QMetaObject::normalizedType("QQmlListProperty<QObject>");
          iVar1 = QMetaType::registerNormalizedType
                            (auStack_8,&DAT_002424ac,&LAB_002425d8,0x40,0x103,0);
          FUN_001b9960(auStack_8);
          DAT_00403974 = iVar1;
        }
        *piVar5 = DAT_00403974;
        return;
      }
      if (param_2 != 1) {
        return;
      }
      if (param_3 == 0) {
        puVar4 = (undefined8 *)*param_4;
        QQmlObjectModel::children();
        *puVar4 = local_50;
        puVar4[1] = uStack_48;
        puVar4[2] = local_40;
        puVar4[3] = uStack_38;
        puVar4[4] = local_30;
        puVar4[5] = uStack_28;
        puVar4[6] = local_20;
        puVar4[7] = uStack_18;
        return;
      }
      return;
    }
    if (*(code **)param_4[1] != QQmlObjectModel::childrenChanged) {
      return;
    }
    if (((undefined8 *)param_4[1])[1] == 0) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    return;
  }
  switch(param_3) {
  case 0:
    QQmlObjectModel::childrenChanged(param_1);
    break;
  case 1:
    QQmlObjectModel::clear(param_1);
    break;
  case 2:
    uVar2 = QQmlObjectModel::get(param_1,*(int *)param_4[1]);
    if ((undefined8 *)*param_4 != (undefined8 *)0x0) {
      *(undefined8 *)*param_4 = uVar2;
    }
    break;
  case 3:
    QQmlObjectModel::append(param_1,*(QObject **)param_4[1]);
    break;
  case 4:
    QQmlObjectModel::insert(param_1,*(int *)param_4[1],*(QObject **)param_4[2]);
    break;
  case 5:
    piVar5 = (int *)param_4[1];
    piVar3 = (int *)param_4[2];
    iVar1 = *(int *)param_4[3];
    goto LAB_003369a8;
  case 6:
    iVar1 = 1;
    piVar5 = (int *)param_4[1];
    piVar3 = (int *)param_4[2];
LAB_003369a8:
    QQmlObjectModel::move(param_1,*piVar5,*piVar3,iVar1);
    break;
  case 7:
    piVar5 = (int *)param_4[1];
    iVar1 = *(int *)param_4[2];
    goto LAB_003369d0;
  case 8:
    iVar1 = 1;
    piVar5 = (int *)param_4[1];
LAB_003369d0:
    QQmlObjectModel::remove(param_1,*piVar5,iVar1);
  }
  return;
}

