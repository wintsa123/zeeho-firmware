// 功能：返回表达式 param_1 - 0xa000U < 0x490 的值。
// 名称：xmlUCSIsYiSyllables
// 地址：0xa76ec
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlUCSIsYiSyllables(int param_1)

{
  return param_1 - 0xa000U < 0x490;
}
