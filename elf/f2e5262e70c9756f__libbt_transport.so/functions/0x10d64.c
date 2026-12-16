// 功能：调用 BtUart_close 并返回其结果。
// 名称：BtUart_devDeInit
// 地址：0x10d64
// 组件：libbt_transport.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BtUart_devDeInit(int __fd)

{
  int iVar1;

  iVar1 = BtUart_close(__fd);
  return iVar1;
}
