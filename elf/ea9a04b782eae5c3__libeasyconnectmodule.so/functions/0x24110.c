// 功能：通过过程链接表转发对 SysEvent::getParameterData 的调用。
// 名称：getParameterData
// 地址：0x24110
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SysEvent::getParameterData(void)

{
  getParameterData();
  return;
}
