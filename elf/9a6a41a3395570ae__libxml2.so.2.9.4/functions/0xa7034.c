// 功能：返回表达式 param_1 - 0x2f800U < 0x220 的值。
// 名称：xmlUCSIsCJKCompatibilityIdeographsSupplement
// 地址：0xa7034
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlUCSIsCJKCompatibilityIdeographsSupplement(int param_1)

{
  return param_1 - 0x2f800U < 0x220;
}
