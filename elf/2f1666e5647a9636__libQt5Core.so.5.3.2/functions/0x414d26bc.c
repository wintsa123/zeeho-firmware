// 功能：通过过程链接表转发对 truncate64 的调用。
// 名称：truncate64
// 地址：0x414d26bc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int truncate64(char *__file,__off64_t __length)

{
  int iVar1;

  iVar1 = truncate64(__file,__length);
  return iVar1;
}
