// 功能：构造 wstring 对象。
// 名称：wstring
// 地址：0x28c864
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::wstring() */

void __thiscall std::__cxx11::wstring::wstring(wstring *this)

{
  *(wstring **)this = this + 8;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  return;
}
