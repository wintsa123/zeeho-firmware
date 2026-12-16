// 功能：实现 is_enabled：检查条件或比较数据并返回判断结果；调用 webrtc::VoiceDetectionImpl::is_enabled、ProcessingComponent::is_component_enabled，返回处理结果。
// 名称：is_enabled
// 地址：0x3ae04
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::VoiceDetectionImpl::is_enabled() const */

void webrtc::VoiceDetectionImpl::is_enabled(void)

{
  int in_r0;

  ProcessingComponent::is_component_enabled((ProcessingComponent *)(in_r0 + 4));
  return;
}
