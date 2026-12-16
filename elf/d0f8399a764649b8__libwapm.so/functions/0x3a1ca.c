// 功能：分配对象存储空间（operator_new）。
// 名称：CreateHandle
// 地址：0x3a1ca
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::HighPassFilterImpl::CreateHandle() const */

void webrtc::HighPassFilterImpl::CreateHandle(void)

{
  operator_new(0x10);
  return;
}
