// 功能：取列表的结束和起始下标之差，返回当前模型行数。
// 名称：rowCount
// 地址：0x11b778
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ListModel::rowCount(QModelIndex const&) const */

int ListModel::rowCount(QModelIndex *param_1)

{
  return *(int *)(*(int *)(param_1 + 8) + 0xc) - *(int *)(*(int *)(param_1 + 8) + 8);
}
