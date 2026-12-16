// 功能：AVRCP 播放状态指示：输出 0x35 号 AT 文本并记录播放状态，按 profile 开关与当前 a2dp/播放状态过滤后通过 mBTAudioCbk 上报 EVENT_AUDIO_PLAY_STATUS_IND。
// 名称：AT_INDICATE_AVRC_PLAYBACK_STAT
// 地址：0x3f5e0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void AT_INDICATE_AVRC_PLAYBACK_STAT(uint param_1)

{
  int iVar1;
  undefined4 local_28 [2];
  undefined4 local_20 [3];

  AT_INDICATE(0x35,&DAT_00095964,param_1);
  iVar1 = avrcp_ct_get_connected_device(local_20);
  if (iVar1 == 0) {
    a2dp_sink_get_connected_device(local_20);
  }
  local_28[0] = local_20[0];
  DAT_000d7638 = param_1;
  iVar1 = app_is_profile_enabled(0x20);
  if (iVar1 != 0) {
    bw_debug("[AT]\t",
             "AT_INDICATE_AVRC_PLAYBACK_STAT EVENT_AUDIO_PLAY_STATUS_IND g_a2dp_state %d playstat %d."
             ,DAT_000d763c);
    if ((DAT_000d7638 & 0xfffffffd) == 0) {
      DAT_000d7638 = 0;
    }
    if ((mBTAudioCbk != (int *)0x0) && (*mBTAudioCbk != 0)) {
      bw_debug("[IF]\t","CB: %s->%s:%s","mBTAudioCbk","hAudioCbk","EVENT_AUDIO_PLAY_STATUS_IND");
      (*(code *)*mBTAudioCbk)(local_28,1,&DAT_000d7638);
      return;
    }
LAB_0003f70a:
    bw_debug("[IF]\t","%s CB: is NULL","AT_INDICATE_AVRC_PLAYBACK_STAT");
    return;
  }
  if (DAT_000d7638 == 2) {
    DAT_000d7638 = 0;
  }
  bw_debug("[AT]\t",
           "AT_INDICATE_AVRC_PLAYBACK_STAT EVENT_AUDIO_PLAY_STATUS_IND g_a2dp_state %d playstat %d %d."
           ,DAT_000d763c,DAT_000d7638,DAT_000fc6d0);
  if (DAT_000d7638 == 0) {
    if (DAT_000fc6d0 != 0) {
      return;
    }
    if ((mBTAudioCbk == (int *)0x0) || (*mBTAudioCbk == 0)) goto LAB_0003f70a;
    bw_debug("[IF]\t","CB: %s->%s:%s","mBTAudioCbk","hAudioCbk","EVENT_AUDIO_PLAY_STATUS_IND");
  }
  else {
    if (DAT_000d7638 != 1) {
      return;
    }
    if ((mBTAudioCbk == (int *)0x0) || (*mBTAudioCbk == 0)) goto LAB_0003f70a;
    bw_debug("[IF]\t","CB: %s->%s:%s","mBTAudioCbk","hAudioCbk","EVENT_AUDIO_PLAY_STATUS_IND");
  }
  (*(code *)*mBTAudioCbk)(local_28,1,&DAT_000d7638);
  return;
}
