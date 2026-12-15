// 功能：启动 a2dp_packet_count_timer。
// 名称：start_a2dp_packet_count_timer
// 地址：0x1b5c4
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

int start_a2dp_packet_count_timer(void)

{
  int iVar1;
  itimerspec local_18;

  FUN_0001b100("start a2dp packet");
  local_18.it_interval.tv_sec = 1;
  local_18.it_interval.tv_nsec = 0;
  local_18.it_value.tv_sec = 1;
  local_18.it_value.tv_nsec = 0;
  iVar1 = timer_settime((timer_t)rtk_prof._108_4_,0,&local_18,(itimerspec *)0x0);
  return -(uint)(iVar1 != 0);
}
