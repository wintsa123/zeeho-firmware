// 功能：实现 eloop_cancel_timeout：执行同步、等待或加解锁操作；调用 pthread_mutex_lock、FUN_0001ae86、pthread_mutex_unlock，操作全局量 DAT_00034400、DAT_000343b0，根据条件分支处理，包含循环遍历。
// 名称：eloop_cancel_timeout
// 地址：0x1b20c
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

int eloop_cancel_timeout(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;

  iVar2 = 0;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00034400);
  puVar1 = DAT_000343b0;
  puVar3 = (undefined4 *)*DAT_000343b0;
  while ((undefined4 **)puVar1 != &DAT_000343b0) {
    if (((puVar1[6] == param_1) && ((puVar1[4] == param_2 || (param_2 == -1)))) &&
       ((puVar1[5] == param_3 || (param_3 == -1)))) {
      FUN_0001ae86();
      iVar2 = iVar2 + 1;
    }
    puVar1 = puVar3;
    puVar3 = (undefined4 *)*puVar3;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00034400);
  return iVar2;
}
