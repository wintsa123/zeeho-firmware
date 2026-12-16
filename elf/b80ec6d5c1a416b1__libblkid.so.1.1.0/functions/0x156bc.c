// 功能：通过过程链接表转发对 __fxstatat64 的调用。
// 名称：__fxstatat64
// 地址：0x156bc
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __fxstatat64(int __ver,int __fildes,char *__filename,stat64 *__stat_buf,int __flag)

{
  int iVar1;

  iVar1 = __fxstatat64(__ver,__fildes,__filename,__stat_buf,__flag);
  return iVar1;
}
