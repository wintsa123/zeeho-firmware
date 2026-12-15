// 功能：通过过程链接表转发对 ENGINE_register_pkey_meths 的调用。
// 名称：ENGINE_register_pkey_meths
// 地址：0x14388
// 组件：libgost.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_register_pkey_meths(ENGINE *e)

{
  int iVar1;

  iVar1 = ENGINE_register_pkey_meths(e);
  return iVar1;
}
