// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003ac84、FUN_0003a7c0、sem_getvalue、sem_post、FUN_0003ae74，使用字符串 "<2>[%s %s %s %d] WRN:"，并访问全局量 PTR_FUN_0001e550_1_00057294，根据条件分支处理。
// 名称：FUN_0001e550
// 地址：0x1e550
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001e550(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  void *pvVar4;
  undefined4 *puVar5;
  sem_t *__sem;
  int local_1c [2];

  *param_1 = &PTR_FUN_0001e550_1_00057294;
  param_1[0x1a] = &PTR_LAB_0001e6f0_1_000572d0;
  iVar3 = FUN_0003ac84();
  if (iVar3 != 0) {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvUplinkBuddy.cpp","~DrvUplinkBuddy",
                 0x34,"exit fail\n");
  }
  __sem = (sem_t *)(param_1 + 0x3c);
  local_1c[0] = 0;
  iVar3 = sem_getvalue(__sem,local_1c);
  if (((iVar3 == 0) && (local_1c[0] < 1)) && (iVar3 = sem_post(__sem), iVar3 == -1)) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"../aosal/include/AudioSemaphore.h","signal"
                 ,0x78,"sem post failed, ret=%d\n",0xffffffff);
  }
  iVar3 = FUN_0003ae74(param_1);
  if (iVar3 != 0) {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvUplinkBuddy.cpp","~DrvUplinkBuddy",
                 0x39,"exit fail\n");
  }
  if (param_1[0x2a] != 0) {
    FUN_0003a904();
    param_1[0x2a] = 0;
    param_1[0x2b] = 0;
  }
  if (param_1[0x28] != 0) {
    FUN_0003a904();
    param_1[0x28] = 0;
    param_1[0x29] = 0;
  }
  pvVar4 = (void *)param_1[0x2c];
  if (pvVar4 != (void *)0x0) {
    FUN_0001ff14(pvVar4);
    operator_delete(pvVar4,0x14);
    param_1[0x2c] = 0;
  }
  if ((void *)param_1[0x33] != (void *)0x0) {
    free((void *)param_1[0x33]);
    param_1[0x33] = 0;
  }
  if ((void *)param_1[0x34] != (void *)0x0) {
    free((void *)param_1[0x34]);
    param_1[0x34] = 0;
  }
  puVar1 = param_1 + 0x2e;
  puVar2 = (void *)*puVar1;
  while (puVar2 != puVar1) {
    puVar5 = (undefined4 *)*puVar2;
    operator_delete(puVar2);
    puVar2 = puVar5;
  }
  param_1[0x30] = 0;
  param_1[0x2f] = puVar1;
  param_1[0x2e] = puVar1;
  sem_destroy(__sem);
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x36));
  puVar2 = (undefined4 *)param_1[0x2e];
  while (puVar2 != puVar1) {
    puVar5 = (undefined4 *)*puVar2;
    operator_delete(puVar2);
    puVar2 = puVar5;
  }
  FUN_0003b0c8(param_1);
  return param_1;
}
