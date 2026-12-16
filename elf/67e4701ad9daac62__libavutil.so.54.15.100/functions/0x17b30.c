// 功能：通过过程链接表转发对 isatty 的调用。
// 名称：isatty
// 地址：0x17b30
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int isatty(int __fd)

{
  int iVar1;

  iVar1 = isatty(__fd);
  return iVar1;
}
