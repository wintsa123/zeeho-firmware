// 功能：A2DP Sink 断开接口：状态≥3时调用 lib_avdtp_disconnect，返回0x50，否则返回0x53。
// 名称：btAPI_A2DP_SNK_Disconnect
// 地址：0x45edc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 btAPI_A2DP_SNK_Disconnect(void)

{
  if (DAT_00126500 < 3) {
    return 0x53;
  }
  lib_avdtp_disconnect(&DAT_00126504);
  return 0x50;
}
