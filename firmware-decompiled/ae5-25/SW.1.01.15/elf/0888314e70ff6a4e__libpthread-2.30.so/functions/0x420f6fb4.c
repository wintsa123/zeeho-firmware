// 功能：实现 pthread_setschedprio：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_420fdabc、sched_setparam，操作全局量 LAB_420f6fde，根据条件分支处理，包含循环遍历。
// 名称：pthread_setschedprio
// 地址：0x420f6fb4
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_setschedprio(pthread_t __target_thread,int __prio)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  sched_param sVar4;
  int *piVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  sched_param local_1c [2];

  if (*(int *)(__target_thread + 0x68) < 1) {
    return 3;
  }
  piVar5 = (int *)(__target_thread + 0x214);
  do {
    ExclusiveAccess(piVar5);
    bVar6 = *piVar5 == 0;
    if (!bVar6) goto LAB_420f6fde;
    bVar6 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar6);
  *piVar5 = 1;
  DataMemoryBarrier(0x1b);
  bVar6 = true;
LAB_420f6fde:
  local_1c[0].__sched_priority = __prio;
  if (!bVar6) {
    FUN_420fdabc(piVar5);
  }
  if ((*(int **)(__target_thread + 0x2b0) != (int *)0x0) &&
     (sVar4.__sched_priority = **(int **)(__target_thread + 0x2b0), __prio < sVar4.__sched_priority)
     ) {
    local_1c[0].__sched_priority = sVar4.__sched_priority;
  }
  iVar1 = sched_setparam(*(__pid_t *)(__target_thread + 0x68),local_1c);
  if (iVar1 == -1) {
    piVar3 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar1 = *piVar3;
  }
  else {
    iVar1 = 0;
    *(int *)(__target_thread + 0x224) = __prio;
    *(uint *)(__target_thread + 0x88) = *(uint *)(__target_thread + 0x88) | 0x20;
    local_1c[0].__sched_priority = __prio;
  }
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar5);
    iVar2 = *piVar5;
    bVar6 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar6);
  *piVar5 = 0;
  if (1 < iVar2) {
    FUN_420ffc30(piVar5,0x81,1);
  }
  return iVar1;
}
