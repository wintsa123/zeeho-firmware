// 功能：加入一帧二元远频谱：平移历史数组、写入当前掩码并计算其 popcount。
// 名称：WebRtc_AddBinaryFarSpectrum
// 地址：0x8b2e0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtc_AddBinaryFarSpectrum(BinaryDelayEstimatorFarend*, unsigned int) */

void WebRtc_AddBinaryFarSpectrum(BinaryDelayEstimatorFarend *param_1,uint param_2)

{
  void *__src;
  uint uVar1;

  if (param_1 == (BinaryDelayEstimatorFarend *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("handle != NULL",
                  "../../blueware/lib_aud_plugin/webrtc/modules/audio_processing/utility/delay_estimator.c"
                  ,0x139,"void WebRtc_AddBinaryFarSpectrum(BinaryDelayEstimatorFarend*, uint32_t)");
  }
  memmove((void *)((int)*(void **)(param_1 + 4) + 4),*(void **)(param_1 + 4),
          (*(int *)(param_1 + 8) + -1) * 4);
  __src = *(void **)param_1;
  **(uint **)(param_1 + 4) = param_2;
  memmove((void *)((int)__src + 4),__src,(*(int *)(param_1 + 8) + -1) * 4);
  uVar1 = param_2 - ((param_2 >> 1 & 0xdb6db6db) + (param_2 >> 2 & 0x49249249));
  uVar1 = uVar1 + (uVar1 >> 3) & 0xc71c71c7;
  uVar1 = uVar1 + (uVar1 >> 6);
  **(uint **)param_1 = uVar1 + (uVar1 >> 0x18) + (uVar1 >> 0xc) & 0x3f;
  return;
}
