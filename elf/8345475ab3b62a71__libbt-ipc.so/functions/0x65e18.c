// 功能：请求 AVBP 浏览“正在播放”项目数量。
// 名称：lib_avbp_ct_browse_now_playing_nr
// 地址：0x65e18
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 lib_avbp_ct_browse_now_playing_nr(void)

{
  if (DAT_0015b090 == 4) {
    DAT_0015b0ae = 1;
    DAT_0015b0b0 = 3;
    l2cap_request_can_send_now_event(DAT_0015b096);
    return 0;
  }
  return 0xc;
}
