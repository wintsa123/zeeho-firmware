// 功能：读取并返回 this 偏移 0x2c 处的字段。
// 名称：bufferSize
// 地址：0x19a78
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioInput::bufferSize() const */

undefined4 __thiscall QMagicsoundAudioInput::bufferSize(QMagicsoundAudioInput *this)

{
  return *(undefined4 *)(this + 0x2c);
}
