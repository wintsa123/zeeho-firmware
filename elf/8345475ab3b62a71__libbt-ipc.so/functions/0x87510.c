// 功能：调用 free 释放堆内存。
// 名称：WebRtcAgc_Free
// 地址：0x87510
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcAgc_Free(void *param_1)

{
  free(param_1);
  return 0;
}
