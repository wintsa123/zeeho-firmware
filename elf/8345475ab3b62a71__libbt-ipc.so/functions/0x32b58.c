// 功能：音频播放线程：在播放缓冲有数据时取 4KB PCM 块写入 audio track 并处理写失败日志。
// 名称：FUN_00032b58
// 地址：0x32b58
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00032b58(undefined4 param_1)

{
  int iVar1;
  void *__s;

  DAT_000fa4dc = pthread_self();
  DAT_000fa4d0 = 0;
  bw_debug(0,"aud_playback_thread started:0x%08x");
  notifyThreadLock(param_1);
  while (DAT_000fc4e8 != '\0') {
    while (DAT_000fc4f0 <= DAT_000fc4f4) {
      HAL_Delay_Ms(5);
      if (DAT_000fc4e8 == '\0') goto LAB_00032c0e;
    }
    __s = (void *)(DAT_000fc4ec + (DAT_000fc4f4 & 1) * 0x1000);
    if (DAT_000fa4c8 == 0) {
      memset(__s,0,0x1000);
    }
    iVar1 = audio_track_impl_write(DAT_000e94a8,__s,0x1000,1);
    DAT_000fc4f4 = DAT_000fc4f4 + 1;
    if (iVar1 != 0x1000) {
      bw_debug(0,"%s,line:[%d],failed:[%d]","aud_playback_thread",0x2a1,iVar1);
    }
  }
LAB_00032c0e:
  bw_debug(0,"aud_playback_thread destoyed");
  return 0;
}
