// 功能：通过过程链接表转发对 BtUart_read 的调用。
// 名称：BtUart_read
// 地址：0x107cc
// 组件：libbt_transport.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t BtUart_read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;

  sVar1 = BtUart_read(__fd,__buf,__nbytes);
  return sVar1;
}
