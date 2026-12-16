// 功能：查询 HFP 当前是否有活动音频（SCO 句柄非0）。
// 名称：hfp_sink_get_aud_state
// 地址：0x49c10
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

bool hfp_sink_get_aud_state(void)

{
  return (char)DAT_00126e76 != '\0';
}
