// 功能：返回表达式 param_1 - 0x2980U < 0x80 的值。
// 名称：xmlUCSIsMiscellaneousMathematicalSymbolsB
// 地址：0xa740c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlUCSIsMiscellaneousMathematicalSymbolsB(int param_1)

{
  return param_1 - 0x2980U < 0x80;
}
