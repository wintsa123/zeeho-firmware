// 功能：QStringListModel：移除 Rows。
// 名称：removeRows
// 地址：0x4158e1d0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStringListModel::removeRows(int, int, QModelIndex const&) */

undefined4 __thiscall
QStringListModel::removeRows(QStringListModel *this,int param_1,int param_2,QModelIndex *param_3)

{
  int iVar1;
  QStringListModel *local_28;
  int iStack_24;
  int local_20;
  QModelIndex *pQStack_1c;

  if ((0 < param_2) && (-1 < param_1)) {
    local_28 = this;
    iStack_24 = param_1;
    local_20 = param_2;
    pQStack_1c = param_3;
    iVar1 = (**(code **)(*(int *)this + 0x3c))(this,param_3);
    if (param_2 + param_1 <= iVar1) {
      local_28 = (QStringListModel *)0xffffffff;
      iStack_24 = 0xffffffff;
      iVar1 = 0;
      local_20 = 0;
      pQStack_1c = (QModelIndex *)0x0;
      QAbstractItemModel::beginRemoveRows
                ((QAbstractItemModel *)this,(QModelIndex *)&local_28,param_1,param_2 + param_1 + -1)
      ;
      do {
        if (param_1 < *(int *)(*(int *)(this + 8) + 0xc) - *(int *)(*(int *)(this + 8) + 8)) {
          FUN_414f58b6((QListData *)(this + 8));
          FUN_414d7bdc(*(int *)(this + 8) + 0x10 + (*(int *)(*(int *)(this + 8) + 8) + param_1) * 4)
          ;
          QListData::remove((QListData *)(this + 8),param_1);
        }
        iVar1 = iVar1 + 1;
      } while (param_2 != iVar1);
      QAbstractItemModel::endRemoveRows((QAbstractItemModel *)this);
      return 1;
    }
  }
  return 0;
}
