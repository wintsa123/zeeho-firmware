// 功能：返回表达式 param_1 - 0x2580U < 0x20 的值。
// 名称：xmlUCSIsBlockElements
// 地址：0x8dff2
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool xmlUCSIsBlockElements(int param_1)

{
  return param_1 - 0x2580U < 0x20;
}
