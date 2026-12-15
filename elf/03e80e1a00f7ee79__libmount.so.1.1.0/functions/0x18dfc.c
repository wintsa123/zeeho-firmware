// 功能：通过过程链接表转发对 wcswidth 的调用。
// 名称：wcswidth
// 地址：0x18dfc
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int wcswidth(wchar_t *__s,size_t __n)

{
  int iVar1;

  iVar1 = wcswidth(__s,__n);
  return iVar1;
}
