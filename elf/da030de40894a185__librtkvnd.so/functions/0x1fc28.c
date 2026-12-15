// 功能：启动 a2dp_packet_count_timer。
// 名称：start_a2dp_packet_count_timer
// 地址：0x1fc28
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

undefined4 start_a2dp_packet_count_timer(timer_t param_1)

{
  int iVar1;
  undefined4 uVar2;
  itimerspec local_18;

  FUN_0001f620("start a2dp packet");
  local_18.it_interval.tv_sec = 1;
  local_18.it_interval.tv_nsec = 0;
  local_18.it_value.tv_sec = 1;
  local_18.it_value.tv_nsec = 0;
  iVar1 = timer_settime(param_1,0,&local_18,(itimerspec *)0x0);
  uVar2 = 0;
  if (iVar1 != 0) {
    bw_debug(stdout,"time_settime error!");
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
