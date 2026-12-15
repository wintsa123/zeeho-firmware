// 功能：将调用转交给 WebRtcNsx_ProcessCore，不传入参数。
// 名称：WebRtcNsx_Process
// 地址：0x323f6
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcNsx_Process(void)

{
  WebRtcNsx_ProcessCore();
  return;
}
