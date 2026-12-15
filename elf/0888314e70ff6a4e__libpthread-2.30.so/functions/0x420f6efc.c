// 功能：实现 pthread_setschedparam：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_420fdabc、__sched_setscheduler，操作全局量 LAB_420f6f26、LAB_420f6f30，根据条件分支处理，包含循环遍历。
// 名称：pthread_setschedparam
// 地址：0x420f6efc
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_setschedparam(pthread_t __target_thread,int __policy,sched_param *__param)

{
  int iVar1;
  sched_param *psVar2;
  int iVar3;
  int *piVar4;
  sched_param sVar5;
  int *piVar6;
  bool bVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  sched_param local_1c [2];

  if (*(int *)(__target_thread + 0x68) < 1) {
    return 3;
  }
  piVar6 = (int *)(__target_thread + 0x214);
  do {
    ExclusiveAccess(piVar6);
    bVar7 = *piVar6 == 0;
    if (!bVar7) goto LAB_420f6f26;
    bVar7 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar7);
  *piVar6 = 1;
  DataMemoryBarrier(0x1b);
  bVar7 = true;
LAB_420f6f26:
  if (!bVar7) {
    FUN_420fdabc(piVar6);
  }
  if (*(int **)(__target_thread + 0x2b0) != (int *)0x0) {
    sVar5.__sched_priority = **(int **)(__target_thread + 0x2b0);
    psVar2 = local_1c;
    if (__param->__sched_priority < sVar5.__sched_priority) goto LAB_420f6f30;
  }
  psVar2 = __param;
  sVar5.__sched_priority = local_1c[0].__sched_priority;
LAB_420f6f30:
  local_1c[0].__sched_priority = sVar5.__sched_priority;
  iVar1 = __sched_setscheduler(*(undefined4 *)(__target_thread + 0x68),__policy,psVar2);
  if (iVar1 == -1) {
    piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar1 = *piVar4;
  }
  else {
    *(int *)(__target_thread + 0x228) = __policy;
    iVar1 = 0;
    *(int *)(__target_thread + 0x224) = __param->__sched_priority;
    *(uint *)(__target_thread + 0x88) = *(uint *)(__target_thread + 0x88) | 0x60;
  }
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar6);
    iVar3 = *piVar6;
    bVar7 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar7);
  *piVar6 = 0;
  if (1 < iVar3) {
    FUN_420ffc30(piVar6,0x81,1);
  }
  return iVar1;
}
