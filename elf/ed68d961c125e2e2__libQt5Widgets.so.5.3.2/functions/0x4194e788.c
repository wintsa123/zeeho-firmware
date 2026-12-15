// 功能：调用 QAbstractItemModel::headerDataChanged 处理状态变化。
// 名称：FUN_4194e788
// 地址：0x4194e788
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4194e788(QModelIndex *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 local_34 [2];
  undefined4 *local_2c;
  QModelIndex aQStack_28 [20];

  local_34[0] = param_2;
  iVar1 = FUN_4194f686(param_1 + 0xc,local_34,0);
  if (iVar1 == -1) {
    iVar1 = FUN_4194f686(param_1 + 0x10,local_34,0);
    if (iVar1 == -1) {
      iVar1 = FUN_4194f686(param_1 + 0x14,local_34,0);
      if (iVar1 == -1) {
        return;
      }
      puVar2 = (undefined4 *)FUN_4194faea(param_1 + 0x14,iVar1);
      uVar3 = 1;
      *puVar2 = 0;
    }
    else {
      puVar2 = (undefined4 *)FUN_4194faea(param_1 + 0x10,iVar1);
      uVar3 = 2;
      *puVar2 = 0;
    }
    QAbstractItemModel::headerDataChanged(param_1,uVar3,iVar1,iVar1);
  }
  else {
    puVar2 = (undefined4 *)FUN_4194faea(param_1 + 0xc);
    *puVar2 = 0;
    FUN_4194e548(aQStack_28,param_1,local_34[0]);
    local_2c = &QArrayData::shared_null;
    QAbstractItemModel::dataChanged(param_1,aQStack_28,(QVector *)aQStack_28);
    FUN_4187c7ce(&local_2c);
  }
  return;
}
