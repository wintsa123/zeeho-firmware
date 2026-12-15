// 功能：返回表达式 param_1 - 0x2000U < 0x70 的值。
// 名称：xmlUCSIsGeneralPunctuation
// 地址：0x8e1be
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool xmlUCSIsGeneralPunctuation(int param_1)

{
  return param_1 - 0x2000U < 0x70;
}
