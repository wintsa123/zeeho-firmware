// 功能：实现 operator|=：处理相关业务逻辑；调用 _RegexMask::TEMPNAMEPLACEHOLDERVALUE。
// 名称：operator|=
// 地址：0x23d544
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::regex_traits<char>::_RegexMask::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::regex_traits<char>::_RegexMask)
    */

_RegexMask * __thiscall
std::__cxx11::regex_traits<char>::_RegexMask::operator|=(_RegexMask *this,undefined4 param_2)

{
  undefined4 uVar1;
  undefined2 local_c;
  _RegexMask _Stack_a;

  uVar1 = operator|(this,param_2);
  local_c = (undefined2)uVar1;
  _Stack_a = SUB41((uint)uVar1 >> 0x10,0);
  *(undefined2 *)this = local_c;
  this[2] = _Stack_a;
  return this;
}
