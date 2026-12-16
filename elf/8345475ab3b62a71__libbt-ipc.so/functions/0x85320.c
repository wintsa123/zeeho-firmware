// 功能：初始化数字 AGC 状态：设置模式、初始增益、VAD 参数并初始化两路 VAD 上下文。
// 名称：WebRtcAgc_InitDigital
// 地址：0x85320
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtcAgc_InitDigital(DigitalAgc_t*, short) */

undefined4 WebRtcAgc_InitDigital(DigitalAgc_t *param_1,short param_2)

{
  undefined4 uVar1;

  *(short *)(param_1 + 0x8e) = param_2;
  if (param_2 == 3) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x8000000;
  }
  *(undefined4 *)param_1 = uVar1;
  *(undefined4 *)(param_1 + 8) = 0x10000;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined2 *)(param_1 + 0x8c) = 0;
  WebRtcAgc_InitVad((AgcVad_t *)(param_1 + 0x90));
  WebRtcAgc_InitVad((AgcVad_t *)(param_1 + 200));
  return 0;
}
