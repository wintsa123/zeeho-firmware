// 功能：实现 RTK_btservice_destroyed：处理相关业务逻辑；调用 RTK_btservice_thread_stop、close、sem_destroy、pthread_mutex_lock、ListDeleteNode，使用字符串 "timer_delete fail with errno(%d)"，并访问全局量 DAT_00049314，根据条件分支处理。
// 名称：RTK_btservice_destroyed
// 地址：0x24188
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void RTK_btservice_destroyed(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  pthread_mutex_t *__mutex;

  if (DAT_00049314 == (int *)0x0) {
    return;
  }
  RTK_btservice_thread_stop();
  close(*DAT_00049314);
  piVar4 = DAT_00049314 + 1;
  *DAT_00049314 = -1;
  close(*piVar4);
  close(DAT_00049314[2]);
  piVar2 = DAT_00049314;
  __mutex = (pthread_mutex_t *)(DAT_00049314 + 0x13);
  sem_destroy((sem_t *)(DAT_00049314 + 8));
  sem_destroy((sem_t *)(piVar2 + 0xc));
  pthread_mutex_lock(__mutex);
  piVar4 = (int *)piVar2[0x11];
  piVar1 = *(int **)piVar2[0x11];
  while (piVar2 + 0x11 != piVar4) {
    ListDeleteNode(piVar4);
    free(piVar4);
    piVar4 = piVar1;
    piVar1 = (int *)*piVar1;
  }
  pthread_mutex_unlock(__mutex);
  piVar4 = DAT_00049314;
  if (((timer_t)DAT_00049314[0x10] != (timer_t)0xffffffff) &&
     (iVar3 = timer_delete((timer_t)DAT_00049314[0x10]), iVar3 != 0)) {
    piVar4 = __errno_location();
    bw_debug(stdout,"timer_delete fail with errno(%d)",*piVar4);
    piVar4 = DAT_00049314;
  }
  pthread_mutex_destroy((pthread_mutex_t *)(piVar4 + 0x13));
  free(piVar4);
  DAT_00049314 = (int *)0x0;
  bw_debug(stdout,"%s destroyed done!","RTK_btservice_destroyed");
  return;
}
