// 功能：通过过程链接表转发对 __xmknod 的调用。
// 名称：__xmknod
// 地址：0x421833fc
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __xmknod(int __ver,char *__path,__mode_t __mode,__dev_t *__dev)

{
  int iVar1;

  iVar1 = __xmknod(__ver,__path,__mode,__dev);
  return iVar1;
}
