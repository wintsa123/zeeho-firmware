// 功能：处理 HFP 音频转移：根据转移方向标志与 SCO 句柄状态调用 general_operations(1/2) 切换音频通路。
// 名称：hfp_sink_audio_transfer
// 地址：0x4979c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void hfp_sink_audio_transfer(void)

{
  undefined4 uVar1;

  if (DAT_001270e6 == '\x01') {
    if (DAT_00126e76 == 0) {
      return;
    }
LAB_000497b6:
    uVar1 = 2;
  }
  else {
    if (DAT_001270e6 == '\x02') {
      if (DAT_00126e76 != 0) {
        return;
      }
    }
    else {
      if (DAT_001270e6 != '\0') {
        return;
      }
      if (DAT_00126e76 != 0) goto LAB_000497b6;
    }
    uVar1 = 1;
  }
  lib_hfp_hf_general_operations(uVar1,&DAT_00126e70,0);
  return;
}
