// 功能：实现 wait：执行同步、等待或加解锁操作；调用 XOSAL::Condition::wait、clock_gettime、__errno_location、LogPrint、failed，使用字符串 "<3>[ xosal ][%s %s %s %d] ERR:"，根据条件分支处理，返回处理结果。
// 名称：wait
// 地址：0x13ae8
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::Condition::wait(XOSAL::Mutex*, long) */

int __thiscall XOSAL::Condition::wait(Condition *this,Mutex *param_1,long param_2)

{
  int iVar1;
  int *piVar2;
  int extraout_r2;
  undefined4 uVar3;
  undefined4 uVar4;
  timespec local_28;

  uVar3 = (undefined4)((longlong)param_2 * 1000000);
  uVar4 = (undefined4)((ulonglong)((longlong)param_2 * 1000000) >> 0x20);
  local_28.tv_sec = 0;
  local_28.tv_nsec = 0;
  iVar1 = clock_gettime(0,&local_28);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Condition.cpp","wait",0x6a,
             "get time failed(%d)\n",*piVar2);
    iVar1 = -1;
  }
  else {
    iVar1 = __aeabi_ldivmod(uVar3,uVar4,1000000000,0);
    iVar1 = local_28.tv_sec + iVar1;
    local_28.tv_sec = iVar1;
    __aeabi_ldivmod(uVar3,uVar4,1000000000,0);
    local_28.tv_nsec = extraout_r2 + local_28.tv_nsec;
    if (local_28.tv_nsec < 1000000000) {
    }
    else {
      local_28.tv_nsec = local_28.tv_nsec + -1000000000;
      local_28.tv_sec = iVar1 + 1;
    }
    iVar1 = pthread_cond_timedwait(*(pthread_cond_t **)this,*(pthread_mutex_t **)param_1,&local_28);
    iVar1 = -iVar1;
  }
  return iVar1;
}
