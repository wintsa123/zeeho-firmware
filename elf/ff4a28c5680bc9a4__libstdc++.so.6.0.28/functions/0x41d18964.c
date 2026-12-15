// 功能：wstring：判断是否为空。
// 名称：empty
// 地址：0x41d18964
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::empty() const */

bool __thiscall std::__cxx11::wstring::empty(wstring *this)

{
  return *(int *)(this + 4) == 0;
}
