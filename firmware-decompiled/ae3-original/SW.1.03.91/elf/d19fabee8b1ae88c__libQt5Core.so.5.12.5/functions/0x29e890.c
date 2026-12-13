// 功能：调用 QAbstractItemModel::dataChanged 处理状态变化。
// rea decompile_all
// name: FUN_0029e890
// address: 0x29e890
// body: available
// range: 0x29e890-0x29f0a7 inclusive
// range: 0x29f0d0-0x29f12f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0029e890(QAbstractItemModel *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  int iVar5;
  undefined4 **ppuVar6;
  int iVar7;
  undefined4 *puVar8;
  QModelIndex *pQVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 *local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined4 *local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  if (param_2 != 0) {
    if (param_2 == 0xc) {
      puVar11 = (undefined4 *)*param_4;
      if ((param_3 == 0) && (*(int *)param_4[1] == 2)) {
        uVar3 = FUN_002a2944();
      }
      else {
        uVar3 = 0xffffffff;
      }
      *puVar11 = uVar3;
      return;
    }
    if (param_2 != 10) {
      return;
    }
    puVar1 = (undefined8 *)param_4[1];
    pcVar4 = (code *)*puVar1;
    if ((pcVar4 == QAbstractItemModel::dataChanged) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if ((pcVar4 == QAbstractItemModel::headerDataChanged) && (puVar1[1] == 0)) {
      uVar3 = 2;
      goto LAB_0029eee0;
    }
    if (pcVar4 == QAbstractItemModel::layoutChanged) {
      if (puVar1[1] == 0) {
        uVar3 = 3;
        goto LAB_0029eee0;
      }
    }
    else if ((pcVar4 == QAbstractItemModel::layoutAboutToBeChanged) && (puVar1[1] == 0)) {
      uVar3 = 6;
      goto LAB_0029eee0;
    }
    if ((pcVar4 == QAbstractItemModel::rowsAboutToBeInserted) && (puVar1[1] == 0)) {
      uVar3 = 9;
      goto LAB_0029eee0;
    }
    if ((pcVar4 == QAbstractItemModel::rowsInserted) && (puVar1[1] == 0)) {
      uVar3 = 10;
      goto LAB_0029eee0;
    }
    if ((pcVar4 == QAbstractItemModel::rowsAboutToBeRemoved) && (puVar1[1] == 0)) {
      uVar3 = 0xb;
      goto LAB_0029eee0;
    }
    if ((pcVar4 == QAbstractItemModel::rowsRemoved) && (puVar1[1] == 0)) {
      uVar3 = 0xc;
      goto LAB_0029eee0;
    }
    if ((pcVar4 == QAbstractItemModel::columnsAboutToBeInserted) && (puVar1[1] == 0)) {
      uVar3 = 0xd;
      goto LAB_0029eee0;
    }
    if (pcVar4 == QAbstractItemModel::columnsInserted) {
      if (puVar1[1] == 0) {
        uVar3 = 0xe;
        goto LAB_0029eee0;
      }
LAB_0029f008:
      if ((pcVar4 == QAbstractItemModel::columnsRemoved) && (puVar1[1] == 0)) {
        uVar3 = 0x10;
        goto LAB_0029eee0;
      }
    }
    else {
      if (pcVar4 != QAbstractItemModel::columnsAboutToBeRemoved) goto LAB_0029f008;
      if (puVar1[1] == 0) {
        uVar3 = 0xf;
        goto LAB_0029eee0;
      }
    }
    if (pcVar4 == QAbstractItemModel::modelAboutToBeReset) {
      if (puVar1[1] == 0) {
        uVar3 = 0x11;
        goto LAB_0029eee0;
      }
    }
    else if ((pcVar4 == QAbstractItemModel::modelReset) && (puVar1[1] == 0)) {
      uVar3 = 0x12;
      goto LAB_0029eee0;
    }
    if (pcVar4 == QAbstractItemModel::rowsAboutToBeMoved) {
      if (puVar1[1] == 0) {
        uVar3 = 0x13;
        goto LAB_0029eee0;
      }
LAB_0029f100:
      if (pcVar4 == QAbstractItemModel::columnsAboutToBeMoved) {
        return;
      }
    }
    else {
      if (pcVar4 == QAbstractItemModel::rowsMoved) {
        if (puVar1[1] == 0) {
          uVar3 = 0x14;
          goto LAB_0029eee0;
        }
        goto LAB_0029f100;
      }
      if (pcVar4 == QAbstractItemModel::columnsAboutToBeMoved) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar3 = 0x15;
        goto LAB_0029eee0;
      }
    }
    if (pcVar4 != QAbstractItemModel::columnsMoved) {
      return;
    }
    if (puVar1[1] != 0) {
      return;
    }
    uVar3 = 0x16;
LAB_0029eee0:
    *(undefined4 *)*param_4 = uVar3;
    return;
  }
  switch(param_3) {
  case 0:
    QAbstractItemModel::dataChanged
              (param_1,(QModelIndex *)param_4[1],(QModelIndex *)param_4[2],(QVector *)param_4[3]);
    break;
  case 1:
    local_18 = &QArrayData::shared_null;
                    /* try { // try from 0029e8f4 to 0029e8f7 has its CatchHandler @ 0029f0a8 */
    QAbstractItemModel::dataChanged
              (param_1,(QModelIndex *)param_4[1],(QModelIndex *)param_4[2],(QVector *)&local_18);
    FUN_001f3978((QVector *)&local_18);
    break;
  case 2:
    QAbstractItemModel::headerDataChanged
              (param_1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2],*(undefined4 *)param_4[3]
              );
    break;
  case 3:
    uVar3 = *(undefined4 *)param_4[2];
    goto LAB_0029e928;
  case 4:
    uVar3 = 0;
