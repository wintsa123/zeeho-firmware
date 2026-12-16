// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 logsystem_get_level、puts、pthread_setspecific、printf、pthread_mutex_destroy，使用字符串 "[Bt_Stack][gl_task]to run thread cleanup"，并访问全局量 DAT_0002516c，根据条件分支处理。
// 名称：FUN_00012850
// 地址：0x12850
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

void FUN_00012850(void *param_1)

{
  uint uVar1;
  int iVar2;

  if (param_1 == (void *)0x0) {
    return;
  }
  uVar1 = logsystem_get_level();
  if (5 < uVar1) {
    puts("[Bt_Stack][gl_task]to run thread cleanup");
  }
  iVar2 = pthread_setspecific(DAT_0002516c,(void *)0x0);
  if ((iVar2 != 0) && (uVar1 = logsystem_get_level(), 2 < uVar1)) {
    printf("[Bt_Stack][gl_task]pthread_setspecific,err=%d\n",iVar2);
  }
  iVar2 = pthread_mutex_destroy((pthread_mutex_t *)((int)param_1 + 0x54));
  if ((iVar2 != 0) && (uVar1 = logsystem_get_level(), 2 < uVar1)) {
    printf("[Bt_Stack][gl_task]pthread_mutex_destroy,err=%d\n",iVar2);
  }
  iVar2 = pthread_cond_destroy((pthread_cond_t *)((int)param_1 + 0x70));
  if ((iVar2 != 0) && (uVar1 = logsystem_get_level(), 2 < uVar1)) {
    printf("[Bt_Stack][gl_task]pthread_cond_destroy,err=%d\n",iVar2);
  }
  iVar2 = pthread_mutex_destroy((pthread_mutex_t *)((int)param_1 + 0x3c));
  if ((iVar2 != 0) && (uVar1 = logsystem_get_level(), 2 < uVar1)) {
    printf("[Bt_Stack][gl_task]pthread_mutex_destroy,err=%d\n",iVar2);
  }
  free(param_1);
  return;
}
