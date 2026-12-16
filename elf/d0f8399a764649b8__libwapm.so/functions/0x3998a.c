// 功能：将调用转交给 ProcessingComponent::is_component_enabled。
// 名称：is_enabled
// 地址：0x3998a
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::GainControlImpl::is_enabled() const */

void __thiscall webrtc::GainControlImpl::is_enabled(GainControlImpl *this)

{
  ProcessingComponent::is_component_enabled((ProcessingComponent *)(this + 4));
  return;
}
