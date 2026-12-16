// 功能：构造 wstring 对象。
// 名称：wstring
// 地址：0x41cce4f8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::wstring(std::allocator<wchar_t> const&) */

wstring * __thiscall std::wstring::wstring(wstring *this,allocator *param_1)

{
  undefined4 uVar1;

  uVar1 = _S_construct(0,L'\0',param_1);
  *(undefined4 *)this = uVar1;
  return this;
}
