// 功能：返回表达式 param_1 - 0xf0000U < 0x10000 的值。
// 名称：xmlUCSIsSupplementaryPrivateUseAreaA
// 地址：0xa75c0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlUCSIsSupplementaryPrivateUseAreaA(int param_1)

{
  return param_1 - 0xf0000U < 0x10000;
}
