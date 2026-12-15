// 功能：将调用转交给 num_handles_required。
// 名称：num_handles_required
// 地址：0x3a768
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to webrtc::NoiseSuppressionImpl::num_handles_required() const */

void __thiscall webrtc::NoiseSuppressionImpl::num_handles_required(NoiseSuppressionImpl *this)

{
  num_handles_required(this + -4);
  return;
}
