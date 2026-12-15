// 功能：QMagicsoundAudioInput：设置 Error。
// 名称：setError
// 地址：0x19b04
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioInput::setError(QAudio::Error) */

void __thiscall QMagicsoundAudioInput::setError(QMagicsoundAudioInput *this,int param_2)

{
  if (*(int *)(this + 0x10) == param_2) {
    return;
  }
  *(int *)(this + 0x10) = param_2;
  QAbstractAudioInput::errorChanged();
  return;
}
