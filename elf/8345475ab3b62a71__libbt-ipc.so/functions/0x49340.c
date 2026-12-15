// 功能：停止 HFP 音频：取消0x21/0x23定时消息并调用 HAL 音频停止接口。
// 名称：hfp_sink_audio_stop
// 地址：0x49340
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 hfp_sink_audio_stop(void)

{
  int iVar1;

  MessageCancel(0x21);
  MessageCancel(0x23);
  if ((theHAL._12_4_ == 0) || (iVar1 = (**(code **)(theHAL._12_4_ + 8))(1), iVar1 != 0)) {
    return 0;
  }
  bw_debug(0,"hfp_sink_audio_stop");
  return 1;
}
