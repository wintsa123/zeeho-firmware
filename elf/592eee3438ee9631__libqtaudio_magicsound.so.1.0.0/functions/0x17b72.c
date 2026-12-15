// 功能：将调用转交给 availableDevices。
// 名称：availableDevices
// 地址：0x17b72
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QMagicsoundPlugin::availableDevices(QAudio::Mode) const */

void __thiscall QMagicsoundPlugin::availableDevices(QMagicsoundPlugin *this,int param_2)

{
  availableDevices(this,param_2 + -8);
  return;
}
