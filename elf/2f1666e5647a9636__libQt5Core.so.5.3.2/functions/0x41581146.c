// 功能：实现 flags：处理相关业务逻辑；调用 QAbstractProxyModel::flags，读写参数对象字段，返回处理结果。
// 名称：flags
// 地址：0x41581146
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractProxyModel::flags(QModelIndex const&) const */

void QAbstractProxyModel::flags(QModelIndex *param_1)

{
  int *piVar1;
  code *pcVar2;
  QModelIndex *apQStack_20 [4];

  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x58);
  pcVar2 = *(code **)(*piVar1 + 0x98);
  apQStack_20[0] = param_1;
  (**(code **)(*(int *)param_1 + 0xbc))(apQStack_20,param_1);
  (*pcVar2)(piVar1,apQStack_20);
  return;
}
