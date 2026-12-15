// 功能：通过过程链接表转发对 recvmsg 的调用。
// 名称：recvmsg
// 地址：0x42015bd8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recvmsg(int __fd,msghdr *__message,int __flags)

{
  ssize_t sVar1;

  sVar1 = recvmsg(__fd,__message,__flags);
  return sVar1;
}
