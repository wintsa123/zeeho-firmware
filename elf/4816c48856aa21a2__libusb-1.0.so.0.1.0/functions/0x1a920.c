// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、FUN_00019c68、pthread_mutex_unlock，操作全局量 DAT_00030224、DAT_00030288，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001a920
// 地址：0x1a920
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0001a920(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  pthread_mutex_lock((pthread_mutex_t *)&DAT_00030224);
  puVar2 = DAT_00030288;
  if (DAT_00030288 != &DAT_00030284) {
    do {
      FUN_00019c68(puVar2 + -0x52,param_1,param_2,param_3);
      puVar1 = puVar2 + 1;
      puVar2 = (undefined4 *)*puVar1;
    } while ((undefined4 *)*puVar1 != &DAT_00030284);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00030224);
  return;
}
