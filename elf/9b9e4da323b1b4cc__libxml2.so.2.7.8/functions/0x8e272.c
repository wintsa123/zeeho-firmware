// 功能：返回表达式 param_1 - 0x1720U < 0x20 的值。
// 名称：xmlUCSIsHanunoo
// 地址：0x8e272
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool xmlUCSIsHanunoo(int param_1)

{
  return param_1 - 0x1720U < 0x20;
}
