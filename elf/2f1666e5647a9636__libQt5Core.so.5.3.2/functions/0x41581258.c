// 功能：实现 canFetchMore：查询、读取或获取所需数据；调用 QAbstractProxyModel::canFetchMore，读写参数对象字段，返回处理结果。
// 名称：canFetchMore
// 地址：0x41581258
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractProxyModel::canFetchMore(QModelIndex const&) const */

void QAbstractProxyModel::canFetchMore(QModelIndex *param_1)

{
  int *piVar1;
  code *pcVar2;
  QModelIndex *apQStack_20 [4];

  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x58);
  pcVar2 = *(code **)(*piVar1 + 0x94);
  apQStack_20[0] = param_1;
  (**(code **)(*(int *)param_1 + 0xbc))(apQStack_20,param_1);
  (*pcVar2)(piVar1,apQStack_20);
  return;
}
