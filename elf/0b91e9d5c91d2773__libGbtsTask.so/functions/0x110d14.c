// 功能：处理 AvrcpCtNotiTrackChangedInd。
// 名称：handleAvrcpCtNotiTrackChangedInd
// 地址：0x110d14
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleAvrcpCtNotiTrackChangedInd(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;

  iVar2 = avrcpInstData;
  local_24 = __stack_chk_guard;
  iVar1 = getIndexFromAvrcpConnId(avrcpInstData,*(undefined1 *)(param_1 + 2));
  if (iVar1 == 3) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,0x2ffaf8,"handleAvrcpCtNotiTrackChangedInd");
    }
  }
  else {
    *(char *)(iVar2 + 0xc) = (char)iVar1;
    local_28 = 0;
    local_2c = 0;
    last_track_change_time = get_time_ms();
    DAT_0047b0d4 = 0;
    CsrBtAvrcpAppCtGetAttributesReqSend
              (iVar2,*(undefined2 *)(iVar2 + 0xe),*(undefined1 *)(iVar1 * 0xac + iVar2 + 0x18),0xfe,
               &local_2c,0,0xff);
    start_get_play_status();
    ap_send_avrcp_current_playing_uid(iVar2 + (iVar1 + 0x52) * 8,param_1 + 3);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
