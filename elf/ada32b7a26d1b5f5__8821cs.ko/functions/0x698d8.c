// 功能：判断是否为 eol。
// 名称：is_eol
// 地址：0x698d8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool is_eol(int param_1)

{
  return param_1 == 10 || param_1 == 0xd;
}
