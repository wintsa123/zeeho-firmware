// 功能：读取并返回 this 偏移 0x20 处的字段。
// 名称：voice_detection
// 地址：0x38372
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AudioProcessingImpl::voice_detection() const */

undefined4 __thiscall webrtc::AudioProcessingImpl::voice_detection(AudioProcessingImpl *this)

{
  return *(undefined4 *)(this + 0x20);
}
