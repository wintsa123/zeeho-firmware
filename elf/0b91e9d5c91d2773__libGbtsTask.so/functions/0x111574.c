// 功能：处理 AvrcpCtNotiPlaybackPosInd。
// 名称：handleAvrcpCtNotiPlaybackPosInd
// 地址：0x111574
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleAvrcpCtNotiPlaybackPosInd(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar3 = avrcpInstData;
  uVar2 = getIndexFromAvrcpConnId(avrcpInstData,*(undefined1 *)(param_1 + 2));
  if (uVar2 < 3) {
    *(char *)(iVar3 + 0xc) = (char)uVar2;
    DAT_0047b0d4 = *(undefined4 *)(param_1 + 4);
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      __android_log_print(4,&DAT_002fd634,"GOC_BT_AVRCP_CT_NOTI_PLAYBACK_POS_IND (position: %d)",
                          *(undefined4 *)(param_1 + 4));
    }
    iVar4 = ap_is_send_playing();
    if ((iVar4 != 0) && (DAT_0047b0d0 != -1)) {
      if (iVar1 == __stack_chk_guard) {
        ap_send_music_pos(iVar3 + (uVar2 + 0x52) * 8,*(undefined4 *)(param_1 + 4));
        return;
      }
      goto LAB_00111630;
    }
  }
  else {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      if (iVar1 == __stack_chk_guard) {
        __android_log_print(6,&DAT_002fd634,0x2ffaf8,"handleAvrcpCtNotiPlaybackPosInd");
        return;
      }
      goto LAB_00111630;
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_00111630:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
