// 功能：通过过程链接表转发对 mkdir 的调用。
// 名称：mkdir
// 地址：0x2ff18
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int mkdir(char *__path,__mode_t __mode)

{
  int iVar1;

  iVar1 = mkdir(__path,__mode);
  return iVar1;
}
