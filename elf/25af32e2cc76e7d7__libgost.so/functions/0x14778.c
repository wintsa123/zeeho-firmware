// 功能：通过过程链接表转发对 ENGINE_set_ciphers 的调用。
// 名称：ENGINE_set_ciphers
// 地址：0x14778
// 组件：libgost.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_ciphers(ENGINE *e,ENGINE_CIPHERS_PTR f)

{
  int iVar1;

  iVar1 = ENGINE_set_ciphers(e,f);
  return iVar1;
}
