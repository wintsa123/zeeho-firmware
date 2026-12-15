// 功能：通过过程链接表转发对 webrtc::AudioBuffer::num_channels 的调用。
// 名称：num_channels
// 地址：0x25230
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void __thiscall webrtc::AudioBuffer::num_channels(AudioBuffer *this)

{
  num_channels(this);
  return;
}
