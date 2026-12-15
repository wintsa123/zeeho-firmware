// 功能：通过过程链接表转发对 QAbstractItemModel::endResetModel 的调用。
// 名称：endResetModel
// 地址：0xa53ec
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QAbstractItemModel::endResetModel(void)

{
  endResetModel();
  return;
}
