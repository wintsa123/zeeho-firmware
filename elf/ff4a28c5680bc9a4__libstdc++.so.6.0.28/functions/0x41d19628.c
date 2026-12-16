// 功能：实现 operator+=：处理相关业务逻辑；调用 std::__cxx11::wstring::TEMPNAMEPLACEHOLDERVALUE、__throw_length_error、_M_append，使用字符串 "basic_string::append"，根据条件分支处理。
// 名称：operator+=
// 地址：0x41d19628
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::TEMPNAMEPLACEHOLDERVALUE(std::initializer_list<wchar_t>) */

void __thiscall std::__cxx11::wstring::operator+=(wstring *this,wchar_t *param_2,uint param_3)

{
  if (0xfffffffU - *(int *)(this + 4) < param_3) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::append");
  }
  _M_append(this,param_2,param_3);
  return;
}
