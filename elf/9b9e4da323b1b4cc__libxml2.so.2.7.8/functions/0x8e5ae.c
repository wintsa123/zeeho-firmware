// 功能：返回表达式 param_1 - 0x100000U < 0x10000 的值。
// 名称：xmlUCSIsSupplementaryPrivateUseAreaB
// 地址：0x8e5ae
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool xmlUCSIsSupplementaryPrivateUseAreaB(int param_1)

{
  return param_1 - 0x100000U < 0x10000;
}
