// 功能：_RegexMask：比较两个值是否不同。
// 名称：operator!=
// 地址：0x24096a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::regex_traits<char>::_RegexMask::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::regex_traits<char>::_RegexMask)
   const */

byte __thiscall
std::__cxx11::regex_traits<char>::_RegexMask::operator!=(_RegexMask *this,undefined4 param_2)

{
  byte bVar1;

  bVar1 = operator==(this,param_2);
  return bVar1 ^ 1;
}
