// 功能：将调用转交给 WebRtcVad_Free。
// 名称：DestroyHandle
// 地址：0x3ae26
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::VoiceDetectionImpl::DestroyHandle(void*) const */

void __thiscall webrtc::VoiceDetectionImpl::DestroyHandle(VoiceDetectionImpl *this,void *param_1)

{
  WebRtcVad_Free(param_1);
  return;
}
