// 功能：将调用转交给 DestroyHandle。
// 名称：DestroyHandle
// 地址：0x3a162
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to webrtc::HighPassFilterImpl::DestroyHandle(void*) const */

void __thiscall webrtc::HighPassFilterImpl::DestroyHandle(HighPassFilterImpl *this,void *param_1)

{
  DestroyHandle(this + -4,param_1);
  return;
}
