// 功能：返回表达式 param_1 - 0xe000U < 0x1900 的值。
// 名称：xmlUCSIsPrivateUseArea
// 地址：0xa7510
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlUCSIsPrivateUseArea(int param_1)

{
  return param_1 - 0xe000U < 0x1900;
}
