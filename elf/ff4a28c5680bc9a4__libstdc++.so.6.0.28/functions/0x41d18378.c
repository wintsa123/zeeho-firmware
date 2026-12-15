// 功能：返回表达式 *(wstring **)this == this + 8 的值。
// 名称：_M_is_local
// 地址：0x41d18378
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::_M_is_local() const */

bool __thiscall std::__cxx11::wstring::_M_is_local(wstring *this)

{
  return *(wstring **)this == this + 8;
}
