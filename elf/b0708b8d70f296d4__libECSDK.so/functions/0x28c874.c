// 功能：构造 wstring 对象。
// 名称：wstring
// 地址：0x28c874
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::wstring(std::allocator<wchar_t> const&) */

void __thiscall std::__cxx11::wstring::wstring(wstring *this,allocator *param_1)

{
  *(wstring **)this = this + 8;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  return;
}
