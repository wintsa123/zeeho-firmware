// 功能：实现 canFetchMore：查询、读取或获取所需数据；调用 QFileSystemModel::canFetchMore、FUN_4191c288，读写参数对象字段，返回处理结果。
// 名称：canFetchMore
// 地址：0x4191c2cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSystemModel::canFetchMore(QModelIndex const&) const */

byte QFileSystemModel::canFetchMore(QModelIndex *param_1)

{
  int iVar1;

  iVar1 = FUN_4191c288(*(undefined4 *)(param_1 + 4));
  return *(byte *)(iVar1 + 4) ^ 1;
}
