// 功能：初始化二元延迟估计器：清零历史数组，把延迟值和状态置为初始哨兵值。
// 名称：WebRtc_InitBinaryDelayEstimator
// 地址：0x8b41c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtc_InitBinaryDelayEstimator(BinaryDelayEstimator*) */

void WebRtc_InitBinaryDelayEstimator(BinaryDelayEstimator *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;

  if (param_1 == (BinaryDelayEstimator *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("self != NULL",
                  "../../blueware/lib_aud_plugin/webrtc/modules/audio_processing/utility/delay_estimator.c"
                  ,0x18a,"void WebRtc_InitBinaryDelayEstimator(BinaryDelayEstimator*)");
  }
  memset(*(void **)(param_1 + 4),0,*(int *)(*(int *)(param_1 + 0x34) + 8) << 2);
  memset(*(void **)(param_1 + 8),0,*(int *)(param_1 + 0xc) << 2);
  iVar1 = *(int *)(param_1 + 0x34);
  iVar3 = *(int *)(iVar1 + 8);
  if (-1 < iVar3) {
    iVar4 = 0;
    puVar2 = (undefined4 *)(*(int *)param_1 + -4);
    puVar5 = *(undefined4 **)(param_1 + 0x2c);
    do {
      puVar2 = puVar2 + 1;
      *puVar2 = 0x2800;
      iVar4 = iVar4 + 1;
      iVar3 = *(int *)(iVar1 + 8);
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    } while (iVar4 <= iVar3);
  }
  *(undefined8 *)(param_1 + 0x10) = 0x400000004000;
  *(undefined8 *)(param_1 + 0x18) = 0xfffffffe;
  *(int *)(param_1 + 0x24) = iVar3;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0xfffffffe;
  *(undefined4 *)(param_1 + 0x28) = 0;
  return;
}
