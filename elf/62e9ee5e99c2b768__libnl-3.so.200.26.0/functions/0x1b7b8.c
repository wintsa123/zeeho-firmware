// 功能：返回表达式 *param_1 + -0x10 的值。
// 名称：nlmsg_datalen
// 地址：0x1b7b8
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nlmsg_datalen(int *param_1)

{
  return *param_1 + -0x10;
}
