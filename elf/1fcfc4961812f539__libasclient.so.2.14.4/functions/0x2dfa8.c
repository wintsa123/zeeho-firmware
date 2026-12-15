// 功能：实现 disconnect：清理、释放相关资源或注销对象；调用 AudioConnection::disconnect、audioPrint、exit、shutdown、pthread_cond_signal，使用字符串 "<3>[%s %s %s %d] ERR:"，根据条件分支处理，读写参数对象字段。
// 名称：disconnect
// 地址：0x2dfa8
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioConnection::disconnect() */

undefined4 __thiscall AudioConnection::disconnect(AudioConnection *this)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  sem_t *psVar4;
  pthread_cond_t *__cond;
  pthread_mutex_t *__mutex;
  int local_14;

  piVar3 = *(int **)(this + 8);
  if (piVar3 == (int *)0x0) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","linux/AudioConnection.cpp","disconnect",0x19e,
               "pSocket is null\n");
    uVar2 = 1;
  }
  else {
    if (*piVar3 < 0) {
      audioPrint("<4>[%s %s %s %d] BUG: ","","linux/AudioConnection.cpp","disconnect",0x1a3,
                 "0 <= pSocket->mSocket\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    piVar3[6] = 1;
    iVar1 = (**(code **)(*(int *)piVar3[4] + 8))();
    if (iVar1 != 0) {
      audioPrint("<2>[%s %s %s %d] WRN: ","","linux/AudioConnection.cpp","disconnect",0x1a8,
                 "socket worker exit fail.\n");
    }
    shutdown(*piVar3,2);
    pthread_cond_signal((pthread_cond_t *)piVar3[3]);
    psVar4 = (sem_t *)piVar3[1];
    local_14 = 0;
    iVar1 = sem_getvalue(psVar4,&local_14);
    if (((iVar1 == 0) && (local_14 < 1)) && (iVar1 = sem_post(psVar4), iVar1 == -1)) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","./include/AudioSemaphore.h","signal",0x78,
                 "sem post failed, ret=%d\n",0xffffffff);
    }
    iVar1 = AudioThread::requestExitAndWait((AudioThread *)piVar3[4]);
    if (iVar1 != 0) {
      audioPrint("<2>[%s %s %s %d] WRN: ","","linux/AudioConnection.cpp","disconnect",0x1b0,
                 "socket worker exit fail.\n");
    }
    close(*piVar3);
    psVar4 = (sem_t *)piVar3[1];
    if (psVar4 != (sem_t *)0x0) {
      sem_destroy(psVar4);
      operator_delete(psVar4,0x10);
    }
    __cond = (pthread_cond_t *)piVar3[3];
    if (__cond != (pthread_cond_t *)0x0) {
      pthread_cond_destroy(__cond);
      operator_delete(__cond,0x30);
    }
    __mutex = (pthread_mutex_t *)piVar3[2];
    if (__mutex != (pthread_mutex_t *)0x0) {
      pthread_mutex_destroy(__mutex);
      operator_delete(__mutex,0x18);
    }
    if ((int *)piVar3[4] != (int *)0x0) {
      (**(code **)(*(int *)piVar3[4] + 4))();
    }
    free(*(void **)(this + 8));
    uVar2 = 0;
    *(undefined4 *)(this + 8) = 0;
  }
  return uVar2;
}
