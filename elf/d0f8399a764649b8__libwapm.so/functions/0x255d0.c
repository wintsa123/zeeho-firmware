// 功能：通过过程链接表转发对 webrtc::AudioBuffer::InterleaveTo 的调用。
// 名称：InterleaveTo
// 地址：0x255d0
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void __thiscall
webrtc::AudioBuffer::InterleaveTo(AudioBuffer *this,AudioFrame *param_1,bool param_2)

{
  InterleaveTo(this,param_1,param_2);
  return;
}
