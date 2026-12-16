// 功能：通过过程链接表转发对 ENGINE_get_static_state 的调用。
// 名称：ENGINE_get_static_state
// 地址：0x11354
// 组件：libsureware.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * ENGINE_get_static_state(void)

{
  void *pvVar1;

  pvVar1 = ENGINE_get_static_state();
  return pvVar1;
}
