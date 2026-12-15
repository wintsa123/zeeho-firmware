// 功能：读取并返回 this 偏移 0x2c 处的字段。
// 名称：frame_size_ms
// 地址：0x3adb4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::VoiceDetectionImpl::frame_size_ms() const */

undefined4 __thiscall webrtc::VoiceDetectionImpl::frame_size_ms(VoiceDetectionImpl *this)

{
  return *(undefined4 *)(this + 0x2c);
}
