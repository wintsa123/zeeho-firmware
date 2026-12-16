// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、operator_new、FUN_0003b6f8、FUN_0003bccc、FUN_0003bcd0，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 LAB_00031e10，根据条件分支处理。
// 名称：FUN_00031d8c
// 地址：0x31d8c
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00031d8c(int param_1)

{
  void *pvVar1;
  undefined4 uVar2;

  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc4));
  if (*(int *)(param_1 + 0x6c) == 0) {
    if (*(int *)(param_1 + 0x74) != 0) {
      pvVar1 = operator_new(0x34);
      FUN_0003b6f8(pvVar1,*(undefined4 *)(param_1 + 0x74),0);
      *(void **)(param_1 + 0xdc) = pvVar1;
      uVar2 = FUN_0003bccc(pvVar1);
      *(undefined4 *)(param_1 + 0x70) = uVar2;
      uVar2 = FUN_0003bcd0(*(undefined4 *)(param_1 + 0xdc));
      *(undefined4 *)(param_1 + 0x74) = uVar2;
      pvVar1 = operator_new(0x40);
      FUN_00037984(pvVar1,*(undefined4 *)(param_1 + 0x70),*(undefined4 *)(param_1 + 0x74),0);
      goto LAB_00031e10;
    }
  }
  else if (*(int *)(param_1 + 0x74) != 0) {
    pvVar1 = operator_new(0x34);
    FUN_0003b568(pvVar1,*(undefined4 *)(param_1 + 0x6c),*(undefined4 *)(param_1 + 0x74),1);
    *(void **)(param_1 + 0xdc) = pvVar1;
    uVar2 = FUN_0003bccc(pvVar1);
    *(undefined4 *)(param_1 + 0x70) = uVar2;
    pvVar1 = operator_new(0x40);
    FUN_00037984(pvVar1,*(undefined4 *)(param_1 + 0x70),*(undefined4 *)(param_1 + 0x74),0);
LAB_00031e10:
    *(void **)(param_1 + 0xe0) = pvVar1;
    uVar2 = 0;
    goto LAB_00031e16;
  }
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceRecordRt.cpp","initShareMem",0xab,
               "share mem get fail.\n");
  uVar2 = 0xfffff831;
LAB_00031e16:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc4));
  return uVar2;
}
