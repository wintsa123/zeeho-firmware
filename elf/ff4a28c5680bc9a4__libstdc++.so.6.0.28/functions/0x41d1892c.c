// 功能：实现 shrink_to_fit：处理相关业务逻辑；调用 std::__cxx11::wstring::shrink_to_fit、reserve，根据条件分支处理，返回处理结果。
// 名称：shrink_to_fit
// 地址：0x41d1892c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::shrink_to_fit() */

void __thiscall std::__cxx11::wstring::shrink_to_fit(wstring *this)

{
  uint uVar1;

  if (*(wstring **)this == this + 8) {
    uVar1 = 3;
  }
  else {
    uVar1 = *(uint *)(this + 8);
  }
  if (*(uint *)(this + 4) < uVar1) {
    reserve(this,0);
    return;
  }
  return;
}
