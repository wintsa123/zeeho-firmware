// 功能：停止 A2DP 音频：取消定时消息0x32、断开音频并调用 HAL 停止接口，输出调试日志。
// 名称：a2dp_sink_audio_stop
// 地址：0x46774
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void a2dp_sink_audio_stop(void)

{
  int iVar1;

  MessageCancel(0x32);
  a2dp_sink_audio_disconnect();
  if ((theHAL._12_4_ == 0) || (iVar1 = (**(code **)(theHAL._12_4_ + 8))(3), iVar1 != 0)) {
    return;
  }
  bw_debug(0,"a2dp_sink_audio_stop");
  return;
}
