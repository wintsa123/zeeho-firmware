// 功能：使用互斥锁并通过条件变量通知等待者。
// 名称：FUN_0003af20
// 地址：0x3af20
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_0003af20(int *param_1)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  pthread_t pVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  char cVar8;
  code *pcVar9;
  pthread_mutex_t *__mutex;

  pVar4 = pthread_self();
  if (param_1[9] != pVar4) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"linux/AudioThread.cpp","_threadLoop",0xc9,
                 "pthread_equal(self->mThread, pthread_self())\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  FUN_0003ae38(param_1);
  pcVar6 = (char *)param_1[1];
  if (pcVar6 != (char *)0x0) {
    cVar8 = *pcVar6;
    if (cVar8 != '\0') {
      bVar3 = 0;
      bVar2 = 0;
      pcVar7 = pcVar6;
      do {
        if (cVar8 == '.') {
          bVar3 = 1;
        }
        else if (cVar8 == '@') {
          bVar2 = 1;
        }
        pcVar7 = pcVar7 + 1;
        cVar8 = *pcVar7;
      } while (cVar8 != '\0');
      bVar1 = (bool)(bVar3 ^ 1 | bVar2);
      if ((int)pcVar7 - (int)pcVar6 < 0xf) {
        bVar1 = true;
      }
      if (!bVar1) {
        pcVar6 = pcVar6 + ((int)pcVar7 - (int)pcVar6) + -0xf;
      }
    }
    prctl(0xf,pcVar6,0,0,0);
  }
  __mutex = (pthread_mutex_t *)(param_1 + 3);
  pcVar9 = *(code **)(*param_1 + 0x14);
  if (pcVar9 != (code *)&LAB_0003ac80_1) goto LAB_0003afd2;
LAB_0003afb4:
  iVar5 = param_1[0x16];
  do {
    if ((iVar5 == 0) && (iVar5 = FUN_0003af00(param_1), iVar5 == 0)) {
      while( true ) {
        iVar5 = (**(code **)(*param_1 + 0x10))(param_1);
        pthread_mutex_lock(__mutex);
        if ((iVar5 == 0) || (param_1[2] == 1)) break;
        pthread_mutex_unlock(__mutex);
      }
LAB_0003b004:
      param_1[2] = 2;
      pthread_cond_signal((pthread_cond_t *)(param_1 + 10));
      pthread_mutex_unlock(__mutex);
                    /* WARNING: Subroutine does not return */
      pthread_exit((void *)0x0);
    }
    pthread_mutex_lock(__mutex);
    if (param_1[2] == 1) goto LAB_0003b004;
    pthread_mutex_unlock(__mutex);
    pcVar9 = *(code **)(*param_1 + 0x14);
    if (pcVar9 == (code *)&LAB_0003ac80_1) goto LAB_0003afb4;
LAB_0003afd2:
    iVar5 = (*pcVar9)(param_1);
  } while( true );
}
