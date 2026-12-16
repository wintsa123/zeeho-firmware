// 功能：通过过程链接表转发对 sendfile 的调用。
// 名称：sendfile
// 地址：0x2f5e18
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t sendfile(int __out_fd,int __in_fd,off_t *__offset,size_t __count)

{
  ssize_t sVar1;

  sVar1 = sendfile(__out_fd,__in_fd,__offset,__count);
  return sVar1;
}
