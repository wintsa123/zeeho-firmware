// 功能：通过过程链接表转发对 ENGINE_remove 的调用。
// 名称：ENGINE_remove
// 地址：0x3015b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_remove(ENGINE *e)

{
  int iVar1;

  iVar1 = ENGINE_remove(e);
  return iVar1;
}
