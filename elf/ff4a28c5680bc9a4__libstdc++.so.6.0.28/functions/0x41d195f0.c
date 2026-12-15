// 功能：实现 operator+=：处理相关业务逻辑；调用 std::__cxx11::wstring::TEMPNAMEPLACEHOLDERVALUE、wcslen、__throw_length_error、_M_append，使用字符串 "basic_string::append"，根据条件分支处理。
// 名称：operator+=
// 地址：0x41d195f0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::TEMPNAMEPLACEHOLDERVALUE(wchar_t const*) */

void __thiscall std::__cxx11::wstring::operator+=(wstring *this,wchar_t *param_1)

{
  size_t sVar1;

  sVar1 = wcslen(param_1);
  if (0xfffffffU - *(int *)(this + 4) < sVar1) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::append");
  }
  _M_append(this,param_1,sVar1);
  return;
}
