// 功能：通过过程链接表转发对 webrtc::GainControlImpl::ProcessRenderAudio 的调用。
// 名称：ProcessRenderAudio
// 地址：0x25ff0
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void __thiscall
webrtc::GainControlImpl::ProcessRenderAudio(GainControlImpl *this,AudioBuffer *param_1)

{
  ProcessRenderAudio(this,param_1);
  return;
}
