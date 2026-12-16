// 功能：读取并返回 this 偏移 0x60 处的字段。
// 名称：volume
// 地址：0x1997c
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioInput::volume() const */

undefined4 __thiscall QMagicsoundAudioInput::volume(QMagicsoundAudioInput *this)

{
  return *(undefined4 *)(this + 0x60);
}
