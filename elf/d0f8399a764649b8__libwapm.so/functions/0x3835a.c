// 功能：读取并返回 this 偏移 8 处的字段。
// 名称：echo_cancellation
// 地址：0x3835a
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AudioProcessingImpl::echo_cancellation() const */

undefined4 __thiscall webrtc::AudioProcessingImpl::echo_cancellation(AudioProcessingImpl *this)

{
  return *(undefined4 *)(this + 8);
}
