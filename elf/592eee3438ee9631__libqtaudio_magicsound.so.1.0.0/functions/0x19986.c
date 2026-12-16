// 功能：读取并返回 this 偏移 0x14 处的字段。
// 名称：state
// 地址：0x19986
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioInput::state() const */

undefined4 __thiscall QMagicsoundAudioInput::state(QMagicsoundAudioInput *this)

{
  return *(undefined4 *)(this + 0x14);
}
