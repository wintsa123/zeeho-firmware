// 功能：读取并返回 this 偏移 0x5c 处的字段。
// 名称：volume
// 地址：0x18f54
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioOutput::volume() const */

undefined4 __thiscall QMagicsoundAudioOutput::volume(QMagicsoundAudioOutput *this)

{
  return *(undefined4 *)(this + 0x5c);
}
