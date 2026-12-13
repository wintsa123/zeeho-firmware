// 功能：调用 QItemSelectionModel::selectionChanged 处理状态变化。
// rea decompile_all
// name: FUN_002a8d6c
// address: 0x2a8d6c
// body: available
// range: 0x2a8d6c-0x2a925f inclusive
// range: 0x2a928c-0x2a92bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a8d6c(QItemSelectionModel *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  undefined4 *puVar6;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined4 *local_8;
  
  if (param_2 != 0) {
    if (param_2 == 0xc) {
      puVar6 = (undefined4 *)*param_4;
      if (param_3 == 4) {
        if (*(int *)param_4[1] == 0) {
          uVar3 = FUN_002a9d9c();
          goto LAB_002a90a4;
        }
      }
      else if (param_3 == 7) {
        if (*(int *)param_4[1] == 0) goto LAB_002a908c;
      }
      else if ((param_3 == 0) && (*(uint *)param_4[1] < 2)) {
LAB_002a908c:
        uVar3 = FUN_002a99c8();
        goto LAB_002a90a4;
      }
      uVar3 = 0xffffffff;
LAB_002a90a4:
      *puVar6 = uVar3;
      return;
    }
    if (param_2 == 10) {
      puVar1 = (undefined8 *)param_4[1];
      pcVar5 = (code *)*puVar1;
      if ((pcVar5 == QItemSelectionModel::selectionChanged) && (puVar1[1] == 0)) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      if (pcVar5 == QItemSelectionModel::currentChanged) {
        if (puVar1[1] == 0) {
          uVar3 = 1;
          goto LAB_002a9108;
        }
LAB_002a9130:
        if ((pcVar5 == QItemSelectionModel::currentColumnChanged) && (puVar1[1] == 0)) {
          uVar3 = 3;
          goto LAB_002a9108;
        }
      }
      else {
        if (pcVar5 != QItemSelectionModel::currentRowChanged) goto LAB_002a9130;
        if (puVar1[1] == 0) {
          uVar3 = 2;
          goto LAB_002a9108;
        }
      }
      if (pcVar5 != QItemSelectionModel::modelChanged) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 4;
LAB_002a9108:
      *(undefined4 *)*param_4 = uVar3;
      return;
    }
    if (param_2 == 0xb) {
      puVar6 = (undefined4 *)*param_4;
      if (param_3 == 3) {
        uVar3 = FUN_002a99c8();
      }
      else if (param_3 == 4) {
        uVar3 = FUN_002aa438();
      }
      else if (param_3 == 0) {
        uVar3 = FUN_002a9d9c();
      }
      else {
        uVar3 = 0xffffffff;
      }
      *puVar6 = uVar3;
      return;
    }
    if (param_2 != 1) {
      if (param_2 != 2) {
        return;
      }
      if (param_3 == 0) {
        QItemSelectionModel::setModel(param_1,*(QAbstractItemModel **)*param_4);
        return;
      }
      return;
    }
    param_4 = (undefined8 *)*param_4;
    switch(param_3) {
    case 0:
      uVar4 = QItemSelectionModel::model(param_1);
      *param_4 = uVar4;
      return;
    case 1:
      uVar2 = QItemSelectionModel::hasSelection(param_1);
      *(undefined1 *)param_4 = uVar2;
      return;
    case 2:
      QItemSelectionModel::currentIndex();
      *param_4 = local_30;
      param_4[1] = uStack_28;
      param_4[2] = local_20;
      return;
    case 3:
      QItemSelectionModel::selection();
                    /* try { // try from 002a9218 to 002a921b has its CatchHandler @ 002a9278 */
      FUN_002aa024(param_4,&local_8);
      FUN_002a9a88(&local_8);
      return;
    case 4:
      QItemSelectionModel::selectedIndexes();
      break;
    default:
      return;
    }
    goto LAB_002a9008;
  }
  switch(param_3) {
  case 0:
    QItemSelectionModel::selectionChanged
              (param_1,(QItemSelection *)param_4[1],(QItemSelection *)param_4[2]);
    break;
  case 1:
    QItemSelectionModel::currentChanged(param_1,(QModelIndex *)param_4[1],(QModelIndex *)param_4[2])
    ;
    break;
  case 2:
    QItemSelectionModel::currentRowChanged
              (param_1,(QModelIndex *)param_4[1],(QModelIndex *)param_4[2]);
    break;
  case 3:
    QItemSelectionModel::currentColumnChanged
              (param_1,(QModelIndex *)param_4[1],(QModelIndex *)param_4[2]);
    break;
  case 4:
    QItemSelectionModel::modelChanged(param_1,*(QAbstractItemModel **)param_4[1]);
    break;
  case 5:
    puVar6 = (undefined4 *)param_4[2];
    pcVar5 = *(code **)(*(long *)param_1 + 0x60);
    goto LAB_002a8e0c;
  case 6:
    puVar6 = (undefined4 *)param_4[2];
    pcVar5 = *(code **)(*(long *)param_1 + 0x68);
    goto LAB_002a8e0c;
  case 7:
    puVar6 = (undefined4 *)param_4[2];
    pcVar5 = *(code **)(*(long *)param_1 + 0x70);
LAB_002a8e0c:
    (*pcVar5)(param_1,param_4[1],*puVar6);
    break;
  case 8:
    pcVar5 = *(code **)(*(long *)param_1 + 0x78);
    goto LAB_002a8e48;
  case 9:
    pcVar5 = *(code **)(*(long *)param_1 + 0x80);
    goto LAB_002a8e48;
  case 10:
    QItemSelectionModel::clearSelection(param_1);
    break;
  case 0xb:
    pcVar5 = *(code **)(*(long *)param_1 + 0x88);
LAB_002a8e48:
    (*pcVar5)(param_1);
    break;
  case 0xc:
    FUN_002a6ed8(*(undefined8 *)(param_1 + 8),param_4[1],*(undefined4 *)param_4[2],
                 *(undefined4 *)param_4[3]);
    break;
  case 0xd:
    FUN_002a6670(*(undefined8 *)(param_1 + 8),param_4[1],*(undefined4 *)param_4[2],
                 *(undefined4 *)param_4[3]);
    break;
  case 0xe:
    FUN_002a7154(*(undefined8 *)(param_1 + 8),param_4[1],*(undefined4 *)param_4[2],
                 *(undefined4 *)param_4[3]);
    break;
  case 0xf:
    FUN_002a73e8(*(undefined8 *)(param_1 + 8),param_4[1],*(undefined4 *)param_4[2],
                 *(undefined4 *)param_4[3]);
    break;
  case 0x10:
    uVar3 = *(undefined4 *)param_4[2];
    goto LAB_002a8ef0;
  case 0x11:
    uVar3 = 0;
LAB_002a8ef0:
    FUN_002a5e2c(*(undefined8 *)(param_1 + 8),param_4[1],uVar3);
    break;
  case 0x12:
    local_8 = &QListData::shared_null;
                    /* try { // try from 002a8f24 to 002a8f27 has its CatchHandler @ 002a9260 */
    FUN_002a5e2c(*(undefined8 *)(param_1 + 8),&local_8,0);
    goto LAB_002a8f6c;
  case 0x13:
    uVar3 = *(undefined4 *)param_4[2];
    goto LAB_002a8f34;
  case 0x14:
    uVar3 = 0;
LAB_002a8f34:
    FUN_002a89b8(*(undefined8 *)(param_1 + 8),param_4[1],uVar3);
    break;
  case 0x15:
    local_8 = &QListData::shared_null;
                    /* try { // try from 002a8f68 to 002a8f6b has its CatchHandler @ 002a9274 */
    FUN_002a89b8(*(undefined8 *)(param_1 + 8),&local_8,0);
LAB_002a8f6c:
    FUN_002a1958(&local_8);
    break;
  case 0x16:
    uVar2 = QItemSelectionModel::isSelected(param_1,(QModelIndex *)param_4[1]);
    goto LAB_002a8f84;
  case 0x17:
    uVar2 = QItemSelectionModel::isRowSelected(param_1,*(int *)param_4[1],(QModelIndex *)param_4[2])
    ;
    goto LAB_002a8f84;
  case 0x18:
    uVar2 = QItemSelectionModel::isColumnSelected
                      (param_1,*(int *)param_4[1],(QModelIndex *)param_4[2]);
    goto LAB_002a8f84;
  case 0x19:
    uVar2 = QItemSelectionModel::rowIntersectsSelection
                      (param_1,*(int *)param_4[1],(QModelIndex *)param_4[2]);
    goto LAB_002a8f84;
  case 0x1a:
    uVar2 = QItemSelectionModel::columnIntersectsSelection
                      (param_1,*(int *)param_4[1],(QModelIndex *)param_4[2]);
LAB_002a8f84:
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar2;
    }
    break;
  case 0x1b:
    goto LAB_002a8ff4;
  case 0x1c:
LAB_002a8ff4:
    QItemSelectionModel::selectedRows((int)param_1);
LAB_002a8ffc:
    param_4 = (undefined8 *)*param_4;
    if (param_4 != (undefined8 *)0x0) {
LAB_002a9008:
      FUN_002a9d58(param_4,&local_8);
    }
    FUN_002a06e0(&local_8);
    break;
  case 0x1d:
    goto LAB_002a9038;
  case 0x1e:
LAB_002a9038:
    QItemSelectionModel::selectedColumns((int)param_1);
    goto LAB_002a8ffc;
  }
  return;
}

