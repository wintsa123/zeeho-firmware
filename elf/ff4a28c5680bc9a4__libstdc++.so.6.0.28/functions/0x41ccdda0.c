// 功能：wstring：判断是否为空。
// 名称：empty
// 地址：0x41ccdda0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::empty() const */

bool __thiscall std::wstring::empty(wstring *this)

{
  return *(int *)(*(int *)this + -0xc) == 0;
}
