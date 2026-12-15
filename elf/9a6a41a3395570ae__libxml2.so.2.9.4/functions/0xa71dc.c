// 功能：返回表达式 param_1 - 0x1f00U < 0x100 的值。
// 名称：xmlUCSIsGreekExtended
// 地址：0xa71dc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlUCSIsGreekExtended(int param_1)

{
  return param_1 - 0x1f00U < 0x100;
}
