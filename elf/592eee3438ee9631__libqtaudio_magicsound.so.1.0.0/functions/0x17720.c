// 功能：通过过程链接表转发对 QMagicsoundAudioInput::close 的调用。
// 名称：close
// 地址：0x17720
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QMagicsoundAudioInput::close(QMagicsoundAudioInput *this)

{
  close(this);
  return;
}
