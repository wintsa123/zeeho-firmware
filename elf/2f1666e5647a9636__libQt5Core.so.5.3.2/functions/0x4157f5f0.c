// 功能：实现 endMoveColumns：复制、移动或整理数据；调用 QAbstractItemModel::endMoveColumns、FUN_41580e5a、QAbstractItemModelPrivate::itemsMoved、columnsMoved，根据条件分支处理，返回处理结果。
// 名称：endMoveColumns
// 地址：0x4157f5f0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemModel::endMoveColumns() */

void __thiscall QAbstractItemModel::endMoveColumns(QAbstractItemModel *this)

{
  int iVar1;
  QAbstractItemModelPrivate *pQVar2;
  QAbstractItemModelPrivate *pQVar3;
  uint uVar4;
  undefined4 local_70;
  int local_6c;
  undefined4 uStack_68;
  QAbstractItemModel *local_64;
  undefined4 local_60;
  int local_5c;
  undefined4 uStack_58;
  QAbstractItemModel *local_54;
  undefined4 local_50;
  int iStack_4c;
  undefined4 uStack_48;
  QAbstractItemModel *pQStack_44;
  undefined4 local_40;
  char local_38;
  undefined4 local_34;
  int iStack_30;
  undefined4 uStack_2c;
  QAbstractItemModel *pQStack_28;
  int local_24;
  int iStack_20;
  char local_1c;

  pQVar3 = *(QAbstractItemModelPrivate **)(this + 4);
  pQVar2 = pQVar3 + 0x40;
  FUN_41580e5a(&local_50,pQVar2);
  FUN_41580e5a(&local_34,pQVar2);
  local_70 = local_34;
  local_6c = iStack_30;
  uStack_68 = uStack_2c;
  local_64 = pQStack_28;
  local_60 = local_50;
  local_5c = iStack_4c;
  uStack_58 = uStack_48;
  local_54 = pQStack_44;
  iVar1 = (iStack_20 - local_24) + 1;
  if (local_38 != '\0') {
    local_5c = iStack_4c - iVar1;
    local_54 = this;
  }
  if (local_1c != '\0') {
    local_6c = iVar1 + iStack_30;
    local_64 = this;
  }
  uVar4 = 0;
  QAbstractItemModelPrivate::itemsMoved(pQVar3,&local_70,local_24,iStack_20,&local_60,local_40,1);
  columnsMoved(this,&local_70,local_24,iStack_20,&local_60,local_40,uVar4 & 0xffffff00);
  return;
}
