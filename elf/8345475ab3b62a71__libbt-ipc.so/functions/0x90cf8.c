// 功能：将调用转交给 WebRtcVad_InitCore。
// 名称：WebRtcVad_Init
// 地址：0x90cf8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void WebRtcVad_Init(VadInstT_ *param_1)

{
  WebRtcVad_InitCore(param_1);
  return;
}
