// 功能：把远端的短时 AGC VAD 处理结果加入数字 AGC 状态。
// 名称：WebRtcAgc_AddFarendToDigital
// 地址：0x85590
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtcAgc_AddFarendToDigital(DigitalAgc_t*, short const*, short) */

undefined4 WebRtcAgc_AddFarendToDigital(DigitalAgc_t *param_1,short *param_2,short param_3)

{
  WebRtcAgc_ProcessVad((AgcVad_t *)(param_1 + 200),param_2,param_3);
  return 0;
}
