// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN_00013230、pthread_mutex_lock、FUN_00015d40、pthread_mutex_unlock，使用字符串 "usbi_add_pollfd"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00016f14
// 地址：0x16f14
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00016f14(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  puVar1 = malloc(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0xfffffff5;
  }
  else {
    FUN_00013230(0,4,"usbi_add_pollfd","add fd %d events %d",param_2,param_3);
    *puVar1 = param_2;
    *(short *)(puVar1 + 1) = (short)param_3;
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x108));
    iVar3 = *(int *)(param_1 + 0x128);
    iVar4 = *(int *)(param_1 + 0x134);
    puVar1[3] = param_1 + 0x128;
    puVar1[2] = iVar3;
    *(undefined4 **)(iVar3 + 4) = puVar1 + 2;
    *(int *)(param_1 + 0x134) = iVar4 + 1;
    *(undefined4 **)(param_1 + 0x128) = puVar1 + 2;
    FUN_00015d40(param_1);
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x108));
    uVar2 = 0;
    if (*(code **)(param_1 + 0x94) != (code *)0x0) {
      (**(code **)(param_1 + 0x94))(param_2,param_3,*(undefined4 *)(param_1 + 0x9c));
      uVar2 = 0;
    }
  }
  return uVar2;
}
