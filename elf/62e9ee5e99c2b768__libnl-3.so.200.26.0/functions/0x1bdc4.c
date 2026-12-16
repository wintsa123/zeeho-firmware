// 功能：将 param_2 写入 *param_1。
// 名称：nlmsg_set_proto
// 地址：0x1bdc4
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nlmsg_set_proto(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return;
}
