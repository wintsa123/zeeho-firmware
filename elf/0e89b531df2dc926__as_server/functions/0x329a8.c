// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0003a7c0、sem_getvalue、sem_post、FUN_00036f18、operator_delete，使用字符串 "<2>[%s %s %s %d] WRN:"，并访问全局量 PTR_LAB_00033314_1_00057d30，根据条件分支处理。
// 名称：FUN_000329a8
// 地址：0x329a8
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_000329a8(undefined4 *param_1)

{
  int iVar1;
  void *pvVar2;
  AudioStreamResampler *this;
  int local_1c [2];

  iVar1 = param_1[0x3d];
  *param_1 = &PTR_LAB_00033314_1_00057d30;
  param_1[1] = &PTR_LAB_00032b68_1_00057db4;
  param_1[3] = &PTR_LAB_00032b70_1_00057dd8;
  if (iVar1 == 3) {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServiceTrack.cpp","~ServiceTrack",0x7c,
                 "this state is ACTIVE\n");
    iVar1 = param_1[0x3d];
  }
  if (iVar1 == 2) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceTrack.cpp","~ServiceTrack",0x81,
                 "bad state\n");
    local_1c[0] = 0;
    iVar1 = sem_getvalue((sem_t *)(param_1 + 0x1f),local_1c);
    if (((iVar1 == 0) && (local_1c[0] < 1)) &&
       (iVar1 = sem_post((sem_t *)(param_1 + 0x1f)), iVar1 == -1)) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h",
                   "signal",0x78,"sem post failed, ret=%d\n",0xffffffff);
    }
  }
  pvVar2 = (void *)param_1[0x51];
  if (pvVar2 != (void *)0x0) {
    FUN_00036f18(pvVar2);
    operator_delete(pvVar2,0x30);
    param_1[0x51] = 0;
  }
  pvVar2 = (void *)param_1[0x42];
  if (pvVar2 != (void *)0x0) {
    FUN_00038158(pvVar2);
    operator_delete(pvVar2,0x34);
    param_1[0x42] = 0;
  }
  pvVar2 = (void *)param_1[0x3e];
  if (pvVar2 != (void *)0x0) {
    FUN_00037a60(pvVar2);
    operator_delete(pvVar2,0x40);
    param_1[0x3e] = 0;
  }
  pvVar2 = (void *)param_1[0x50];
  if (pvVar2 != (void *)0x0) {
    FUN_00020358(pvVar2);
    operator_delete(pvVar2,0x14);
    param_1[0x50] = 0;
  }
  this = (AudioStreamResampler *)param_1[0x52];
  if (this != (AudioStreamResampler *)0x0) {
    audio_converter::AudioStreamResampler::~AudioStreamResampler(this);
    operator_delete(this,4);
    param_1[0x52] = 0;
  }
  pvVar2 = (void *)param_1[0x51];
  if (pvVar2 != (void *)0x0) {
    FUN_00036f18(pvVar2);
    operator_delete(pvVar2,0x30);
    param_1[0x51] = 0;
  }
  if (param_1[0x3f] != 0) {
    param_1[0x3f] = 0;
  }
  sem_destroy((sem_t *)(param_1 + 0x1f));
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x18));
  return param_1;
}
