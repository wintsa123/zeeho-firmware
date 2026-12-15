// 功能：通过过程链接表转发对 IpcModule::m_signal_vehLight 的调用。
// 名称：m_signal_vehLight
// 地址：0x17b78
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

void IpcModule::m_signal_vehLight(void)

{
  m_signal_vehLight();
  return;
}
