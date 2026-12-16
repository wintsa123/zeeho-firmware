// 功能：将调用转交给 num_handles_required。
// 名称：num_handles_required
// 地址：0x3a14c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to webrtc::HighPassFilterImpl::num_handles_required() const */

void __thiscall webrtc::HighPassFilterImpl::num_handles_required(HighPassFilterImpl *this)

{
  num_handles_required(this + -4);
  return;
}
