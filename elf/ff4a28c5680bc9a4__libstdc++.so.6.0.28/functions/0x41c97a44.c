// 功能：通过过程链接表转发对 sendfile 的调用。
// 名称：sendfile
// 地址：0x41c97a44
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t sendfile(int __out_fd,int __in_fd,off_t *__offset,size_t __count)

{
  ssize_t sVar1;

  sVar1 = sendfile(__out_fd,__in_fd,__offset,__count);
  return sVar1;
}
