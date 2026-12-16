// 功能：通过过程链接表转发对 DashClustorModule::m_signal_mbtAudioPlayTime 的调用。
// 名称：m_signal_mbtAudioPlayTime
// 地址：0x276e4
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

void __thiscall
DashClustorModule::m_signal_mbtAudioPlayTime(DashClustorModule *this,BtPlaybackTime *param_1)

{
  m_signal_mbtAudioPlayTime(this,param_1);
  return;
}
