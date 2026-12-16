// 功能：返回表达式 param_1 - 0x370U < 0x90 的值。
// 名称：xmlUCSIsGreekandCoptic
// 地址：0x8ea64
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool xmlUCSIsGreekandCoptic(int param_1)

{
  return param_1 - 0x370U < 0x90;
}
