// 功能：通过过程链接表转发对 utimensat 的调用。
// 名称：utimensat
// 地址：0x17f38
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int utimensat(int __fd,char *__path,timespec *__times,int __flags)

{
  int iVar1;

  iVar1 = utimensat(__fd,__path,__times,__flags);
  return iVar1;
}
