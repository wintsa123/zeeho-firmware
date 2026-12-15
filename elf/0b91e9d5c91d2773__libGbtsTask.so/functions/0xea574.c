// 功能：设置 watchdog。
// 名称：set_watchdog
// 地址：0xea574
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void set_watchdog(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00478738);
  DAT_00478750 = 0;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00478738);
  iVar2 = ap_is_dut_mode();
  if (iVar2 == 0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"%s","set_watchdog");
    }
    if (iVar1 == __stack_chk_guard) {
      CsrSchedTimerSet(&DAT_001e8480,&UNK_000ea645,0);
      return;
    }
  }
  else {
    iVar2 = ap_is_log_enable();
    if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
      if (iVar1 == __stack_chk_guard) {
        return;
      }
    }
    else if (iVar1 == __stack_chk_guard) {
      __android_log_print(4,&DAT_002fd634,"is_dut_mode");
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
