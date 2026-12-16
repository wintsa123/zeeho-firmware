// 功能：查询音频播放状态：把地址转字符串写日志并读取 AVRCP 播放状态写入输出参数。
// 名称：BTAudioMgr_getAudioStatus
// 地址：0x37560
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BTAudioMgr_getAudioStatus(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  uVar1 = bd_addr_to_str();
  bw_debug("[IF]\t","%s,%s","BTAudioMgr_getAudioStatus",uVar1);
  uVar1 = avrcp_ct_get_playback_state();
  *param_2 = uVar1;
  return 0;
}
