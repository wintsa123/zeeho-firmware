// 功能：wstring：取得内容长度。
// 名称：length
// 地址：0x41ccdd84
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::length() const */

undefined4 __thiscall std::wstring::length(wstring *this)

{
  return *(undefined4 *)(*(int *)this + -0xc);
}
