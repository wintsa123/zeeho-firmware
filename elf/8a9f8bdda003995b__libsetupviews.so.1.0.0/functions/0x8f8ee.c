// 功能：读取并返回 param_1 偏移 8 处的字段。
// 名称：rowCount
// 地址：0x8f8ee
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBongioviModel::rowCount(QModelIndex const&) const */

undefined4 SetupBongioviModel::rowCount(QModelIndex *param_1)

{
  return *(undefined4 *)(param_1 + 8);
}
