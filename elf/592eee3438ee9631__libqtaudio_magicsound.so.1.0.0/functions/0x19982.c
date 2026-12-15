// 功能：读取并返回 this 偏移 0x10 处的字段。
// 名称：error
// 地址：0x19982
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioInput::error() const */

undefined4 __thiscall QMagicsoundAudioInput::error(QMagicsoundAudioInput *this)

{
  return *(undefined4 *)(this + 0x10);
}
