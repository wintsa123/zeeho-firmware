// 功能：将调用转交给 GetHandleError。
// 名称：GetHandleError
// 地址：0x394c4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to webrtc::EchoControlMobileImpl::GetHandleError(void*) const */

void __thiscall
webrtc::EchoControlMobileImpl::GetHandleError(EchoControlMobileImpl *this,void *param_1)

{
  GetHandleError(this + -4,param_1);
  return;
}
