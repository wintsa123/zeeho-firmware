// 功能：调用 QAbstractItemModel::headerDataChanged 处理状态变化。
// 名称：FUN_4194e892
// 地址：0x4194e892
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4194e892(QModelIndex *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_2c [2];
  undefined4 *local_24;
  QModelIndex aQStack_20 [16];

  if (param_2 != 0) {
    local_2c[0] = param_2;
    if (*(int *)(param_2 + 0x14) << 0x18 < 0) {
      iVar1 = FUN_4194f686(param_1 + 0x10,local_2c,0);
      if (iVar1 < 0) {
        iVar1 = FUN_4194f686(param_1 + 0x14,local_2c,0);
        if (iVar1 < 0) {
          return;
        }
        uVar2 = 1;
      }
      else {
        uVar2 = 2;
      }
      QAbstractItemModel::headerDataChanged(param_1,uVar2,iVar1);
    }
    else {
      FUN_4194e548(aQStack_20,param_1,param_2);
      iVar1 = FUN_418cd85a(aQStack_20);
      if (iVar1 != 0) {
        local_24 = &QArrayData::shared_null;
        QAbstractItemModel::dataChanged(param_1,aQStack_20,(QVector *)aQStack_20);
        FUN_4187c7ce(&local_24);
      }
    }
  }
  return;
}
