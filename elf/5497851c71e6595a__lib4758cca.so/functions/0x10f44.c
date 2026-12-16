// 功能：通过过程链接表转发对 ENGINE_set_load_privkey_function 的调用。
// 名称：ENGINE_set_load_privkey_function
// 地址：0x10f44
// 组件：lib4758cca.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_load_privkey_function(ENGINE *e,ENGINE_LOAD_KEY_PTR loadpriv_f)

{
  int iVar1;

  iVar1 = ENGINE_set_load_privkey_function(e,loadpriv_f);
  return iVar1;
}
