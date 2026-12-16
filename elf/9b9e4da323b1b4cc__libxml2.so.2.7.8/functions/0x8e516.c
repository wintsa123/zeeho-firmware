// 功能：返回表达式 param_1 - 0x10450U < 0x30 的值。
// 名称：xmlUCSIsShavian
// 地址：0x8e516
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool xmlUCSIsShavian(int param_1)

{
  return param_1 - 0x10450U < 0x30;
}
