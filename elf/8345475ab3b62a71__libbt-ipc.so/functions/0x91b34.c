// 功能：执行 WebRTC 语音增强处理链：加锁后依次运行 AEC、NS 和 AGC，并更新 AGC 状态。
// 名称：lib_webrtc_process
// 地址：0x91b34
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int lib_webrtc_process(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char local_299;
  undefined1 auStack_298 [160];
  undefined1 auStack_1f8 [160];
  undefined1 auStack_158 [160];
  undefined1 auStack_b8 [160];

  if (((DAT_0017a318 == 0) || (DAT_0017a31c == 0)) || (DAT_0017a320 == 0)) {
    iVar1 = -1;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0017a324);
    iVar1 = WebRtcAec_Process(DAT_0017a318,param_1,0,auStack_298,0,(int)(short)DAT_0017a340,
                              (int)(short)DAT_0017a33c,0);
    if (iVar1 == 0) {
      iVar1 = WebRtcNs_Process(DAT_0017a320,auStack_298,0,auStack_158,0);
      if ((((iVar1 == 0) &&
           ((DAT_0017a340 != 0xa0 ||
            (iVar1 = WebRtcNs_Process(DAT_0017a320,auStack_1f8,0,auStack_b8,0), iVar1 == 0)))) &&
          (iVar1 = WebRtcAgc_Process(DAT_0017a31c,auStack_158,0,(int)(short)DAT_0017a340,param_2,0,
                                     DAT_0017a348,&DAT_0017a344,0,&local_299), iVar1 == 0)) &&
         (local_299 == '\0')) {
        DAT_0017a348 = DAT_0017a344;
      }
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0017a324);
  }
  return iVar1;
}
