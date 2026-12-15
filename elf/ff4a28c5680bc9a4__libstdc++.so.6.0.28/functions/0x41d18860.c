// 功能：wstring：返回只读尾后迭代器。
// 名称：cend
// 地址：0x41d18860
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::cend() const */

int __thiscall std::__cxx11::wstring::cend(wstring *this)

{
  return *(int *)this + *(int *)(this + 4) * 4;
}
