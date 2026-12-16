// 功能：通过过程链接表转发对 statvfs64 的调用。
// 名称：statvfs64
// 地址：0x165d0
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int statvfs64(char *__file,statvfs64 *__buf)

{
  int iVar1;

  iVar1 = statvfs64(__file,__buf);
  return iVar1;
}
