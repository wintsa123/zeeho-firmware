// 功能：实现 data：处理相关业务逻辑；调用 QSortFilterProxyModel::data、FUN_4157fc0e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：data
// 地址：0x4158735c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSortFilterProxyModel::data(QModelIndex const&, int) const */

QModelIndex * QSortFilterProxyModel::data(QModelIndex *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_30 [20];

  iVar3 = *(int *)(param_2 + 4);
  (**(code **)(*(int *)param_2 + 0xbc))(auStack_30);
  iVar1 = FUN_4157fc0e();
  if ((iVar1 == 0) || (iVar1 = FUN_4157fc0e(auStack_30), iVar1 != 0)) {
    piVar2 = *(int **)(iVar3 + 0x58);
    (**(code **)(*piVar2 + 0x48))(param_1,piVar2,auStack_30);
  }
  else {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 8) = 0x80000000;
  }
  return param_1;
}
