// 功能：处理 AvrcpCtGetPlayStatusCfm。
// 名称：handleAvrcpCtGetPlayStatusCfm
// 地址：0x111690
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleAvrcpCtGetPlayStatusCfm(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  void *__s1;
  undefined4 uVar5;
  char *pcVar6;
  char cVar7;
  char *pcVar8;
  int iVar9;

  iVar1 = __stack_chk_guard;
  iVar3 = avrcpInstData;
  uVar2 = getIndexFromAvrcpConnId(avrcpInstData,*(undefined1 *)(param_1 + 2));
  if (uVar2 < 3) {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      __android_log_print(4,&DAT_002fd634,"%s","handleAvrcpCtGetPlayStatusCfm");
    }
    cVar7 = DAT_0046d5a0;
    if (*(char *)(param_1 + 0xc) != DAT_0046d5a0) {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,
                            "CSR_BT_AVRCP_CT_GET_PLAY_STATUS_CFM received; result: 0x%04x (0x%04x)",
                            *(undefined2 *)(param_1 + 0xe),*(undefined2 *)(param_1 + 0x10));
      }
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"  Song length    : %u",*(undefined4 *)(param_1 + 4));
      }
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"  Song position  : %u",*(undefined4 *)(param_1 + 8));
      }
      iVar4 = ap_is_log_enable();
      if (iVar4 != 0) {
        iVar4 = get_log_level();
        cVar7 = *(char *)(param_1 + 0xc);
        if (iVar4 < 2) goto LAB_00111710;
        __android_log_print(4,&DAT_002fd634,"  Play status    : %u");
      }
      cVar7 = *(char *)(param_1 + 0xc);
    }
LAB_00111710:
    if (cVar7 != -1) {
      iVar4 = *(int *)(param_1 + 8);
      if ((iVar4 != -1) || (*(int *)(param_1 + 4) != -1)) {
        if (iVar4 == DAT_0047b0d4) {
          get_play_status_time = 2000;
        }
        else {
          get_play_status_time = 1000;
        }
        iVar9 = iVar3 + (uVar2 + 0x52) * 8;
        DAT_0047b0d0 = *(int *)(param_1 + 4);
        DAT_0047b0d4 = iVar4;
        *(char *)(uVar2 * 0xac + iVar3 + 0xbb) = cVar7;
        DAT_0046d5a0 = cVar7;
        ap_send_music_pos(iVar9,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 4));
        iVar3 = is_a2dp_playing_by_addr(iVar9);
        if ((iVar3 == 0) && (iVar3 = is_a2dp_connected(), iVar3 == 1)) {
          __s1 = (void *)ap_get_customer_id();
          iVar3 = memcmp(__s1,"SUNPLUS-8368-U-RG450",0x14);
          if (iVar3 == 0) {
            iVar3 = ap_is_log_enable();
            if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
              if (iVar1 == __stack_chk_guard) {
                uVar5 = 4;
                pcVar8 = (char *)(uint)*(byte *)(param_1 + 0xc);
                pcVar6 = "not streaming, Play status %d  reject play status callback!!!";
                goto LAB_000dff8c;
              }
              goto LAB_00111812;
            }
            goto switchD_00111780_default;
          }
        }
        switch(*(undefined1 *)(param_1 + 0xc)) {
        case 0:
        case 2:
          iVar3 = get_send_streaming_by_sbc();
          if ((iVar3 == 0) && (iVar3 = get_send_streaming_by_sbc(), iVar3 == 0)) {
            if (iVar1 == __stack_chk_guard) {
              ap_send_a2dp_streaming(iVar9,0);
              return;
            }
            goto LAB_00111812;
          }
          break;
        case 1:
          iVar3 = get_send_streaming_by_sbc();
          if (iVar3 == 0) {
            ap_send_a2dp_streaming(iVar9,1);
          }
          if (ap_send_av_play_status_ex != (code *)0x0) {
            (*ap_send_av_play_status_ex)(iVar9,2);
          }
          if (iVar1 == __stack_chk_guard) {
            start_get_music_info();
            return;
          }
          goto LAB_00111812;
        case 3:
          if (ap_send_av_play_status_ex != (code *)0x0) {
            if (iVar1 == __stack_chk_guard) {
              uVar5 = 3;
LAB_001117f0:
                    /* WARNING: Could not recover jumptable at 0x001117f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*ap_send_av_play_status_ex)(iVar9,uVar5);
              return;
            }
            goto LAB_00111812;
          }
          break;
        case 4:
          if (ap_send_av_play_status_ex != (code *)0x0) {
            if (iVar1 == __stack_chk_guard) {
              uVar5 = 4;
              goto LAB_001117f0;
            }
            goto LAB_00111812;
          }
        }
        goto switchD_00111780_default;
      }
    }
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      if (iVar1 != __stack_chk_guard) goto LAB_00111812;
      pcVar6 = "%s getPlayStatus error";
      goto LAB_001117a8;
    }
  }
  else {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      if (iVar1 != __stack_chk_guard) goto LAB_00111812;
      pcVar6 = "%s connection not found";
LAB_001117a8:
      uVar5 = 6;
      pcVar8 = "handleAvrcpCtGetPlayStatusCfm";
LAB_000dff8c:
      __android_log_print(uVar5,&DAT_002fd634,pcVar6,pcVar8);
      return;
    }
  }
switchD_00111780_default:
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_00111812:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
