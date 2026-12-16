// 功能：调用 free 释放堆内存。
// 名称：WebRtcAec_FreeResampler
// 地址：0x2bd72
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcAec_FreeResampler(void *param_1)

{
  free(param_1);
  return 0;
}
