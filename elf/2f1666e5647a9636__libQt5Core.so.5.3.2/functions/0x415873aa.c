// 功能：实现 span：处理相关业务逻辑；调用 QSortFilterProxyModel::span、FUN_4157fc0e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：span
// 地址：0x415873aa
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSortFilterProxyModel::span(QModelIndex const&) const */

QModelIndex * QSortFilterProxyModel::span(QModelIndex *param_1)

{
  int iVar1;
  int *in_r1;
  int iVar2;
  undefined1 auStack_28 [20];

  iVar2 = in_r1[1];
  (**(code **)(*in_r1 + 0xbc))(auStack_28);
  iVar1 = FUN_4157fc0e();
  if ((iVar1 == 0) || (iVar1 = FUN_4157fc0e(auStack_28), iVar1 != 0)) {
    (**(code **)(**(int **)(iVar2 + 0x58) + 0xa8))(param_1,*(int **)(iVar2 + 0x58),auStack_28);
  }
  else {
    *(undefined4 *)param_1 = 0xffffffff;
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
  }
  return param_1;
}
