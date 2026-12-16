// 功能：读取并返回 this 偏移 0x1c 处的字段。
// 名称：noise_suppression
// 地址：0x3836e
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AudioProcessingImpl::noise_suppression() const */

undefined4 __thiscall webrtc::AudioProcessingImpl::noise_suppression(AudioProcessingImpl *this)

{
  return *(undefined4 *)(this + 0x1c);
}
