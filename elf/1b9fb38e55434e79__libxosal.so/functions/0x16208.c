// 功能：实现 wait：执行同步、等待或加解锁操作；调用 XOSAL::Semaphore::wait、clock_gettime、__errno_location、LogPrint、failed，使用字符串 "<3>[ xosal ][%s %s %s %d] ERR:"，根据条件分支处理，返回处理结果。
// 名称：wait
// 地址：0x16208
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::Semaphore::wait(long) */

undefined4 __thiscall XOSAL::Semaphore::wait(Semaphore *this,long param_1)

{
  int iVar1;
  int *piVar2;
  int extraout_r2;
  undefined4 uVar3;
  undefined4 uVar4;
  timespec local_20;

  uVar3 = (undefined4)((longlong)param_1 * 1000000);
  uVar4 = (undefined4)((ulonglong)((longlong)param_1 * 1000000) >> 0x20);
  iVar1 = clock_gettime(0,&local_20);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Semaphore.cpp","wait",0x40,
             "get time failed(%d)\n",*piVar2);
    uVar3 = 0xffffffff;
  }
  else {
    iVar1 = __aeabi_ldivmod(uVar3,uVar4,1000000000,0);
    iVar1 = local_20.tv_sec + iVar1;
    local_20.tv_sec = iVar1;
    __aeabi_ldivmod(uVar3,uVar4,1000000000,0);
    local_20.tv_nsec = extraout_r2 + local_20.tv_nsec;
    if (999999999 < local_20.tv_nsec) {
      local_20.tv_sec = iVar1 + 1;
      local_20.tv_nsec = local_20.tv_nsec + -1000000000;
    }
    iVar1 = sem_timedwait(*(sem_t **)this,&local_20);
    if (iVar1 == -1) {
      piVar2 = __errno_location();
      LogPrint("<2>[   xosal  ][%s %s %s %d] WRN: ","","src/Semaphore.cpp","wait",0x4f,
               "timeout errno=%d\n",*piVar2);
      if (*piVar2 == 0x6e) {
        return 0xffffff92;
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}
