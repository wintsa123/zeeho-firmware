// 功能：QMagicsoundAudioOutput：设置 NotifyInterval。
// 名称：setNotifyInterval
// 地址：0x19062
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioOutput::setNotifyInterval(int) */

void __thiscall QMagicsoundAudioOutput::setNotifyInterval(QMagicsoundAudioOutput *this,int param_1)

{
  *(int *)(this + 0x2c) = param_1 & ~(param_1 >> 0x1f);
  return;
}
