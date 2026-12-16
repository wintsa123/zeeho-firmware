// 功能：返回表达式 param_1 - 0xe80U < 0x80 的值。
// 名称：xmlUCSIsLao
// 地址：0xa7330
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlUCSIsLao(int param_1)

{
  return param_1 - 0xe80U < 0x80;
}
