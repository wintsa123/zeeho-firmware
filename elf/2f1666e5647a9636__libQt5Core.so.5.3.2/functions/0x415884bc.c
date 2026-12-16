// 功能：调用 QAbstractItemModel::layoutAboutToBeChanged 处理状态变化。
// 名称：FUN_415884bc
// 地址：0x415884bc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415884bc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 *local_38;
  QPersistentModelIndex aQStack_34 [4];
  undefined4 local_30 [4];

  piVar3 = *(int **)(param_1 + 4);
  FUN_4158b030(param_1 + 0xa0);
  local_38 = QListData::shared_null;
  (**(code **)(*piVar3 + 0xc0))((QModelIndex *)local_30,piVar3,param_2);
  QPersistentModelIndex::QPersistentModelIndex(aQStack_34,(QModelIndex *)local_30);
  FUN_4158c1dc(&local_38,aQStack_34);
  QPersistentModelIndex::~QPersistentModelIndex(aQStack_34);
  iVar1 = FUN_4157fc28(param_2,param_5);
  if (iVar1 == 0) {
    (**(code **)(*piVar3 + 0xc0))((QModelIndex *)local_30,piVar3,param_5);
    QPersistentModelIndex::QPersistentModelIndex(aQStack_34,(QModelIndex *)local_30);
    FUN_4158c1dc(&local_38,aQStack_34);
    QPersistentModelIndex::~QPersistentModelIndex(aQStack_34);
  }
  QAbstractItemModel::layoutAboutToBeChanged(piVar3,&local_38,0);
  if (*(int *)(*(int *)(param_1 + 0x44) + 0xc) != 0) {
    FUN_415882aa((QModelIndex *)local_30,param_1);
    uVar2 = *(undefined4 *)(param_1 + 0xa0);
    *(undefined4 *)(param_1 + 0xa0) = local_30[0];
    local_30[0] = uVar2;
    FUN_4158b018((QModelIndex *)local_30);
  }
  FUN_41585758(&local_38);
  return;
}
