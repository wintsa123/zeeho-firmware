// 功能：调用 close 并返回其结果。
// 名称：BtUart_close
// 地址：0x10b80
// 组件：libbt_transport.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BtUart_close(int __fd)

{
  int iVar1;

  iVar1 = close(__fd);
  return iVar1;
}
