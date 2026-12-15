// 功能：将调用转交给 WebRtcAecm_echo_path_size_bytes，不传入参数。
// 名称：echo_path_size_bytes
// 地址：0x39598
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::EchoControlMobile::echo_path_size_bytes() */

void webrtc::EchoControlMobile::echo_path_size_bytes(void)

{
  WebRtcAecm_echo_path_size_bytes();
  return;
}
