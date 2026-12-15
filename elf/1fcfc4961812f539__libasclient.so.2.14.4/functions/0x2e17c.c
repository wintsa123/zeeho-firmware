// 功能：使用互斥锁并通过条件变量通知等待者。
// 名称：threadLoop
// 地址：0x2e17c
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* SktWorker::threadLoop() */

undefined4 __thiscall SktWorker::threadLoop(SktWorker *this)

{
  int iVar1;
  ssize_t sVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  pthread_mutex_t *__mutex;
  int local_48;
  int iStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  int iStack_34;
  undefined4 local_30;
  int iStack_2c;

  if (*(int *)(this + 0x68) == 0) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","linux/AudioConnection.cpp","threadLoop",0x5b,
               "als is null\n");
  }
  else {
    while (iVar1 = AudioThread::exitPending((AudioThread *)this), iVar1 == 0) {
      iStack_44 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_48 = 0;
      local_38 = 0;
      local_30 = 0;
      iVar1 = 0;
      iStack_34 = iStack_44;
      iStack_2c = iStack_44;
      do {
        sVar2 = recv(**(int **)(this + 0x68),&local_48,0x20,0x4000);
        if (sVar2 == 0) {
          iVar5 = *(int *)(this + 0x68);
          if (*(int *)(iVar5 + 0x18) != 0) goto LAB_0002e23e;
          piVar3 = __errno_location();
          pcVar4 = strerror(*piVar3);
          audioPrint("<2>[%s %s %s %d] WRN: ","","linux/AudioConnection.cpp","threadLoop",0x79,
                     "recv failed(%d) errno:%s %d, reTry=%d\n",0,pcVar4,*piVar3,iVar1);
          AudioSleep(10);
        }
        else {
          if (0 < sVar2) goto LAB_0002e226;
          piVar3 = __errno_location();
          pcVar4 = strerror(*piVar3);
          audioPrint("<2>[%s %s %s %d] WRN: ","","linux/AudioConnection.cpp","threadLoop",0x79,
                     "recv failed(%d) errno:%s %d, reTry=%d\n",sVar2,pcVar4,*piVar3,iVar1);
          AudioSleep(10);
          if ((sVar2 != -1) || (*piVar3 != 0xb)) goto LAB_0002e23c;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 != 0xb);
      if (sVar2 < 0) {
LAB_0002e23c:
        iVar5 = *(int *)(this + 0x68);
LAB_0002e23e:
        if (*(int *)(iVar5 + 0x18) != 0) {
          return 0;
        }
        if (local_48 != 0x112233) {
          return 0;
        }
        audioPrint("<2>[%s %s %s %d] WRN: ","","linux/AudioConnection.cpp","threadLoop",0x89,
                   "recv again\n");
      }
      else {
LAB_0002e226:
        if (local_48 != 0x112233) {
          return 0;
        }
        if (iStack_44 == 0) {
          if (*(code **)(this + 0x6c) == (code *)0x0) {
            audioPrint("<2>[%s %s %s %d] WRN: ","","linux/AudioConnection.cpp","threadLoop",0x9e,
                       "connection cbk is null\n");
          }
          else {
            (**(code **)(this + 0x6c))(*(undefined4 *)(this + 0x70),local_40,local_30);
          }
        }
        else {
          if (iStack_44 != 1) {
            audioPrint("<3>[%s %s %s %d] ERR: ","","linux/AudioConnection.cpp","threadLoop",0xac,
                       "unknown header id(%d)\n",iStack_44);
            return 0;
          }
          __mutex = *(pthread_mutex_t **)(*(int *)(this + 0x68) + 8);
          pthread_mutex_lock(__mutex);
          iVar1 = *(int *)(this + 0x68);
          *(undefined4 *)(iVar1 + 0x14) = 1;
          pthread_cond_signal(*(pthread_cond_t **)(iVar1 + 0xc));
          pthread_mutex_unlock(__mutex);
          sem_wait(*(sem_t **)(*(int *)(this + 0x68) + 4));
        }
      }
    }
  }
  return 0;
}
