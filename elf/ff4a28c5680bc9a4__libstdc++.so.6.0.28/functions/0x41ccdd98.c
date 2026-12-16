// 功能：wstring：返回当前容量。
// 名称：capacity
// 地址：0x41ccdd98
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::capacity() const */

undefined4 __thiscall std::wstring::capacity(wstring *this)

{
  return *(undefined4 *)(*(int *)this + -8);
}
