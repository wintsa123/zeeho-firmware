// 功能：返回表达式 (param_1 & 0xffffffdf) - 0x41 < 0x1a 的值。
// 名称：FUN_42054b18
// 地址：0x42054b18
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

bool FUN_42054b18(uint param_1)

{
  return (param_1 & 0xffffffdf) - 0x41 < 0x1a;
}
