// 功能：判断是否为 ctrl_char。
// 名称：is_ctrl_char
// 地址：0x1a546
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

bool is_ctrl_char(int param_1)

{
  return param_1 - 1U < 0x1f;
}
