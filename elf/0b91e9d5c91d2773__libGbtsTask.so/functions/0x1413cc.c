// 功能：设置 Priority。
// 名称：setPriority
// 地址：0x1413cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void setPriority(int param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  pthread_t __target_thread;
  sched_param sVar4;
  int local_2c;
  sched_param local_28;
  int local_24;

  local_24 = __stack_chk_guard;
  iVar1 = sched_get_priority_min(param_1);
  iVar2 = sched_get_priority_max(param_1);
  sVar4.__sched_priority = (iVar1 + iVar2) / 2;
  lVar3 = syscall(0xe0);
  __target_thread = pthread_self();
  pthread_getschedparam(__target_thread,&local_2c,&local_28);
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,"current thread:%d policy:%d,priority:%d\n",lVar3,local_2c,
                        local_28.__sched_priority);
  }
  local_28.__sched_priority = sVar4.__sched_priority;
  iVar1 = pthread_setschedparam(__target_thread,param_1,&local_28);
  if (iVar1 == 0) {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_002fd634,"set thread:%d to %d:%d succeed\n",lVar3,param_1,
                          sVar4.__sched_priority);
    }
  }
  else {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"error while setting thread:%d priority to %d,error:%d\n",
                          lVar3,sVar4.__sched_priority,iVar1);
    }
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
