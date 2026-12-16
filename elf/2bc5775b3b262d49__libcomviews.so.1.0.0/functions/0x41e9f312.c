// 功能：读取并返回 param_1 偏移 0xc 处的字段。
// 名称：rowCount
// 地址：0x41e9f312
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComDeviceModel::rowCount(QModelIndex const&) const */

undefined4 ComDeviceModel::rowCount(QModelIndex *param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}
