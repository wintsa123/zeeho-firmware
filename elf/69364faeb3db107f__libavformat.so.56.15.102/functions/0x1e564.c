// 功能：通过过程链接表转发对 send 的调用。
// 名称：send
// 地址：0x1e564
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t send(int __fd,void *__buf,size_t __n,int __flags)

{
  ssize_t sVar1;

  sVar1 = send(__fd,__buf,__n,__flags);
  return sVar1;
}
