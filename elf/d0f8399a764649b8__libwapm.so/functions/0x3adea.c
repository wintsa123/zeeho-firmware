// 功能：析构 VoiceDetectionImpl 对象。
// 名称：~VoiceDetectionImpl
// 地址：0x3adea
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::VoiceDetectionImpl::~VoiceDetectionImpl() */

VoiceDetectionImpl * __thiscall
webrtc::VoiceDetectionImpl::~VoiceDetectionImpl(VoiceDetectionImpl *this)

{
  ~VoiceDetectionImpl(this);
  operator_delete(this,0x34);
  return this;
}
