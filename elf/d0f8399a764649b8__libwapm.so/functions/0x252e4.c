// 功能：通过过程链接表转发对 webrtc::AudioBuffer::is_muted 的调用。
// 名称：is_muted
// 地址：0x252e4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void __thiscall webrtc::AudioBuffer::is_muted(AudioBuffer *this)

{
  is_muted(this);
  return;
}
