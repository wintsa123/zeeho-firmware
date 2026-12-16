// 功能：wstring：访问末尾元素。
// 名称：back
// 地址：0x41ccdddc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::back() const */

int __thiscall std::wstring::back(wstring *this)

{
  return *(int *)this + (*(int *)(*(int *)this + -0xc) + -1) * 4;
}
