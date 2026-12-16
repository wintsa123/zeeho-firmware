// 功能：实现 beginMoveColumns：复制、移动或整理数据；调用 QAbstractItemModel::beginMoveColumns、QAbstractItemModelPrivate::allowMove、FUN_4157fc0e、FUN_4157fc50、FUN_4157fc28，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：beginMoveColumns
// 地址：0x4157e68c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemModel::beginMoveColumns(QModelIndex const&, int, int, QModelIndex const&, int) */

int __thiscall
QAbstractItemModel::beginMoveColumns
          (QAbstractItemModel *this,QModelIndex *param_1,int param_2,int param_3,
          QModelIndex *param_4,int param_5)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  QAbstractItemModelPrivate *pQVar5;
  QModelIndex *pQVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined1 auStack_70 [16];
  int local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int local_50;
  int iStack_4c;
  undefined1 local_48;
  int local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int local_34;
  int local_30;
  undefined1 local_2c;

  pQVar5 = *(QAbstractItemModelPrivate **)(this + 4);
  uVar7 = 1;
  pQVar6 = param_4;
  iVar4 = param_5;
  iVar2 = QAbstractItemModelPrivate::allowMove(pQVar5);
  if (iVar2 != 0) {
    local_60 = *(int *)param_1;
    uStack_5c = *(undefined4 *)(param_1 + 4);
    uStack_58 = *(undefined4 *)(param_1 + 8);
    uStack_54 = *(undefined4 *)(param_1 + 0xc);
    local_48 = 0;
    local_50 = param_2;
    iStack_4c = param_3;
    iVar3 = FUN_4157fc0e(param_1);
    uVar1 = 0;
    if (iVar3 != 0) {
      if (local_60 < param_5) {
        uVar1 = 0;
      }
      else {
        FUN_4157fc50(&local_44,param_1,param_5,local_60,pQVar6,iVar4,uVar7);
        uVar1 = FUN_4157fc28(&local_44,param_4);
      }
    }
    local_48 = uVar1;
    FUN_41580dfc(pQVar5 + 0x40,&local_60);
    local_44 = *(int *)param_4;
    uStack_40 = *(undefined4 *)(param_4 + 4);
    uStack_3c = *(undefined4 *)(param_4 + 8);
    uStack_38 = *(undefined4 *)(param_4 + 0xc);
    local_2c = 0;
    local_34 = param_5;
    local_30 = (param_3 - param_2) + param_5;
    iVar4 = FUN_4157fc0e(param_4);
    uVar1 = 0;
    if (iVar4 != 0) {
      if (local_44 < param_3) {
        uVar1 = 0;
      }
      else {
        FUN_4157fc50(auStack_70,param_4);
        uVar1 = FUN_4157fc28(auStack_70,param_1);
      }
    }
    local_2c = uVar1;
    FUN_41580dfc(pQVar5 + 0x40,&local_44);
    uVar8 = 0;
    QAbstractItemModelPrivate::itemsAboutToBeMoved(pQVar5,param_1,param_2,param_3,param_4,param_5,1)
    ;
    columnsAboutToBeMoved(this,param_1,param_2,param_3,param_4,param_5,uVar8 & 0xffffff00);
  }
  return iVar2;
}
