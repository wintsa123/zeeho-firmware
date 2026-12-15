// 功能：释放延迟估计句柄及其近端谱历史缓冲。
// 名称：WebRtc_FreeDelayEstimator
// 地址：0x8ae48
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtc_FreeDelayEstimator(void*) */

void WebRtc_FreeDelayEstimator(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  free(*(void **)param_1);
  *(undefined4 *)param_1 = 0;
  WebRtc_FreeBinaryDelayEstimator(*(BinaryDelayEstimator **)((int)param_1 + 0xc));
  free(param_1);
  return;
}
