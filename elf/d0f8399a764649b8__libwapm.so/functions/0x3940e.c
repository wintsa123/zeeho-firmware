// 功能：将调用转交给 ConfigureHandle。
// 名称：ConfigureHandle
// 地址：0x3940e
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to webrtc::EchoControlMobileImpl::ConfigureHandle(void*) const */

void __thiscall
webrtc::EchoControlMobileImpl::ConfigureHandle(EchoControlMobileImpl *this,void *param_1)

{
  ConfigureHandle(this + -4,param_1);
  return;
}
