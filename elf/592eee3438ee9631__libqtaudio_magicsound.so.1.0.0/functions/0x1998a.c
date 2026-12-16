// 功能：QMagicsoundAudioInput：设置 格式。
// 名称：setFormat
// 地址：0x1998a
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioInput::setFormat(QAudioFormat const&) */

void __thiscall QMagicsoundAudioInput::setFormat(QMagicsoundAudioInput *this,QAudioFormat *param_1)

{
  if (*(int *)(this + 0x14) == 2) {
    QAudioFormat::operator=((QAudioFormat *)(this + 0xc),param_1);
    return;
  }
  return;
}
