// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 block、android::RefBase::RefBase、pthread_mutex_init、FUN_00017c9c、operator_new，使用字符串 "NetworkServiceImpl"，并访问全局量 DAT_0003dd78，读写参数对象字段。
// 名称：FUN_00018c50
// 地址：0x18c50
// 组件：networkmanager
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00018b88) */
/* WARNING: Removing unreachable block (ram,0x00018b46) */
/* WARNING: Removing unreachable block (ram,0x00018b4e) */

undefined4 * FUN_00018c50(undefined4 *param_1)

{
  void *pvVar1;
  int *piVar2;
  int *local_44;
  undefined1 auStack_40 [28];

  android::RefBase::RefBase((RefBase *)(param_1 + 0xf));
  *param_1 = &DAT_0003dd78;
  param_1[0xf] = &DAT_0003dda4;
  *param_1 = &PTR_FUN_00018884_1_0003ddd4;
  param_1[0xf] = &PTR_LAB_0001888c_1_0003de00;
  param_1[2] = 0;
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 3),(pthread_mutexattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 9),(pthread_mutexattr_t *)0x0);
  FUN_00017c9c(auStack_40,"NetworkServiceImpl","NetworkServiceImpl","NetworkServiceImpl",0);
  pvVar1 = operator_new(0x48);
  FUN_0001a244();
  param_1[1] = pvVar1;
  piVar2 = operator_new(0x10);
  FUN_0001838c(piVar2,param_1);
  local_44 = piVar2;
  android::RefBase::incStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  FUN_00018eb4(pvVar1,&local_44);
  FUN_000188c2(&local_44);
  FUN_00017d80(auStack_40);
  return param_1;
}
