// 功能：调用 QAbstractItemModel::layoutAboutToBeChanged 处理状态变化。
// 名称：refresh
// 地址：0x419474b4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDirModel::refresh(QModelIndex const&) */

void QDirModel::refresh(QModelIndex *param_1)

{
  int iVar1;
  int in_r1;
  QModelIndex *pQVar2;
  QModelIndex *pQVar3;
  QModelIndex *pQVar4;
  undefined4 *local_2c [2];

  pQVar2 = *(QModelIndex **)(param_1 + 4);
  pQVar4 = param_1;
  iVar1 = FUN_41947fe2(pQVar2);
  if (iVar1 == 0) {
    pQVar3 = pQVar2 + 0x58;
  }
  else {
    pQVar3 = *(QModelIndex **)(in_r1 + 8);
  }
  local_2c[0] = &QListData::shared_null;
  if (*(int *)(*(int *)(pQVar3 + 0xc) + 4) == 0) {
    QAbstractItemModel::layoutAboutToBeChanged(param_1,local_2c,0,0x5590,pQVar4);
    FUN_4191feca(local_2c);
    *(undefined2 *)(pQVar3 + 0x10) = 0x100;
  }
  else {
    QAbstractItemModel::layoutAboutToBeChanged(param_1,local_2c,0,0x5590,pQVar4);
    FUN_4191feca(local_2c);
    FUN_41946960(pQVar2);
    QAbstractItemModelPrivate::rowsAboutToBeRemoved(pQVar2,in_r1,0);
    pQVar3[0x11] = (QModelIndex)0x1;
    FUN_41948234(pQVar3 + 0xc);
    pQVar3[0x10] = (QModelIndex)0x0;
    QAbstractItemModelPrivate::rowsRemoved(pQVar2,in_r1,0);
    FUN_41947314(pQVar2);
  }
  local_2c[0] = &QListData::shared_null;
  QAbstractItemModel::layoutChanged(param_1,local_2c,0);
  FUN_4191feca(local_2c);
  return;
}
