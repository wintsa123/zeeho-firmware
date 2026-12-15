// 功能：EchoControlMobileImpl：判断是否为 comfort_noise_enabled。
// 名称：is_comfort_noise_enabled
// 地址：0x39340
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::EchoControlMobileImpl::is_comfort_noise_enabled() const */

EchoControlMobileImpl __thiscall
webrtc::EchoControlMobileImpl::is_comfort_noise_enabled(EchoControlMobileImpl *this)

{
  return this[0x28];
}
