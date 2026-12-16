// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003ac84、FUN_0003ae74、FUN_0003a7c0、operator_delete、free，使用字符串 "<2>[%s %s %s %d] WRN:"，并访问全局量 PTR_FUN_0001dfe0_1_00057128，根据条件分支处理。
// 名称：FUN_0001dfe0
// 地址：0x1dfe0
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001dfe0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  void *__ptr;

  *param_1 = &PTR_FUN_0001dfe0_1_00057128;
  param_1[0x1a] = &PTR_LAB_0001e1a8_1_000571c4;
  param_1[0x1b] = &PTR_LAB_0001c17c_1_00057244;
  iVar3 = FUN_0003ac84();
  if (iVar3 == 0) {
    iVar3 = FUN_0003ae74(param_1);
  }
  else {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                 "~DrvMainAudioBuddy",0x6b,"exit fail\n");
    iVar3 = FUN_0003ae74(param_1);
  }
  if (iVar3 != 0) {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp",
                 "~DrvMainAudioBuddy",0x6f,"exit fail\n");
  }
  puVar1 = param_1 + 0x1d;
  puVar2 = (void *)*puVar1;
  while (puVar2 != puVar1) {
    puVar4 = (undefined4 *)*puVar2;
    operator_delete(puVar2);
    puVar2 = puVar4;
  }
  param_1[0x1d] = puVar1;
  param_1[0x1e] = puVar1;
  param_1[0x1f] = 0;
  if ((void *)param_1[0x21] != (void *)0x0) {
    free((void *)param_1[0x21]);
    param_1[0x21] = 0;
  }
  FUN_0001c2cc(param_1);
  puVar2 = param_1 + 0x2d;
  puVar4 = (undefined4 *)*puVar2;
  if ((undefined4 *)*puVar2 != puVar2) {
    do {
      __ptr = (void *)puVar4[2];
      puVar5 = (undefined4 *)*puVar4;
      param_1[0x2f] = param_1[0x2f] + -1;
      std::__detail::_List_node_base::_M_unhook();
      operator_delete(puVar4);
      free(__ptr);
      puVar4 = puVar5;
    } while (puVar5 != puVar2);
    puVar4 = (undefined4 *)param_1[0x2d];
    while (puVar4 != puVar2) {
      puVar5 = (undefined4 *)*puVar4;
      operator_delete(puVar4);
      puVar4 = puVar5;
    }
  }
  param_1[0x2d] = puVar2;
  param_1[0x2e] = puVar2;
  param_1[0x2f] = 0;
  FUN_00016d40(param_1 + 0x4b,param_1[0x4d]);
  param_1[0x4e] = param_1 + 0x4c;
  param_1[0x4f] = param_1 + 0x4c;
  param_1[0x4d] = 0;
  param_1[0x50] = 0;
  FUN_00016d80(param_1 + 0x55,param_1[0x57]);
  FUN_00016d40(param_1 + 0x4b,param_1[0x4d]);
  FUN_00038768(param_1 + 0x3b);
  sem_destroy((sem_t *)(param_1 + 0x36));
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x30));
  puVar4 = (undefined4 *)param_1[0x2d];
  while (puVar4 != puVar2) {
    puVar5 = (undefined4 *)*puVar4;
    operator_delete(puVar4);
    puVar4 = puVar5;
  }
  sem_destroy((sem_t *)(param_1 + 0x29));
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x23));
  puVar2 = (undefined4 *)param_1[0x1d];
  while (puVar2 != puVar1) {
    puVar4 = (undefined4 *)*puVar2;
    operator_delete(puVar2);
    puVar2 = puVar4;
  }
  FUN_0003b0c8(param_1);
  return param_1;
}
