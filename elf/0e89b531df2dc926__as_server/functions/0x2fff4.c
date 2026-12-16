// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_init、sem_init、FUN_0003a7c0、operator_new、FUN_00038224，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 PTR_LAB_0002ff38_1_00057bec，根据条件分支处理。
// 名称：FUN_0002fff4
// 地址：0x2fff4
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002fff4(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  void *pvVar2;

  param_1[2] = 0;
  *param_1 = &PTR_LAB_0002ff38_1_00057bec;
  param_1[1] = &PTR_LAB_0002fc14_1_00057c38;
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 3),(pthread_mutexattr_t *)0x0);
  iVar1 = sem_init((sem_t *)(param_1 + 9),0,0);
  if (iVar1 == -1) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h",
                 "AudioSemaphore",0x33,"init sem failed\n");
  }
  param_1[0xd] = param_2;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x26] = 0;
  param_1[0x1f] = param_3;
  param_1[0x1b] = DAT_00058578;
  DAT_00058578 = DAT_00058578 + 1;
  pvVar2 = operator_new(0x34);
  FUN_00038224(pvVar2,100,0,0x10);
  param_1[0x28] = 100;
  param_1[0x29] = 0;
  param_1[0x16] = 2;
  param_1[0x27] = pvVar2;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x1a] = 0;
  param_1[0x15] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x17] = 0xffffffff;
  param_1[0x18] = 0xffffffff;
  param_1[0x19] = 4;
  return param_1;
}
