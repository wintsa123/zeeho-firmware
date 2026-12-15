// 功能：使用互斥锁并通过条件变量通知等待者。
// 名称：ThreadUpgradeTimeout
// 地址：0x11b5c
// 组件：libgocdfu.so
// 反编译器：Ghidra 12.2

undefined4 ThreadUpgradeTimeout(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined1 *__mutex;

  while( true ) {
    iVar1 = get_time_s();
    if (300 < iVar1 - DAT_0002351c) break;
    sleep(1);
  }
  __err_print(&DAT_00012e46,"ThreadUpgradeTimeout",extraout_r2,DAT_0002351c,param_1,param_2);
  pthread_cancel(thread_read_id);
  __err_print(&DAT_00012e46,"ThreadComRead cancel!!");
  DAT_00023520 = 1;
  __mutex = mutex;
  pthread_mutex_lock((pthread_mutex_t *)mutex);
  pthread_cond_signal((pthread_cond_t *)cond_read_finish);
  pthread_mutex_unlock((pthread_mutex_t *)__mutex);
  return 0;
}
