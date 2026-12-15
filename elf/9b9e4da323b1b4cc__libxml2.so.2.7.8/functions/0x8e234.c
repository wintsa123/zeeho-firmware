// 功能：返回表达式 param_1 - 0xff00U < 0xf0 的值。
// 名称：xmlUCSIsHalfwidthandFullwidthForms
// 地址：0x8e234
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool xmlUCSIsHalfwidthandFullwidthForms(int param_1)

{
  return param_1 - 0xff00U < 0xf0;
}
