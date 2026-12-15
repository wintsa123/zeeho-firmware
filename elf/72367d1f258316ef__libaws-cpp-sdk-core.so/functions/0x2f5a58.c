// 功能：通过过程链接表转发对 setenv 的调用。
// 名称：setenv
// 地址：0x2f5a58
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setenv(char *__name,char *__value,int __replace)

{
  int iVar1;

  iVar1 = setenv(__name,__value,__replace);
  return iVar1;
}
