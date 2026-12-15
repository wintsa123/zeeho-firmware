// 功能：EchoCancellationImpl：判断是否为 delay_logging_enabled。
// 名称：is_delay_logging_enabled
// 地址：0x38b6e
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::EchoCancellationImpl::is_delay_logging_enabled() const */

EchoCancellationImpl __thiscall
webrtc::EchoCancellationImpl::is_delay_logging_enabled(EchoCancellationImpl *this)

{
  return this[0x36];
}
