// 功能：通过过程链接表转发对 daemon 的调用。
// 名称：daemon
// 地址：0x15478
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int daemon(int __nochdir,int __noclose)

{
  int iVar1;

  iVar1 = daemon(__nochdir,__noclose);
  return iVar1;
}
