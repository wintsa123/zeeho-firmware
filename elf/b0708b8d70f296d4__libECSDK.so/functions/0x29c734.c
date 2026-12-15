// 功能：wstring：按下标访问元素。
// 名称：operator[]
// 地址：0x29c734
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wstring::operator[](unsigned int) */

int __thiscall std::wstring::operator[](wstring *this,uint param_1)

{
  int iVar1;

  iVar1 = *(int *)this;
  if (-1 < *(int *)(iVar1 + -4)) {
    _M_leak_hard(this);
    iVar1 = *(int *)this;
  }
  return iVar1 + param_1 * 4;
}
