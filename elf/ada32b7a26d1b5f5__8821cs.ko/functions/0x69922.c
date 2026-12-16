// 功能：判断是否为 alpha。
// 名称：is_alpha
// 地址：0x69922
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool is_alpha(byte param_1)

{
  return (byte)((param_1 & 0xdf) + 0xbf) < 0x1a;
}
