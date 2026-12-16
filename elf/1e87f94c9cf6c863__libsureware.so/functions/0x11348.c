// 功能：通过过程链接表转发对 ENGINE_set_init_function 的调用。
// 名称：ENGINE_set_init_function
// 地址：0x11348
// 组件：libsureware.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_init_function(ENGINE *e,ENGINE_GEN_INT_FUNC_PTR init_f)

{
  int iVar1;

  iVar1 = ENGINE_set_init_function(e,init_f);
  return iVar1;
}
