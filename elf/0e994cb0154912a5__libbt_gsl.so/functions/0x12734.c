// 功能：在互斥锁保护下等待条件变量通知。
// 名称：FUN_00012734
// 地址：0x12734
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00012734(void *param_1)

{
  pthread_t pVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  pthread_mutex_t *__mutex;
  __pthread_unwind_buf_t a_Stack_130 [6];

  if (param_1 != (void *)0x0) {
    pVar1 = pthread_self();
    *(pthread_t *)((int)param_1 + 0x38) = pVar1;
    uVar2 = gettid();
    *(undefined4 *)((int)param_1 + 0xa4) = uVar2;
    uVar3 = logsystem_get_level();
    if (5 < uVar3) goto LAB_000127a2;
    while( true ) {
      iVar4 = pthread_setspecific(DAT_0002516c,param_1);
      if ((iVar4 != 0) && (uVar3 = logsystem_get_level(), 2 < uVar3)) {
        printf("[Bt_Stack][gl_task]pthread_setspecific,err=%d\n",iVar4);
      }
      iVar4 = pthread_detach(*(pthread_t *)((int)param_1 + 0x38));
      if ((iVar4 != 0) && (uVar3 = logsystem_get_level(), 2 < uVar3)) {
        printf("[Bt_Stack][gl_task]pthread_detach,err=%d\n",iVar4);
      }
      iVar4 = __sigsetjmp(a_Stack_130,0);
      if (iVar4 == 0) break;
      FUN_00012850(param_1);
      __pthread_unwind_next(a_Stack_130);
LAB_000127a2:
      iVar4 = gettid();
      printf("[Bt_Stack][gl_task]get thread tid = %d\n",iVar4);
    }
    __pthread_register_cancel(a_Stack_130);
    __mutex = (pthread_mutex_t *)((int)param_1 + 0x54);
    pthread_mutex_lock(__mutex);
    while (*(int *)((int)param_1 + 0xa0) != 0) {
      iVar4 = pthread_cond_wait((pthread_cond_t *)((int)param_1 + 0x70),__mutex);
      if ((iVar4 != 0) && (uVar3 = logsystem_get_level(), 2 < uVar3)) {
        printf("[Bt_Stack][gl_task]pthread_cond_wait,err=%d\n",iVar4);
      }
    }
    pthread_mutex_unlock(__mutex);
    prctl(0xf,(int)param_1 + 0xc);
    (**(code **)((int)param_1 + 0x30))(*(undefined4 *)((int)param_1 + 0x34));
    __pthread_unregister_cancel(a_Stack_130);
    FUN_00012850(param_1);
  }
  return 0;
}
