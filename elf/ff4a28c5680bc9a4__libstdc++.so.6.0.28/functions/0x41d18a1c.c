// 功能：wstring：在末尾添加元素。
// 名称：push_back
// 地址：0x41d18a1c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::push_back(wchar_t) */

void __thiscall std::__cxx11::wstring::push_back(wstring *this,wchar_t param_1)

{
  uint uVar1;
  wstring *pwVar2;
  uint uVar3;

  pwVar2 = *(wstring **)this;
  uVar3 = *(uint *)(this + 4);
  if (pwVar2 == this + 8) {
    uVar1 = 3;
  }
  else {
    uVar1 = *(uint *)(this + 8);
  }
  if (uVar1 < uVar3 + 1) {
    _M_mutate(this,uVar3,0,(wchar_t *)0x0,1);
    pwVar2 = *(wstring **)this;
  }
  *(wchar_t *)(pwVar2 + uVar3 * 4) = param_1;
  *(uint *)(this + 4) = uVar3 + 1;
  *(undefined4 *)(pwVar2 + uVar3 * 4 + 4) = 0;
  return;
}
