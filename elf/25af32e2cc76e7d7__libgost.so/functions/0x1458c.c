// 功能：通过过程链接表转发对 ENGINE_register_digests 的调用。
// 名称：ENGINE_register_digests
// 地址：0x1458c
// 组件：libgost.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_register_digests(ENGINE *e)

{
  int iVar1;

  iVar1 = ENGINE_register_digests(e);
  return iVar1;
}
