// 功能：返回表达式 this[0x4c] 的值。
// 名称：was_stream_delay_set
// 地址：0x38660
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AudioProcessingImpl::was_stream_delay_set() const */

AudioProcessingImpl __thiscall
webrtc::AudioProcessingImpl::was_stream_delay_set(AudioProcessingImpl *this)

{
  return this[0x4c];
}
