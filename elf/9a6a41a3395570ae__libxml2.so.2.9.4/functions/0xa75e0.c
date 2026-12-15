// 功能：返回表达式 param_1 - 0x700U < 0x50 的值。
// 名称：xmlUCSIsSyriac
// 地址：0xa75e0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlUCSIsSyriac(int param_1)

{
  return param_1 - 0x700U < 0x50;
}
