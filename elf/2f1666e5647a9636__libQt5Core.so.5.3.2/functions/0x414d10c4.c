// 功能：通过过程链接表转发对 wcscoll 的调用。
// 名称：wcscoll
// 地址：0x414d10c4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int wcscoll(wchar_t *__s1,wchar_t *__s2)

{
  int iVar1;

  iVar1 = wcscoll(__s1,__s2);
  return iVar1;
}
