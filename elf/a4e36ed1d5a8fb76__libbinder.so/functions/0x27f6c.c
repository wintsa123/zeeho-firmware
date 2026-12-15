// 功能：通过过程链接表转发对 getpriority 的调用。
// 名称：getpriority
// 地址：0x27f6c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getpriority(__priority_which_t __which,id_t __who)

{
  int iVar1;

  iVar1 = getpriority(__which,__who);
  return iVar1;
}
