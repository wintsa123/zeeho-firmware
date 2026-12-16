// 功能：读取并返回 param_1 偏移 0x30 处的字段。
// 名称：nlmsg_get_max_size
// 地址：0x1bdcc
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 nlmsg_get_max_size(int param_1)

{
  return *(undefined4 *)(param_1 + 0x30);
}
