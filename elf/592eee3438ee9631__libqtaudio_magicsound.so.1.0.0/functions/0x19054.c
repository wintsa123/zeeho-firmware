// 功能：QMagicsoundAudioOutput：设置 BufferSize。
// 名称：setBufferSize
// 地址：0x19054
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioOutput::setBufferSize(int) */

void __thiscall QMagicsoundAudioOutput::setBufferSize(QMagicsoundAudioOutput *this,int param_1)

{
  if (*(int *)(this + 0x14) == 2) {
    *(int *)(this + 0x24) = param_1;
  }
  return;
}
