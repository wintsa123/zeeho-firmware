// 功能：实现 columnCount：检查条件或比较数据并返回判断结果；调用 QAbstractListModel::columnCount、FUN_4157fc0e，返回处理结果。
// 名称：columnCount
// 地址：0x4157cf8a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractListModel::columnCount(QModelIndex const&) const */

byte __thiscall QAbstractListModel::columnCount(QAbstractListModel *this,QModelIndex *param_1)

{
  byte bVar1;

  bVar1 = FUN_4157fc0e(param_1);
  return bVar1 ^ 1;
}
