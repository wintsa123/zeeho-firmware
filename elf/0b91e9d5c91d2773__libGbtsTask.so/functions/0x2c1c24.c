// 功能：使用互斥锁并通过条件变量通知等待者。
// 名称：sbc_destroy_msg
// 地址：0x2c1c24
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sbc_destroy_msg(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00486548);
  DAT_00486560 = 0;
  DAT_00478524 = 0;
  DAT_00486598 = 0;
  pthread_cond_signal((pthread_cond_t *)&DAT_00486568);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00486548);
  return;
}
