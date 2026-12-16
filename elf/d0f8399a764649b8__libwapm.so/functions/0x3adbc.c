// 功能：析构 VoiceDetectionImpl 对象。
// 名称：~VoiceDetectionImpl
// 地址：0x3adbc
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::VoiceDetectionImpl::~VoiceDetectionImpl() */

VoiceDetectionImpl * __thiscall
webrtc::VoiceDetectionImpl::~VoiceDetectionImpl(VoiceDetectionImpl *this)

{
  *(undefined ***)this = &PTR_Enable_0005bbbc;
  *(undefined ***)(this + 4) = &PTR__VoiceDetectionImpl_0005bc0c;
  ProcessingComponent::~ProcessingComponent((ProcessingComponent *)(this + 4));
  return this;
}
