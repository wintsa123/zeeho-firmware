// 功能：终止 HFP 铃声播放：调用 HAL 音频停止接口(参数2)并记录日志。
// 名称：hfp_sink_terminate_ringtone
// 地址：0x49380
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void hfp_sink_terminate_ringtone(void)

{
  int iVar1;

  if ((theHAL._12_4_ == 0) || (iVar1 = (**(code **)(theHAL._12_4_ + 8))(2), iVar1 != 0)) {
    return;
  }
  bw_debug(0,"hfp_sink_terminate_ringtone");
  return;
}
