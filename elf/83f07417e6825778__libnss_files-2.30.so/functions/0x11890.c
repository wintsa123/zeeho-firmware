// 功能：通过过程链接表转发对 inet_pton 的调用。
// 名称：inet_pton
// 地址：0x11890
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int inet_pton(int __af,char *__cp,void *__buf)

{
  int iVar1;

  iVar1 = inet_pton(__af,__cp,__buf);
  return iVar1;
}
