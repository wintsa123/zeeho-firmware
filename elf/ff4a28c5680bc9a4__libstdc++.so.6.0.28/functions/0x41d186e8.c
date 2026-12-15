// 功能：构造 wstring 对象。
// 名称：wstring
// 地址：0x41d186e8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::wstring(unsigned int, wchar_t, std::allocator<wchar_t> const&) */

wstring * __thiscall
std::__cxx11::wstring::wstring(wstring *this,uint param_1,wchar_t param_2,allocator *param_3)

{
  *(wstring **)this = this + 8;
  _M_construct(this,param_1,param_2);
  return this;
}
