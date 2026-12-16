// 功能：wstring：访问末尾元素。
// 名称：back
// 地址：0x41cce9ac
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::back() */

int __thiscall std::wstring::back(wstring *this)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)this;
  iVar1 = *(int *)(iVar2 + -0xc);
  if (-1 < *(int *)(iVar2 + -4)) {
    _M_leak_hard(this);
    iVar2 = *(int *)this;
  }
  return iVar2 + (iVar1 + -1) * 4;
}
