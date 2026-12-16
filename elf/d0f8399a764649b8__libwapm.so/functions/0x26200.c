// 功能：通过过程链接表转发对 webrtc::AudioProcessingImpl::synthesis_needed 的调用。
// 名称：synthesis_needed
// 地址：0x26200
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void __thiscall
webrtc::AudioProcessingImpl::synthesis_needed(AudioProcessingImpl *this,bool param_1)

{
  synthesis_needed(this,param_1);
  return;
}
