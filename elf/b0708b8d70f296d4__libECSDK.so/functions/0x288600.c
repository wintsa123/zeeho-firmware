// 功能：string：访问末尾元素。
// 名称：back
// 地址：0x288600
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::string::back() */

int __thiscall std::string::back(string *this)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)this;
  iVar1 = *(int *)(iVar2 + -0xc);
  if (-1 < *(int *)(iVar2 + -4)) {
    _M_leak_hard(this);
    iVar2 = *(int *)this;
  }
  return iVar2 + iVar1 + -1;
}
