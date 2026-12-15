// 功能：wstring：返回当前容量。
// 名称：capacity
// 地址：0x41d18890
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::capacity() const */

undefined4 __thiscall std::__cxx11::wstring::capacity(wstring *this)

{
  undefined4 uVar1;

  if (*(wstring **)this == this + 8) {
    uVar1 = 3;
  }
  else {
    uVar1 = *(undefined4 *)(this + 8);
  }
  return uVar1;
}
