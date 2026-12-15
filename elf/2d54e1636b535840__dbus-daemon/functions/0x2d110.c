// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0002d0e0、FUN_00030594、pthread_condattr_init、pthread_condattr_setclock、pthread_cond_init，操作全局量 DAT_00059860，根据条件分支处理，返回处理结果。
// 名称：FUN_0002d110
// 地址：0x2d110
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

pthread_cond_t * FUN_0002d110(void)

{
  pthread_cond_t *__cond;
  int iVar1;
  undefined4 extraout_r2;
  undefined4 in_r3;
  pthread_cond_t *ppVar2;
  undefined8 uVar3;
  pthread_condattr_t pStack_14;

  uVar3 = FUN_0002d0e0();
  if ((int)uVar3 == 0) {
    return (pthread_cond_t *)0x0;
  }
  __cond = (pthread_cond_t *)FUN_00030594(0x30,(int)((ulonglong)uVar3 >> 0x20),extraout_r2,in_r3);
  ppVar2 = __cond;
  if (__cond != (pthread_cond_t *)0x0) {
    pthread_condattr_init(&pStack_14);
    if (DAT_00059860 != 0) {
      pthread_condattr_setclock(&pStack_14,1);
    }
    iVar1 = pthread_cond_init(__cond,&pStack_14);
    pthread_condattr_destroy(&pStack_14);
    if (iVar1 - 0xbU < 2) {
      ppVar2 = (pthread_cond_t *)0x0;
      FUN_000305a8(__cond);
    }
  }
  return ppVar2;
}
