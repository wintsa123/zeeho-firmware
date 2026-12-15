// 功能：返回表达式 param_1 - 0x1900U < 0x50 的值。
// 名称：xmlUCSIsLimbu
// 地址：0x8e394
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool xmlUCSIsLimbu(int param_1)

{
  return param_1 - 0x1900U < 0x50;
}
