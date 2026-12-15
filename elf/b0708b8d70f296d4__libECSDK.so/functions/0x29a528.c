// 功能：wstring：插入元素。
// 名称：insert
// 地址：0x29a528
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::insert(__gnu_cxx::__normal_iterator<wchar_t*, std::__cxx11::wstring >,
   wchar_t) */

int __thiscall std::__cxx11::wstring::insert(wstring *this,int param_2,undefined4 param_3)

{
  int iVar1;
  char in_CY;
  undefined1 auStack_8c [128];

  if (in_CY == '\0') {
    register0x00000054 = (BADSPACEBASE *)(auStack_8c + 0x80);
  }
  *(undefined4 *)((int)register0x00000054 + -0xc) = param_3;
  iVar1 = *(int *)this;
  _M_replace_aux(this,param_2 - iVar1 >> 2,0,1,*(wchar_t *)((int)register0x00000054 + -0xc));
  return *(int *)this + (param_2 - iVar1);
}
