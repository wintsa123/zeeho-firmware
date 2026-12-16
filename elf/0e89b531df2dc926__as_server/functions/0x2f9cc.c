// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0003a7c0、sem_getvalue、sem_post、FUN_00036f18、operator_delete，使用字符串 "<2>[%s %s %s %d] WRN:"，并访问全局量 PTR_LAB_0002ff38_1_00057bec，根据条件分支处理。
// 名称：FUN_0002f9cc
// 地址：0x2f9cc
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002f9cc(undefined4 *param_1)

{
  int iVar1;
  void *pvVar2;
  AudioStreamResampler *this;
  int local_1c [2];

  iVar1 = param_1[0x1c];
  *param_1 = &PTR_LAB_0002ff38_1_00057bec;
  param_1[1] = &PTR_LAB_0002fc14_1_00057c38;
  if (iVar1 == 3) {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServiceRecord.cpp","~ServiceRecord",
                 0x81,"this state is ACTIVE\n");
    iVar1 = param_1[0x1c];
  }
  if (iVar1 == 2) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceRecord.cpp","~ServiceRecord",
                 0x8a,"bad state\n");
    local_1c[0] = 0;
    iVar1 = sem_getvalue((sem_t *)(param_1 + 9),local_1c);
    if (((iVar1 == 0) && (local_1c[0] < 1)) &&
       (iVar1 = sem_post((sem_t *)(param_1 + 9)), iVar1 == -1)) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h",
                   "signal",0x78,"sem post failed, ret=%d\n",0xffffffff);
    }
  }
  pvVar2 = (void *)param_1[0x34];
  if (pvVar2 != (void *)0x0) {
    FUN_00036f18(pvVar2);
    operator_delete(pvVar2,0x30);
    param_1[0x34] = 0;
  }
  pvVar2 = (void *)param_1[0x26];
  if (pvVar2 != (void *)0x0) {
    FUN_00036f18(pvVar2);
    operator_delete(pvVar2,0x30);
    param_1[0x26] = 0;
  }
  pvVar2 = (void *)param_1[0x27];
  if (pvVar2 != (void *)0x0) {
    FUN_00038158(pvVar2);
    operator_delete(pvVar2,0x34);
    param_1[0x27] = 0;
  }
  pvVar2 = (void *)param_1[0x25];
  if (pvVar2 != (void *)0x0) {
    FUN_00037a60(pvVar2);
    operator_delete(pvVar2,0x40);
    param_1[0x25] = 0;
  }
  iVar1 = param_1[0x23];
  if (iVar1 != 0) {
    if ((int)(param_1[0x1f] << 0x1f) < 0) {
      FUN_0003a990(param_1[0x20],iVar1,param_1[0x21]);
    }
    else if ((int)(param_1[0x1f] << 0x1e) < 0) {
      FUN_0003a904(iVar1);
    }
    param_1[0x23] = 0;
  }
  if (param_1[0x2b] != 0) {
    FUN_0003a904();
    param_1[0x2b] = 0;
    param_1[0x2c] = 0;
  }
  pvVar2 = (void *)param_1[0x35];
  if (pvVar2 != (void *)0x0) {
    FUN_0001ff14(pvVar2);
    operator_delete(pvVar2,0x14);
    param_1[0x35] = 0;
  }
  pvVar2 = (void *)param_1[0x32];
  if (pvVar2 != (void *)0x0) {
    FUN_00020358(pvVar2);
    operator_delete(pvVar2,0x14);
    param_1[0x32] = 0;
  }
  this = (AudioStreamResampler *)param_1[0x33];
  if (this != (AudioStreamResampler *)0x0) {
    audio_converter::AudioStreamResampler::~AudioStreamResampler(this);
    operator_delete(this,4);
    param_1[0x33] = 0;
  }
  pvVar2 = (void *)param_1[0x34];
  if (pvVar2 != (void *)0x0) {
    FUN_00036f18(pvVar2);
    operator_delete(pvVar2,0x30);
    param_1[0x34] = 0;
  }
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServiceRecord.cpp","~ServiceRecord",0xd0,
               "deleted\n");
  sem_destroy((sem_t *)(param_1 + 9));
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 3));
  return param_1;
}
