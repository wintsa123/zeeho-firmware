// 功能：功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。
// 名称：pthread_getschedparam
// 地址：0x420f6e1c
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_getschedparam(pthread_t __target_thread,int *__policy,sched_param *__param)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;

  if (*(int *)(__target_thread + 0x68) < 1) {
    return 3;
  }
  piVar3 = (int *)(__target_thread + 0x214);
  do {
    ExclusiveAccess(piVar3);
    bVar5 = *piVar3 == 0;
    if (!bVar5) goto LAB_420f6e46;
    bVar5 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar5);
  *piVar3 = 1;
  DataMemoryBarrier(0x1b);
  bVar5 = true;
LAB_420f6e46:
  if (!bVar5) {
    FUN_420fdabc(piVar3);
  }
  uVar2 = *(uint *)(__target_thread + 0x88);
  if ((int)(uVar2 << 0x1a) < 0) {
LAB_420f6e50:
    if (-1 < (int)(uVar2 << 0x19)) {
      iVar4 = __sched_getscheduler(*(undefined4 *)(__target_thread + 0x68));
      *(int *)(__target_thread + 0x228) = iVar4;
      if (iVar4 == -1) goto LAB_420f6e8e;
      *(uint *)(__target_thread + 0x88) = *(uint *)(__target_thread + 0x88) | 0x40;
    }
    iVar4 = 0;
    *__policy = *(int *)(__target_thread + 0x228);
    __param->__sched_priority = *(int *)(__target_thread + 0x224);
  }
  else {
    iVar4 = __sched_getparam(*(undefined4 *)(__target_thread + 0x68),__target_thread + 0x224);
    if (iVar4 == 0) {
      uVar2 = *(uint *)(__target_thread + 0x88) | 0x20;
      *(uint *)(__target_thread + 0x88) = uVar2;
      goto LAB_420f6e50;
    }
    if (-1 < (int)(*(uint *)(__target_thread + 0x88) << 0x19)) {
      iVar4 = __sched_getscheduler(*(undefined4 *)(__target_thread + 0x68));
      *(int *)(__target_thread + 0x228) = iVar4;
      if (iVar4 != -1) {
        iVar4 = 1;
        *(uint *)(__target_thread + 0x88) = *(uint *)(__target_thread + 0x88) | 0x40;
        goto LAB_420f6e64;
      }
    }
LAB_420f6e8e:
    iVar4 = 1;
  }
LAB_420f6e64:
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar3);
    iVar1 = *piVar3;
    bVar5 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar5);
  *piVar3 = 0;
  if (1 < iVar1) {
    FUN_420ffc30(piVar3,0x81,1);
  }
  return iVar4;
}
