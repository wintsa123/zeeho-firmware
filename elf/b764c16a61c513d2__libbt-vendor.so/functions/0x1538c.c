// 功能：通过过程链接表转发对 eventfd_write 的调用。
// 名称：eventfd_write
// 地址：0x1538c
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int eventfd_write(int __fd,eventfd_t __value)

{
  int iVar1;

  iVar1 = eventfd_write(__fd,__value);
  return iVar1;
}
