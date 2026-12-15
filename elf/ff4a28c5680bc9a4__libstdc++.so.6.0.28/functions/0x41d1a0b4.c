// 功能：构造 wstring 对象。
// 名称：wstring
// 地址：0x41d1a0b4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::wstring(std::initializer_list<wchar_t>, std::allocator<wchar_t> const&) */

wstring * __thiscall std::__cxx11::wstring::wstring(wstring *this,int param_2,int param_3)

{
  *(wstring **)this = this + 8;
  _M_construct<wchar_t_const*>(this,param_2,param_2 + param_3 * 4,0);
  return this;
}
