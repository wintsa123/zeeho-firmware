// 功能：返回表达式 this[0x35] 的值。
// 名称：stream_has_echo
// 地址：0x38b68
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::EchoCancellationImpl::stream_has_echo() const */

EchoCancellationImpl __thiscall
webrtc::EchoCancellationImpl::stream_has_echo(EchoCancellationImpl *this)

{
  return this[0x35];
}
