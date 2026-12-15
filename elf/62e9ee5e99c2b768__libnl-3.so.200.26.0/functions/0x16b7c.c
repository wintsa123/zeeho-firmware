// 功能：将 param_2 写入 *param_1。
// 名称：nl_addr_set_family
// 地址：0x16b7c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_addr_set_family(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return;
}
