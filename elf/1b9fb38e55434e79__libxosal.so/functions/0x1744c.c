// 功能：实现 _threadLoop：处理相关业务逻辑；调用 XOSAL::Thread::_threadLoop、pthread_self、LogPrint、pthread_equal、PV，使用字符串 "<4>[ xosal ][%s %s %s %d] BUG:"，并访问全局量 LAB_0001752e，根据条件分支处理。
// 名称：_threadLoop
// 地址：0x1744c
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::Thread::_threadLoop(void*) */

void XOSAL::Thread::_threadLoop(void *param_1)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  pthread_t pVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  char cVar9;
  int iVar10;
  Mutex *this;
  int iVar11;

  pVar4 = pthread_self();
  if (**(pthread_t **)((int)param_1 + 4) != pVar4) {
    LogPrint("<4>[   xosal  ][%s %s %s %d] BUG: ","","src/Thread.cpp","_threadLoop",0x104,
             "pthread_equal(PV(self->mPrivateData)->mThread, pthread_self())\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  setPriority();
  pcVar6 = *(char **)(*(int *)((int)param_1 + 4) + 0x20);
  if (pcVar6 != (char *)0x0) {
    cVar9 = *pcVar6;
    if (cVar9 != '\0') {
      bVar3 = 0;
      bVar2 = 0;
      pcVar7 = pcVar6;
      do {
        if (cVar9 == '.') {
          bVar3 = 1;
        }
        else if (cVar9 == '@') {
          bVar2 = 1;
        }
        pcVar7 = pcVar7 + 1;
        cVar9 = *pcVar7;
      } while (cVar9 != '\0');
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
  iVar11 = 1;
  iVar10 = *(int *)param_1;
  while( true ) {
    if (*(code **)(iVar10 + 0x14) == readyToRun + 1) {
      uVar5 = (uint)(*(int *)(*(int *)((int)param_1 + 4) + 0x10) == 0);
    }
    else {
      uVar5 = (**(code **)(iVar10 + 0x14))(param_1);
    }
    if ((uVar5 != 0) && (iVar11 = exitPending(param_1), iVar11 == 0)) break;
    this = *(Mutex **)(*(int *)((int)param_1 + 4) + 4);
    Mutex::lock(this);
    iVar10 = *(int *)((int)param_1 + 4);
    iVar8 = *(int *)(iVar10 + 0xc);
    while( true ) {
      if (iVar8 == 1) goto LAB_0001752e;
      Mutex::unlock(this);
      iVar10 = *(int *)param_1;
      if (iVar11 != 0) break;
      iVar11 = (**(code **)(iVar10 + 0x10))(param_1);
      this = *(Mutex **)(*(int *)((int)param_1 + 4) + 4);
      Mutex::lock(this);
      if (iVar11 == 0) goto LAB_00017568;
LAB_00017524:
      iVar10 = *(int *)((int)param_1 + 4);
      iVar11 = 0;
      iVar8 = *(int *)(iVar10 + 0xc);
    }
  }
  iVar11 = (**(code **)(*(int *)param_1 + 0x10))(param_1);
  this = *(Mutex **)(*(int *)((int)param_1 + 4) + 4);
  Mutex::lock(this);
  if (iVar11 != 0) goto LAB_00017524;
LAB_00017568:
  iVar10 = *(int *)((int)param_1 + 4);
LAB_0001752e:
  *(undefined4 *)(iVar10 + 0xc) = 2;
  Condition::signal(*(Condition **)(iVar10 + 8));
  Mutex::unlock(this);
                    /* WARNING: Subroutine does not return */
  pthread_exit((void *)0x0);
}
