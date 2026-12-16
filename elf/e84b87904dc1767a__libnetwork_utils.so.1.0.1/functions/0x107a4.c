// 功能：通过过程链接表转发对 close 的调用。
// 名称：close
// 地址：0x107a4
// 组件：libnetwork_utils.so.1.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;

  iVar1 = close(__fd);
  return iVar1;
}
