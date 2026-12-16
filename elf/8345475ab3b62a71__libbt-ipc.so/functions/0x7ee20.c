// 功能：释放 WebRTC AEC 实例：校验指针后依次释放远端环形缓冲、AEC 核心、重采样器和主结构。
// 名称：WebRtcAec_Free
// 地址：0x7ee20
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcAec_Free(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return 0xffffffff;
  }
  WebRtc_FreeBuffer(*(void **)((int)param_1 + 0x58));
  WebRtcAec_FreeAec(*(AecCore **)((int)param_1 + 100));
  WebRtcAec_FreeResampler(*(void **)((int)param_1 + 0x44));
  free(param_1);
  return 0;
}
