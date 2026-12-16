// 功能：实现 operator&：处理相关业务逻辑；调用 _RegexMask::TEMPNAMEPLACEHOLDERVALUE、_RegexMask。
// 名称：operator&
// 地址：0x240928
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::regex_traits<char>::_RegexMask::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::regex_traits<char>::_RegexMask)
   const */

undefined4 __thiscall
std::__cxx11::regex_traits<char>::_RegexMask::operator&(_RegexMask *this,undefined4 param_2)

{
  ushort local_18;
  byte bStack_16;
  undefined4 local_c;

  local_18 = (ushort)param_2;
  bStack_16 = (byte)((uint)param_2 >> 0x10);
  _RegexMask((_RegexMask *)&local_c,local_18 & *(ushort *)this,bStack_16 & (byte)this[2]);
  return local_c;
}
