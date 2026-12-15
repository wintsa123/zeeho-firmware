// 功能：调用 write 并返回其结果。
// 名称：BtUart_write
// 地址：0x10b7c
// 组件：libbt_transport.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t BtUart_write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;

  sVar1 = write(__fd,__buf,__n);
  return sVar1;
}
