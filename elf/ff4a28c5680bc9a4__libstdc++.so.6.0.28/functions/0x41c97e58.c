// 功能：通过过程链接表转发对 statvfs 的调用。
// 名称：statvfs
// 地址：0x41c97e58
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int statvfs(char *__file,statvfs *__buf)

{
  int iVar1;

  iVar1 = statvfs(__file,__buf);
  return iVar1;
}
