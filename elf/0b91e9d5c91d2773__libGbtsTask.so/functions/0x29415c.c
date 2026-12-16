// 功能：实现 CsrThreadSleep：执行同步、等待或加解锁操作；调用 nanosleep、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrThreadSleep
// 地址：0x29415c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrThreadSleep(uint param_1)

{
  timespec local_24;
  int local_1c;

  local_24.tv_sec = ((uint)((ulonglong)param_1 * 0x10624dd3 >> 0x20) & 0x3fffff) >> 6;
  local_1c = __stack_chk_guard;
  local_24.tv_nsec = (param_1 + local_24.tv_sec * -1000) * 1000000;
  nanosleep(&local_24,(timespec *)0x0);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
