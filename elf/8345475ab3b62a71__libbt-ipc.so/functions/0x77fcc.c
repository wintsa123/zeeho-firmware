// 功能：返回表达式 *(int *)(param_1 + 0x14) == 1 的值。
// 名称：btstack_hid_parser_has_more
// 地址：0x77fcc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

bool btstack_hid_parser_has_more(int param_1)

{
  return *(int *)(param_1 + 0x14) == 1;
}
