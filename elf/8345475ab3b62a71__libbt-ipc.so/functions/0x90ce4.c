// 功能：释放 WebRTC VAD 实例。
// 名称：WebRtcVad_Free
// 地址：0x90ce4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcVad_Free(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return 0xffffffff;
  }
  free(param_1);
  return 0;
}
