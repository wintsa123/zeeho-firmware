// 功能：使用互斥锁并通过条件变量通知等待者。
// 名称：CsrEventSet
// 地址：0x293e94
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrEventSet(pthread_cond_t *param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = 3;
  if (param_1 != (pthread_cond_t *)0x0) {
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 1));
    *(uint *)((int)param_1 + 0x48) = param_2 | *(uint *)((int)param_1 + 0x48);
    pthread_cond_signal(param_1);
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 1));
    uVar2 = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