LAB_0029e928:
    QAbstractItemModel::layoutChanged(param_1,param_4[1],uVar3);
    break;
  case 5:
    local_18 = &QListData::shared_null;
                    /* try { // try from 0029e954 to 0029e957 has its CatchHandler @ 0029f0bc */
    QAbstractItemModel::layoutChanged(param_1,&local_18,0);
    goto LAB_0029e994;
  case 6:
    uVar3 = *(undefined4 *)param_4[2];
    goto LAB_0029e964;
  case 7:
    uVar3 = 0;
LAB_0029e964:
    QAbstractItemModel::layoutAboutToBeChanged(param_1,param_4[1],uVar3);
    break;
  case 8:
    local_18 = &QListData::shared_null;
                    /* try { // try from 0029e990 to 0029e993 has its CatchHandler @ 0029f0cc */
    QAbstractItemModel::layoutAboutToBeChanged(param_1,&local_18,0);
LAB_0029e994:
    FUN_002a1958(&local_18);
    break;
  case 9:
    QAbstractItemModel::rowsAboutToBeInserted
              (param_1,param_4[1],*(undefined4 *)param_4[2],*(undefined4 *)param_4[3],0);
    break;
  case 10:
    QAbstractItemModel::rowsInserted
              (param_1,param_4[1],*(undefined4 *)param_4[2],*(undefined4 *)param_4[3],0);
    break;
  case 0xb:
    QAbstractItemModel::rowsAboutToBeRemoved
              (param_1,param_4[1],*(undefined4 *)param_4[2],*(undefined4 *)param_4[3],0);
    break;
  case 0xc:
    QAbstractItemModel::rowsRemoved
              (param_1,param_4[1],*(undefined4 *)param_4[2],*(undefined4 *)param_4[3],0);
    break;
  case 0xd:
    QAbstractItemModel::columnsAboutToBeInserted
              (param_1,param_4[1],*(undefined4 *)param_4[2],*(undefined4 *)param_4[3],0);
    break;
  case 0xe:
    QAbstractItemModel::columnsInserted
              (param_1,param_4[1],*(undefined4 *)param_4[2],*(undefined4 *)param_4[3],0);
    break;
  case 0xf:
    QAbstractItemModel::columnsAboutToBeRemoved
              (param_1,param_4[1],*(undefined4 *)param_4[2],*(undefined4 *)param_4[3],0);
    break;
  case 0x10:
    QAbstractItemModel::columnsRemoved
              (param_1,param_4[1],*(undefined4 *)param_4[2],*(undefined4 *)param_4[3],0);
    break;
  case 0x11:
    QAbstractItemModel::modelAboutToBeReset(param_1,0);
    break;
  case 0x12:
    QAbstractItemModel::modelReset(param_1,0);
    break;
  case 0x13:
    QAbstractItemModel::rowsAboutToBeMoved
              (param_1,param_4[1],*(undefined4 *)param_4[2],*(undefined4 *)param_4[3],param_4[4],
               *(undefined4 *)param_4[5],0);
    break;
  case 0x14:
    QAbstractItemModel::rowsMoved
              (param_1,param_4[1],*(undefined4 *)param_4[2],*(undefined4 *)param_4[3],param_4[4],
               *(undefined4 *)param_4[5],0);
    break;
  case 0x15:
    QAbstractItemModel::columnsAboutToBeMoved
              (param_1,param_4[1],*(undefined4 *)param_4[2],*(undefined4 *)param_4[3],param_4[4],
               *(undefined4 *)param_4[5],0);
    break;
  case 0x16:
    QAbstractItemModel::columnsMoved
              (param_1,param_4[1],*(undefined4 *)param_4[2],*(undefined4 *)param_4[3],param_4[4],
               *(undefined4 *)param_4[5],0);
    break;
  case 0x17:
    uVar2 = (**(code **)(*(long *)param_1 + 0x160))();
    goto LAB_0029eb34;
  case 0x18:
    (**(code **)(*(long *)param_1 + 0x168))();
    break;
  case 0x19:
    QAbstractItemModel::resetInternalData();
    break;
  case 0x1a:
    pQVar9 = (QModelIndex *)param_4[3];
    iVar5 = *(int *)param_4[1];
    iVar7 = *(int *)param_4[2];
    goto LAB_0029eb6c;
  case 0x1b:
    iVar5 = *(int *)param_4[1];
    iVar7 = *(int *)param_4[2];
    local_18 = (undefined4 *)0xffffffffffffffff;
    uStack_10 = 0;
    pQVar9 = (QModelIndex *)&local_18;
    local_8 = 0;
