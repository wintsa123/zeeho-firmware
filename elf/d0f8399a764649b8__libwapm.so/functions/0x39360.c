// 功能：将调用转交给 num_handles_required。
// 名称：num_handles_required
// 地址：0x39360
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to webrtc::EchoControlMobileImpl::num_handles_required() const */

void __thiscall webrtc::EchoControlMobileImpl::num_handles_required(EchoControlMobileImpl *this)

{
  num_handles_required(this + -4);
  return;
}
