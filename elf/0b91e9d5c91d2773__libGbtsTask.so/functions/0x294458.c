// 功能：实现 get_time_ms：查询、读取或获取所需数据；调用 clock_gettime、__stack_chk_fail，根据条件分支处理。
// 名称：get_time_ms
// 地址：0x294458
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void get_time_ms(void)

{
  timespec local_1c;
  int local_14;

  local_1c.tv_sec = 0;
  local_1c.tv_nsec = 0;
  local_14 = __stack_chk_guard;
  clock_gettime(1,&local_1c);
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_1c.tv_nsec / 1000000 + local_1c.tv_sec * 1000);
  }
  return;
}
