// 功能：读取并返回 param_1 偏移 0x20 处的字段。
// 名称：rowCount
// 地址：0x121d90
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PhoneBookListModel::rowCount(QModelIndex const&) const */

undefined4 PhoneBookListModel::rowCount(QModelIndex *param_1)

{
  return *(undefined4 *)(param_1 + 0x20);
}