LAB_0029eb6c:
    uVar2 = QAbstractItemModel::hasIndex(param_1,iVar5,iVar7,pQVar9);
LAB_0029eb34:
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar2;
    }
    break;
  case 0x1c:
    puVar11 = (undefined4 *)param_4[1];
    puVar8 = (undefined4 *)param_4[2];
    pcVar4 = *(code **)(*(long *)param_1 + 0x60);
    goto LAB_0029eba4;
  case 0x1d:
    local_18 = (undefined4 *)0xffffffffffffffff;
    uStack_10 = 0;
    local_8 = 0;
    (**(code **)(*(long *)param_1 + 0x60))
              (&local_30,param_1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2],&local_18);
    param_4 = (undefined8 *)*param_4;
    if (param_4 == (undefined8 *)0x0) {
      return;
    }
    *param_4 = local_30;
    param_4[1] = uStack_28;
    local_8 = local_20;
    goto LAB_0029ebf8;
  case 0x1e:
    (**(code **)(*(long *)param_1 + 0x68))(&local_18,param_1,param_4[1]);
    goto LAB_0029ec14;
  case 0x1f:
    puVar11 = (undefined4 *)param_4[1];
    puVar8 = (undefined4 *)param_4[2];
    pcVar4 = *(code **)(*(long *)param_1 + 0x70);
LAB_0029eba4:
    (*pcVar4)(&local_18,param_1,*puVar11,*puVar8,param_4[3]);
LAB_0029ec14:
    param_4 = (undefined8 *)*param_4;
    if (param_4 != (undefined8 *)0x0) {
      *param_4 = local_18;
      param_4[1] = uStack_10;
LAB_0029ebf8:
      param_4[2] = local_8;
    }
    break;
  case 0x20:
    pcVar4 = *(code **)(*(long *)param_1 + 0x78);
    goto LAB_0029ec48;
  case 0x21:
    pcVar4 = *(code **)(*(long *)param_1 + 0x78);
    goto LAB_0029ec58;
  case 0x22:
    pcVar4 = *(code **)(*(long *)param_1 + 0x80);
    goto LAB_0029ec48;
  case 0x23:
    pcVar4 = *(code **)(*(long *)param_1 + 0x80);
