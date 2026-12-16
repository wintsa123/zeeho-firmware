// 功能：HFP 麦克风静音切换接口：已连接通话时保存静音状态并上报 AT_INDICATE_HFP_MIC_MUTE。
// 名称：btAPI_HFP_SNK_Toggle_MicMute
// 地址：0x49938
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 btAPI_HFP_SNK_Toggle_MicMute(uint param_1)

{
  undefined4 uVar1;

  if (DAT_00126e68 < 6) {
    uVar1 = 0x53;
  }
  else {
    if (1 < param_1) {
      param_1 = 1 - DAT_001270df & 0xff;
    }
    DAT_001270df = (byte)param_1;
    AT_INDICATE_HFP_MIC_MUTE();
    uVar1 = 0x50;
  }
  return uVar1;
}
