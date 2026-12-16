// 功能：返回表达式 param_1 - 0x180U < 0xd0 的值。
// 名称：xmlUCSIsLatinExtendedB
// 地址：0xa735c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlUCSIsLatinExtendedB(int param_1)

{
  return param_1 - 0x180U < 0xd0;
}
