// 功能：向 AEC 远端参考缓冲写入一帧远端语音数据。
// 名称：lib_webrtc_buffer_farend
// 地址：0x91c14
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 lib_webrtc_buffer_farend(undefined4 param_1)

{
  undefined4 uVar1;

  if (DAT_0017a318 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0017a324);
    uVar1 = WebRtcAec_BufferFarend(DAT_0017a318,param_1,(int)(short)DAT_0017a340);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0017a324);
  }
  return uVar1;
}
