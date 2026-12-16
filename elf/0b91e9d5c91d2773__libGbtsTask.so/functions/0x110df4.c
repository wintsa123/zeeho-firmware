// 功能：处理 AvrcpCtNotiPlaybackStatusInd。
// 名称：handleAvrcpCtNotiPlaybackStatusInd
// 地址：0x110df4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleAvrcpCtNotiPlaybackStatusInd(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;

  iVar2 = __stack_chk_guard;
  iVar5 = avrcpInstData;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,
                        "GOC_BT_AVRCP_CT_NOTI_PLAYBACK_STATUS_IND (status: 0x%02X)\n",
                        *(undefined1 *)(param_1 + 3));
  }
  uVar4 = getIndexFromAvrcpConnId(iVar5,*(undefined1 *)(param_1 + 2));
  if (uVar4 < 3) {
    *(char *)(iVar5 + 0xc) = (char)uVar4;
    *(undefined1 *)(uVar4 * 0xac + iVar5 + 0xbb) = *(undefined1 *)(param_1 + 3);
    cVar1 = *(char *)(param_1 + 3);
    if (cVar1 == '\x01') {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        uVar6 = get_send_streaming_by_sbc();
        __android_log_print(4,&DAT_002fd634,"%s %d get_send_streaming_by_sbc:%d",
                            "handleAvrcpCtNotiPlaybackStatusInd",0x6ec,uVar6);
      }
      iVar3 = get_send_streaming_by_sbc();
      if ((iVar3 == 0) && (iVar3 = get_time_ms(), 800 < (uint)(iVar3 - pause_key_cfm_time))) {
        ap_send_a2dp_streaming(iVar5 + (uVar4 + 0x52) * 8,1);
      }
      if (iVar2 == __stack_chk_guard) {
        start_get_music_info();
        return;
      }
      goto LAB_00110f50;
    }
    if ((((cVar1 == '\0') || (cVar1 == '\x02')) && (iVar3 = get_send_streaming_by_sbc(), iVar3 == 0)
        ) && (iVar3 = get_time_ms(), 1000 < (uint)(iVar3 - play_key_cfm_time))) {
      if (iVar2 == __stack_chk_guard) {
        ap_send_a2dp_streaming(iVar5 + (uVar4 + 0x52) * 8,0);
        return;
      }
      goto LAB_00110f50;
    }
  }
  else {
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
      if (iVar2 == __stack_chk_guard) {
        __android_log_print(6,&DAT_002fd634,0x2ffaf8,"handleAvrcpCtNotiPlaybackStatusInd");
        return;
      }
      goto LAB_00110f50;
    }
  }
  if (iVar2 == __stack_chk_guard) {
    return;
  }
LAB_00110f50:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
