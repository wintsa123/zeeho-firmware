// 功能：将调用转交给 WebRtcVad_Init。
// 名称：InitializeHandle
// 地址：0x3ae36
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::VoiceDetectionImpl::InitializeHandle(void*) const */

void __thiscall webrtc::VoiceDetectionImpl::InitializeHandle(VoiceDetectionImpl *this,void *param_1)

{
  WebRtcVad_Init(param_1);
  return;
}
