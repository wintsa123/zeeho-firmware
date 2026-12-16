// 功能：通过过程链接表转发对 statfs64 的调用。
// 名称：statfs64
// 地址：0x2eb6c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int statfs64(char *__file,statfs64 *__buf)

{
  int iVar1;

  iVar1 = statfs64(__file,__buf);
  return iVar1;
}
