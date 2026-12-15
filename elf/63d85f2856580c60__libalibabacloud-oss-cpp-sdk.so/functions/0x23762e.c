// 功能：实现 _M_cur_int_value：处理相关业务逻辑；调用 std::__cxx11::string::length、value，包含循环遍历，返回处理结果。
// 名称：_M_cur_int_value
// 地址：0x23762e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Compiler<std::__cxx11::regex_traits<char> >::_M_cur_int_value(int) */

int __thiscall
std::__detail::_Compiler<std::__cxx11::regex_traits<char>>::_M_cur_int_value
          (_Compiler<std::__cxx11::regex_traits<char>> *this,int param_1)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  regex_traits<char> *this_00;
  uint local_18;
  int local_14;

  local_14 = 0;
  for (local_18 = 0; uVar1 = std::__cxx11::string::length(), local_18 < uVar1;
      local_18 = local_18 + 1) {
    this_00 = *(regex_traits<char> **)(this + 0x10c);
    pcVar2 = (char *)std::__cxx11::string::operator[]((uint)(this + 0xcc));
    iVar3 = __cxx11::regex_traits<char>::value(this_00,*pcVar2,param_1);
    local_14 = iVar3 + param_1 * local_14;
  }
  return local_14;
}
