// 功能：返回表达式 param_1 - 0x530U < 0x60 的值。
// 名称：xmlUCSIsArmenian
// 地址：0xa6f58
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlUCSIsArmenian(int param_1)

{
  return param_1 - 0x530U < 0x60;
}
