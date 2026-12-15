// 功能：实现 CsrTimerStart：初始化、分配或创建对象并建立所需关联；调用 timer_settime、__stack_chk_fail，根据条件分支处理。
// 名称：CsrTimerStart
// 地址：0x294204
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrTimerStart(undefined4 *param_1,uint param_2)

{
  itimerspec local_2c;
  int local_1c;

  local_2c.it_value.tv_sec = param_2 / 1000000;
  local_2c.it_interval.tv_sec = 0;
  local_2c.it_interval.tv_nsec = 0;
  local_1c = __stack_chk_guard;
  local_2c.it_value.tv_nsec = (param_2 % 1000000) * 1000;
  timer_settime((timer_t)*param_1,0,&local_2c,(itimerspec *)0x0);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