LAB_0029ec58:
    local_18 = (undefined4 *)0xffffffffffffffff;
    uStack_10 = 0;
    ppuVar6 = &local_18;
    local_8 = 0;
    goto LAB_0029ec68;
  case 0x24:
    pcVar4 = *(code **)(*(long *)param_1 + 0x88);
    goto LAB_0029ec9c;
  case 0x25:
    pcVar4 = *(code **)(*(long *)param_1 + 0x88);
    local_18 = (undefined4 *)0xffffffffffffffff;
    uStack_10 = 0;
    ppuVar6 = &local_18;
    local_8 = 0;
    goto LAB_0029ecbc;
  case 0x26:
    pcVar4 = *(code **)(*(long *)param_1 + 0x90);
    uVar3 = *(undefined4 *)param_4[2];
    goto LAB_0029ecdc;
  case 0x27:
    uVar3 = 0;
    pcVar4 = *(code **)(*(long *)param_1 + 0x90);
LAB_0029ecdc:
    (*pcVar4)(&local_18,param_1,param_4[1],uVar3);
LAB_0029ece4:
    if ((Private *)*param_4 != (Private *)0x0) {
      std::swap<QVariant::Private>((Private *)*param_4,(Private *)&local_18);
    }
    QVariant::~QVariant((QVariant *)&local_18);
    break;
  case 0x28:
    pcVar4 = *(code **)(*(long *)param_1 + 0x98);
    uVar3 = *(undefined4 *)param_4[3];
    goto LAB_0029ed28;
  case 0x29:
    uVar3 = 2;
    pcVar4 = *(code **)(*(long *)param_1 + 0x98);
LAB_0029ed28:
    uVar2 = (*pcVar4)(param_1,param_4[1],param_4[2],uVar3);
    goto LAB_0029eb34;
  case 0x2a:
    puVar11 = (undefined4 *)param_4[1];
    puVar8 = (undefined4 *)param_4[2];
    pcVar4 = *(code **)(*(long *)param_1 + 0xa0);
    uVar3 = *(undefined4 *)param_4[3];
    goto LAB_0029ed60;
  case 0x2b:
    puVar11 = (undefined4 *)param_4[1];
    puVar8 = (undefined4 *)param_4[2];
    pcVar4 = *(code **)(*(long *)param_1 + 0xa0);
    uVar3 = 0;
LAB_0029ed60:
    (*pcVar4)(&local_18,param_1,*puVar11,*puVar8,uVar3);
    goto LAB_0029ece4;
  case 0x2c:
    (**(code **)(*(long *)param_1 + 0x120))(param_1,param_4[1]);
    break;
  case 0x2d:
    pcVar4 = *(code **)(*(long *)param_1 + 0x128);
LAB_0029ec9c:
    ppuVar6 = (undefined4 **)param_4[1];
LAB_0029ecbc:
    uVar2 = (*pcVar4)(param_1,ppuVar6);
    goto LAB_0029eb34;
  case 0x2e:
    pcVar4 = *(code **)(*(long *)param_1 + 0x130);
LAB_0029ec48:
    ppuVar6 = (undefined4 **)param_4[1];
LAB_0029ec68:
    uVar3 = (*pcVar4)(param_1,ppuVar6);
    if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
      *(undefined4 *)*param_4 = uVar3;
    }
    break;
  case 0x2f:
    puVar11 = (undefined4 *)param_4[2];
    puVar8 = (undefined4 *)param_4[4];
    uVar3 = *(undefined4 *)param_4[5];
    pcVar4 = *(code **)(*(long *)param_1 + 0x148);
    goto LAB_0029edd4;
  case 0x30:
    uVar3 = 0x22;
    puVar8 = (undefined4 *)param_4[4];
    pcVar4 = *(code **)(*(long *)param_1 + 0x148);
    puVar11 = (undefined4 *)param_4[2];
LAB_0029edd4:
    uVar10 = *puVar8;
LAB_0029edd8:
    (*pcVar4)(&local_30,param_1,param_4[1],*puVar11,param_4[3],uVar10,uVar3);
    puVar11 = local_30;
    param_4 = (undefined8 *)*param_4;
    if (param_4 != (undefined8 *)0x0) {
      local_30 = &QListData::shared_null;
      local_18 = (undefined4 *)*param_4;
      *param_4 = puVar11;
      FUN_002a06e0();
    }
    FUN_002a06e0(&local_30);
    break;
  case 0x31:
    uVar3 = 0x22;
    uVar10 = 1;
    pcVar4 = *(code **)(*(long *)param_1 + 0x148);
    puVar11 = (undefined4 *)param_4[2];
    goto LAB_0029edd8;
  }
  return;
}

