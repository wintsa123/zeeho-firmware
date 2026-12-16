// 功能：返回表达式 param_1 - 0x530U < 0x60 的值。
// 名称：xmlUCSIsArmenian
// 地址：0x8dfbc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool xmlUCSIsArmenian(int param_1)

{
  return param_1 - 0x530U < 0x60;
}
