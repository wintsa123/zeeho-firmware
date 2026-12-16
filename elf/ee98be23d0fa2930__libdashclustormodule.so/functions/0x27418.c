// 功能：通过过程链接表转发对 BT936Module::disconnectAll 的调用。
// 名称：disconnectAll
// 地址：0x27418
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BT936Module::disconnectAll(void)

{
  disconnectAll();
  return;
}
