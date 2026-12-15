// 功能：通过过程链接表转发对 __fxstat64 的调用。
// 名称：__fxstat64
// 地址：0x1ded8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __fxstat64(int __ver,int __fildes,stat64 *__stat_buf)

{
  int iVar1;

  iVar1 = __fxstat64(__ver,__fildes,__stat_buf);
  return iVar1;
}
