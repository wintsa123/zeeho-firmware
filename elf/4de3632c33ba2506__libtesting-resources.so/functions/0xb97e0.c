// 功能：对 std::ios 格式标志位执行按位取反并返回。
// 名称：operator~
// 地址：0xb97e0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::TEMPNAMEPLACEHOLDERVALUE(std::_Ios_Fmtflags) */

uint std::operator~(uint param_1)

{
  return ~param_1;
}
