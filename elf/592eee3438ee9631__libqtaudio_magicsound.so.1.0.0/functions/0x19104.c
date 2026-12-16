// 功能：QMagicsoundAudioOutput：设置 Error。
// 名称：setError
// 地址：0x19104
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioOutput::setError(QAudio::Error) */

void __thiscall QMagicsoundAudioOutput::setError(QMagicsoundAudioOutput *this,int param_2)

{
  if (*(int *)(this + 0x10) == param_2) {
    return;
  }
  *(int *)(this + 0x10) = param_2;
  QAbstractAudioOutput::errorChanged();
  return;
}
