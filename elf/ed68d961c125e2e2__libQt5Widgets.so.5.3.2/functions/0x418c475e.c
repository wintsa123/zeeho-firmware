// 功能：调用 QAbstractItemModel::dataChanged 处理状态变化。
// 名称：FUN_418c475e
// 地址：0x418c475e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c475e(QModelIndex *param_1)

{
  int iVar1;
  QModelIndex aQStack_50 [16];
  QVector aQStack_40 [16];
  QArrayData *local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  local_28 = 0;
  uStack_24 = 0;
  local_30 = (QArrayData *)0xffffffff;
  uStack_2c = 0xffffffff;
  (**(code **)(*(int *)param_1 + 0x30))(aQStack_50,param_1,0,0,&local_30);
  local_28 = 0;
  uStack_24 = 0;
  local_30 = (QArrayData *)0xffffffff;
  uStack_2c = 0xffffffff;
  (**(code **)(*(int *)param_1 + 0x30))
            (aQStack_40,param_1,*(int *)(param_1 + 0xc) + 5,*(int *)(param_1 + 8) + 6,&local_30);
  local_30 = (QArrayData *)&QArrayData::shared_null;
  QAbstractItemModel::dataChanged(param_1,aQStack_50,aQStack_40);
  iVar1 = FUN_4186e0b6(local_30);
  if (iVar1 == 0) {
    QArrayData::deallocate(local_30,4,4);
  }
  QAbstractItemModel::headerDataChanged(param_1,2,0,*(int *)(param_1 + 0xc) + 5);
  QAbstractItemModel::headerDataChanged(param_1,1,0,*(int *)(param_1 + 8) + 6);
  return;
}
