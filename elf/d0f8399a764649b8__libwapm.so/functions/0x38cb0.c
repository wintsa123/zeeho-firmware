// 功能：将调用转交给 InitializeHandle。
// 名称：InitializeHandle
// 地址：0x38cb0
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to webrtc::EchoCancellationImpl::InitializeHandle(void*) const */

void __thiscall
webrtc::EchoCancellationImpl::InitializeHandle(EchoCancellationImpl *this,void *param_1)

{
  InitializeHandle(this + -4);
  return;
}
