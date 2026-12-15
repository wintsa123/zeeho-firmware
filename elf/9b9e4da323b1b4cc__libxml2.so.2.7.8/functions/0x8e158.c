// 功能：返回表达式 param_1 - 0x500U < 0x30 的值。
// 名称：xmlUCSIsCyrillicSupplement
// 地址：0x8e158
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool xmlUCSIsCyrillicSupplement(int param_1)

{
  return param_1 - 0x500U < 0x30;
}
