// 功能：初始化 AGC 语音活动检测状态：清零检测计数并设置初始门限/平滑状态和占位字符串指针。
// 名称：WebRtcAgc_InitVad
// 地址：0x852e0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtcAgc_InitVad(AgcVad_t*) */

void WebRtcAgc_InitVad(AgcVad_t *param_1)

{
  *(undefined8 *)(param_1 + 0x20) = 0x3c00000000030000;
  *(undefined4 *)(param_1 + 0x2c) = 0x3c000000;
  *(undefined2 *)(param_1 + 0x34) = 0;
  *(char **)(param_1 + 0x28) = "eObject";
  *(char **)(param_1 + 0x30) = "eObject";
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  return;
}
