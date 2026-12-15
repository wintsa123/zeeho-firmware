// 功能：QMagicsoundAudioInput：设置 状态。
// 名称：setState
// 地址：0x19b1c
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioInput::setState(QAudio::State) */

void __thiscall QMagicsoundAudioInput::setState(QMagicsoundAudioInput *this,int param_2)

{
  if (*(int *)(this + 0x14) == param_2) {
    return;
  }
  *(int *)(this + 0x14) = param_2;
  QAbstractAudioInput::stateChanged();
  return;
}
