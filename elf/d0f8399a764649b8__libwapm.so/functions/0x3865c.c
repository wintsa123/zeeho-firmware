// 功能：读取并返回 this 偏移 0x40 处的字段。
// 名称：split_sample_rate_hz
// 地址：0x3865c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AudioProcessingImpl::split_sample_rate_hz() const */

undefined4 __thiscall webrtc::AudioProcessingImpl::split_sample_rate_hz(AudioProcessingImpl *this)

{
  return *(undefined4 *)(this + 0x40);
}
