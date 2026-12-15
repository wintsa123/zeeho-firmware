// 功能：通过过程链接表转发对 BtUart_close 的调用。
// 名称：BtUart_close
// 地址：0x107c0
// 组件：libbt_transport.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BtUart_close(int __fd)

{
  int iVar1;

  iVar1 = BtUart_close(__fd);
  return iVar1;
}
