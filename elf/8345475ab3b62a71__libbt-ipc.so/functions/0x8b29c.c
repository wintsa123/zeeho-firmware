// 功能：初始化二元延迟估计远端历史：将两套数组全部清零并断言句柄非空。
// 名称：WebRtc_InitBinaryDelayEstimatorFarend
// 地址：0x8b29c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtc_InitBinaryDelayEstimatorFarend(BinaryDelayEstimatorFarend*) */

void WebRtc_InitBinaryDelayEstimatorFarend(BinaryDelayEstimatorFarend *param_1)

{
  if (param_1 == (BinaryDelayEstimatorFarend *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("self != NULL",
                  "../../blueware/lib_aud_plugin/webrtc/modules/audio_processing/utility/delay_estimator.c"
                  ,0x132,"void WebRtc_InitBinaryDelayEstimatorFarend(BinaryDelayEstimatorFarend*)");
  }
  memset(*(void **)(param_1 + 4),0,*(int *)(param_1 + 8) << 2);
  memset(*(void **)param_1,0,*(int *)(param_1 + 8) << 2);
  return;
}
