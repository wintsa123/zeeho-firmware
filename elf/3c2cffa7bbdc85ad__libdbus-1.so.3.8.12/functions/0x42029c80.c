// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus_threads_init_default、dbus_malloc、pthread_condattr_init、pthread_condattr_setclock、pthread_cond_init，操作全局量 DAT_420494cc，根据条件分支处理，返回处理结果。
// 名称：FUN_42029c80
// 地址：0x42029c80
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

pthread_cond_t * FUN_42029c80(void)

{
  pthread_cond_t *__cond;
  int iVar1;
  undefined4 extraout_r2;
  undefined4 in_r3;
  pthread_cond_t *ppVar2;
  undefined8 uVar3;
  pthread_condattr_t pStack_14;

  uVar3 = dbus_threads_init_default();
  if ((int)uVar3 == 0) {
    return (pthread_cond_t *)0x0;
  }
  __cond = (pthread_cond_t *)dbus_malloc(0x30,(int)((ulonglong)uVar3 >> 0x20),extraout_r2,in_r3);
  ppVar2 = __cond;
  if (__cond != (pthread_cond_t *)0x0) {
    pthread_condattr_init(&pStack_14);
    if (DAT_420494cc != 0) {
      pthread_condattr_setclock(&pStack_14,1);
    }
    iVar1 = pthread_cond_init(__cond,&pStack_14);
    pthread_condattr_destroy(&pStack_14);
    if (iVar1 - 0xbU < 2) {
      ppVar2 = (pthread_cond_t *)0x0;
      dbus_free(__cond);
    }
  }
  return ppVar2;
}
