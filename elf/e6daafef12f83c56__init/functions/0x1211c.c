// 功能：通过过程链接表转发对 setpgid 的调用。
// 名称：setpgid
// 地址：0x1211c
// 组件：init
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setpgid(__pid_t __pid,__pid_t __pgid)

{
  int iVar1;

  iVar1 = setpgid(__pid,__pgid);
  return iVar1;
}
