// 功能：停止 hogp_packet_count_timer。
// 名称：stop_hogp_packet_count_timer
// 地址：0x1b460
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

int stop_hogp_packet_count_timer(void)

{
  int iVar1;
  itimerspec local_18;

  FUN_0001b100("stop hogp packet");
  local_18.it_interval.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_18.it_value.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_18.it_value.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_18.it_interval.tv_sec = 0;
  iVar1 = timer_settime((timer_t)rtk_prof._116_4_,0,&local_18,(itimerspec *)0x0);
  return -(uint)(iVar1 != 0);
}
