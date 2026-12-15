// 功能：对 fmtflags 位掩码执行取反/按位或赋值/按位与赋值操作
// 名称：operator~
// 地址：0x324bb6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::TEMPNAMEPLACEHOLDERVALUE(std::_Ios_Fmtflags) */

uint std::operator~(uint param_1)

{
  return ~param_1;
}
