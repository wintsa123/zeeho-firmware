// 功能：将调用转交给 GetHandleError。
// 名称：GetHandleError
// 地址：0x3a844
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to webrtc::NoiseSuppressionImpl::GetHandleError(void*) const */

void __thiscall
webrtc::NoiseSuppressionImpl::GetHandleError(NoiseSuppressionImpl *this,void *param_1)

{
  GetHandleError(this + -4,param_1);
  return;
}
