// 功能：wstring：判断是否为空。
// 名称：empty
// 地址：0x28cafc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::empty() const */

bool __thiscall std::__cxx11::wstring::empty(wstring *this)

{
  return *(int *)(this + 4) == 0;
}
