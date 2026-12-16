// 功能：释放实数 FFT C 实现句柄。
// 名称：WebRtcSpl_FreeRealFFTC
// 地址：0x8bf50
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_FreeRealFFTC(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  free(param_1);
  return;
}
