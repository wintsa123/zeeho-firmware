// 功能：实现 RTK_btservice_destroyed：处理相关业务逻辑；调用 RTK_btservice_thread_stop、close、sem_destroy、pthread_mutex_lock、ListDeleteNode，操作全局量 DAT_0003d7c0，根据条件分支处理，包含循环遍历。
// 名称：RTK_btservice_destroyed
// 地址：0x1e89c
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void RTK_btservice_destroyed(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  pthread_mutex_t *__mutex;

  if (DAT_0003d7c0 != (int *)0x0) {
    RTK_btservice_thread_stop();
    close(*DAT_0003d7c0);
    piVar1 = DAT_0003d7c0 + 1;
    *DAT_0003d7c0 = -1;
    close(*piVar1);
    close(DAT_0003d7c0[2]);
    piVar3 = DAT_0003d7c0;
    __mutex = (pthread_mutex_t *)(DAT_0003d7c0 + 0x13);
    sem_destroy((sem_t *)(DAT_0003d7c0 + 8));
    sem_destroy((sem_t *)(piVar3 + 0xc));
    pthread_mutex_lock(__mutex);
    piVar1 = (int *)piVar3[0x11];
    piVar2 = *(int **)piVar3[0x11];
    while (piVar3 + 0x11 != piVar1) {
      ListDeleteNode(piVar1);
      free(piVar1);
      piVar1 = piVar2;
      piVar2 = (int *)*piVar2;
    }
    pthread_mutex_unlock(__mutex);
    piVar1 = DAT_0003d7c0;
    if ((timer_t)DAT_0003d7c0[0x10] != (timer_t)0xffffffff) {
      timer_delete((timer_t)DAT_0003d7c0[0x10]);
    }
    pthread_mutex_destroy((pthread_mutex_t *)(piVar1 + 0x13));
    free(piVar1);
    DAT_0003d7c0 = (int *)0x0;
  }
  return;
}
