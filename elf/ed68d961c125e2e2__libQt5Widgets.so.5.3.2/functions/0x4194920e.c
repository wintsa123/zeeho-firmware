// 功能：调用 QAbstractItemModel::dataChanged 处理状态变化。
// 名称：FUN_4194920e
// 地址：0x4194920e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4194920e(QModelIndex *param_1,undefined4 param_2)

{
  int iVar1;
  QModelIndex aQStack_20 [16];

  FUN_41948f12(aQStack_20,param_1,param_2);
  QAbstractItemModel::dataChanged(param_1,aQStack_20,(QVector *)aQStack_20);
  iVar1 = FUN_4186e0b6(&QArrayData::shared_null);
  if (iVar1 == 0) {
    QArrayData::deallocate((QArrayData *)&QArrayData::shared_null,4,4);
  }
  return;
}
