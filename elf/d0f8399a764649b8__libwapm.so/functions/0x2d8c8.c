// 功能：实现 WebRtcAec_FreeAec：清理、释放相关资源或注销对象；调用 WebRtc_FreeBuffer、WebRtc_FreeDelayEstimator、free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：WebRtcAec_FreeAec
// 地址：0x2d8c8
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcAec_FreeAec(void *param_1)

{
  undefined4 uVar1;

  if (param_1 == (void *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    WebRtc_FreeBuffer(*(undefined4 *)((int)param_1 + 0x18));
    WebRtc_FreeBuffer(*(undefined4 *)((int)param_1 + 0x1c));
    WebRtc_FreeBuffer(*(undefined4 *)((int)param_1 + 0x20));
    WebRtc_FreeBuffer(*(undefined4 *)((int)param_1 + 0x24));
    WebRtc_FreeBuffer(*(undefined4 *)((int)param_1 + 0x5cb0));
    WebRtc_FreeBuffer(*(undefined4 *)((int)param_1 + 0x5cb4));
    WebRtc_FreeDelayEstimator(*(undefined4 *)((int)param_1 + 0x5f18));
    free(param_1);
    uVar1 = 0;
  }
  return uVar1;
}
