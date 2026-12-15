// 功能：将调用转交给 WebRtcNsx_set_policy_core，不传入参数。
// 名称：WebRtcNsx_set_policy
// 地址：0x323f2
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcNsx_set_policy(void)

{
  WebRtcNsx_set_policy_core();
  return;
}
