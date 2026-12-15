// 功能：返回表达式 param_1 - 0x3130U < 0x60 的值。
// 名称：xmlUCSIsHangulCompatibilityJamo
// 地址：0xa721c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlUCSIsHangulCompatibilityJamo(int param_1)

{
  return param_1 - 0x3130U < 0x60;
}
