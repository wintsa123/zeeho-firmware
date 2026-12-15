// 功能：通过过程链接表转发对 strcoll 的调用。
// 名称：strcoll
// 地址：0x414d1824
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcoll(char *__s1,char *__s2)

{
  int iVar1;

  iVar1 = strcoll(__s1,__s2);
  return iVar1;
}
