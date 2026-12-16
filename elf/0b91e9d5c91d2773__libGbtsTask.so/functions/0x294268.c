// 功能：实现 CsrTimerStop：清理、释放相关资源或注销对象；调用 timer_settime、__stack_chk_fail，根据条件分支处理。
// 名称：CsrTimerStop
// 地址：0x294268
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrTimerStop(undefined4 *param_1)

{
  itimerspec local_24;
  int local_14;

  local_24.it_interval.tv_sec = 0;
  local_24.it_interval.tv_nsec = 0;
  local_14 = __stack_chk_guard;
  local_24.it_value.tv_sec = 0;
  local_24.it_value.tv_nsec = 0;
  timer_settime((timer_t)*param_1,0,&local_24,(itimerspec *)0x0);
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
