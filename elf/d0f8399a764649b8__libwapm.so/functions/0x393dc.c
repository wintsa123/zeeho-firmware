// 功能：将调用转交给 WebRtcAecm_Free。
// 名称：DestroyHandle
// 地址：0x393dc
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::EchoControlMobileImpl::DestroyHandle(void*) const */

void __thiscall
webrtc::EchoControlMobileImpl::DestroyHandle(EchoControlMobileImpl *this,void *param_1)

{
  WebRtcAecm_Free(param_1);
  return;
}
