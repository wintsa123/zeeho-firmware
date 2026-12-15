// 功能：通过过程链接表转发对 statfs 的调用。
// 名称：statfs
// 地址：0xe083c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int statfs(char *__file,statfs *__buf)

{
  int iVar1;

  iVar1 = statfs(__file,__buf);
  return iVar1;
}
