// 功能：创建并初始化 WebRTC VAD 实例。
// 名称：WebRtcVad_Create
// 地址：0x90cb4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcVad_Create(undefined4 *param_1)

{
  void *pvVar1;

  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  pvVar1 = malloc(0x2e0);
  *param_1 = pvVar1;
  if (pvVar1 == (void *)0x0) {
    return 0xffffffff;
  }
  WebRtcSpl_Init();
  *(undefined4 *)((int)pvVar1 + 0x2dc) = 0;
  return 0;
}
