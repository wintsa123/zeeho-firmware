// 功能：停止 btwifi_coex_receive_thread。
// 名称：stop_btwifi_coex_receive_thread
// 地址：0x1dc0c
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

undefined4 stop_btwifi_coex_receive_thread(void)

{
  undefined4 extraout_r2;
  undefined4 in_r3;

  pthread_mutex_lock((pthread_mutex_t *)(rtk_prof + 0x4c));
  FUN_0001b100("notify wifi bt turn off");
  if (rtk_prof[0xd8] != '\0') {
    if ((int)rtk_prof._196_4_ < 1) {
      if (0 < (int)rtk_prof._192_4_) {
        btcoex_chr_send(bt_leave,9);
      }
    }
    else {
      udpsocket_send(bt_leave,9,extraout_r2,0x48c,in_r3);
    }
  }
  if (rtk_prof[0xbd] != '\0') {
    FUN_0001b100("data thread is running, stop it");
    pthread_kill(rtk_prof._104_4_,0xc);
    rtk_prof[0xbd] = '\0';
    pthread_join(rtk_prof._104_4_,(void **)0x0);
    if (0 < (int)rtk_prof._196_4_) {
      FUN_0001b100("close socket %d");
      close(rtk_prof._196_4_);
      pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x4c));
      return 0;
    }
    if (0 < (int)rtk_prof._192_4_) {
      FUN_0001b100("close char device  %d");
      close(rtk_prof._192_4_);
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x4c));
  return 0;
}
