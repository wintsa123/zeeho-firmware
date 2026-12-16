// 功能：通过过程链接表转发对 ENGINE_register_ciphers 的调用。
// 名称：ENGINE_register_ciphers
// 地址：0x14748
// 组件：libgost.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_register_ciphers(ENGINE *e)

{
  int iVar1;

  iVar1 = ENGINE_register_ciphers(e);
  return iVar1;
}
