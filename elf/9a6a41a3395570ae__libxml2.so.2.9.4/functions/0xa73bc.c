// 功能：返回表达式 param_1 - 0xdc00U < 0x400 的值。
// 名称：xmlUCSIsLowSurrogates
// 地址：0xa73bc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlUCSIsLowSurrogates(int param_1)

{
  return param_1 - 0xdc00U < 0x400;
}
