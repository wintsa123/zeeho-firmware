// 功能：返回表达式 param_1 - 0xfff0U < 0x10 的值。
// 名称：xmlUCSIsSpecials
// 地址：0xa7570
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlUCSIsSpecials(int param_1)

{
  return param_1 - 0xfff0U < 0x10;
}
