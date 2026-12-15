// 功能：处理 HfAudioConnectInd。
// 名称：handleHfAudioConnectInd
// 地址：0x12c01c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleHfAudioConnectInd(int param_1)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  int local_40;

  pcVar9 = __stack_chk_guard;
  iVar8 = hfAppInstData;
  uVar2 = HfFindConIdxFromconId(hfAppInstData,*(undefined4 *)(param_1 + 4));
  if (uVar2 == 0xff) {
    iVar8 = ap_is_log_enable();
    if ((iVar8 != 0) && (iVar8 = get_log_level(), 0 < iVar8)) {
      if (pcVar9 == __stack_chk_guard) {
        uVar4 = 6;
        pcVar7 = "%s unknown connection";
        pcVar9 = "handleHfAudioConnectInd";
LAB_000dff8c:
        __android_log_print(uVar4,&DAT_002fd634,pcVar7,pcVar9);
        return;
      }
      goto LAB_0012c43a;
    }
  }
  else {
    iVar3 = ap_is_log_enable();
    if (iVar3 == 0) {
      iVar11 = uVar2 << 2;
      local_40 = uVar2 << 6;
    }
    else {
      iVar3 = get_log_level();
      iVar11 = uVar2 * 4;
      if (iVar3 < 2) {
        local_40 = uVar2 << 6;
      }
      else {
        local_40 = uVar2 * 0x40;
        iVar3 = hfAppInstData + uVar2 * 0x3b0;
        if (iVar3 == -8) {
          iVar3 = __tls_get_addr(&PTR_0046c7b8);
          builtin_strncpy((char *)(iVar3 + 0xa0),"null",4);
          *(undefined1 *)(iVar3 + 0xa4) = 0;
        }
        else {
          uVar1 = *(ushort *)(iVar3 + 0xe);
          iVar13 = __tls_get_addr(&PTR_0046c7b8);
          snprintf((char *)(iVar13 + 0xa0),0x14,"%04X%02X%06X",(uint)uVar1,
                   (uint)*(byte *)(iVar3 + 0xc),*(uint *)(iVar3 + 8));
        }
        uVar6 = (uint)*(byte *)(param_1 + 0x12);
        uVar5 = (uint)*(ushort *)(param_1 + 0x14);
        iVar3 = __tls_get_addr(&PTR_0046c7b8);
        __android_log_print(4,&DAT_002fd634,"%s addr:%s result:%d airMode=%d",
                            "handleHfAudioConnectInd",iVar3 + 0xa0,uVar5,uVar6);
      }
    }
    iVar13 = ((local_40 - iVar11) - uVar2) * 0x10;
    iVar3 = hfAppInstData + iVar13;
    *(undefined1 *)(iVar3 + 0x3b0) = 0;
    *(undefined1 *)(iVar3 + 0x11) = *(undefined1 *)(param_1 + 0x12);
    if (*(char *)(param_1 + 0x12) == '\x03') {
      ap_send_sco_state(iVar8 + iVar13 + 8,2);
      iVar8 = ap_is_use_i2s();
      if (iVar8 == 0) {
        iVar8 = hfAppInstData + iVar13;
        *(undefined1 *)(iVar8 + 0x267) = 0;
        *(undefined1 *)(iVar8 + 0x2b0) = 0;
        memset((void *)(iVar8 + 0x268),0,0x3c);
        memset((void *)(hfAppInstData + iVar13 + 0x2b1),0,0xf0);
        iVar8 = hfAppInstData + iVar13;
        *(undefined1 *)(iVar8 + 0x2a8) = 0xff;
        *(undefined4 *)(iVar8 + 0x2a4) = 0;
        *(undefined4 *)(iVar8 + 0x3a4) = 0;
        *(undefined1 *)(iVar8 + 0x3a8) = 0;
        mindtree_msbc_config();
        iVar8 = hfAppInstData + iVar13;
        uVar4 = msbc_queue_init(handler_msbc_decoder);
        *(undefined4 *)(iVar8 + 0x2ac) = uVar4;
        iVar8 = hfAppInstData;
        uVar4 = msbc_queue_init(handler_msbc_encoder);
        *(undefined4 *)(iVar8 + iVar13 + 0x3ac) = uVar4;
        iVar8 = ap_is_log_enable();
        if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
          __android_log_print(4,&DAT_002fd634,"%s pcm_dec_qid:%d pcm_enc_qid:%d",
                              "handleHfAudioConnectInd",
                              *(undefined4 *)(iVar13 + hfAppInstData + 0x2ac),
                              *(undefined4 *)(iVar13 + hfAppInstData + 0x3ac));
        }
      }
    }
    else {
      ap_send_sco_state(iVar8 + iVar13 + 8,1);
    }
    iVar3 = ((local_40 - iVar11) - uVar2) * 0x10;
    iVar8 = hfAppInstData + iVar3;
    if (*(int *)(iVar8 + 0x248) == 0) {
      iVar8 = ap_is_log_enable();
    }
    else {
      CsrSchedTimerCancel(*(undefined4 *)(iVar8 + 0x248),0);
      *(undefined4 *)(iVar3 + hfAppInstData + 0x248) = 0;
      iVar8 = ap_is_log_enable();
    }
    if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
      iVar8 = CsrTimeGet(0);
      iVar3 = hfAppInstData + ((local_40 - iVar11) - uVar2) * 0x10;
      __android_log_print(4,&DAT_002fd634,"tuntime:%d,isCallDialByCar:%d,heldstatues:%d",
                          iVar8 - *(int *)(iVar3 + 0x110),*(undefined1 *)(iVar3 + 0x25c),
                          *(undefined4 *)(iVar3 + 0x11c));
    }
    iVar8 = CsrTimeGet(0);
    iVar3 = hfAppInstData + ((local_40 - iVar11) - uVar2) * 0x10;
    if (((((undefined4 *)(iVar8 - *(int *)(iVar3 + 0x110)) < &DAT_000f4240) &&
         (*(int *)(iVar3 + 0x10c) == 1)) && (*(char *)(iVar3 + 0x25c) != '\0')) &&
       (*(int *)(iVar3 + 0x11c) == 0)) {
      if (*(int *)(iVar3 + 0x114) == 0) {
        if (*(char *)(iVar3 + 0x1a9) == '\0') {
          uVar4 = 2;
        }
        else {
          uVar4 = 1;
        }
        hfp_sco_tun_by_answer_type(uVar4,uVar2);
      }
      else {
        hfp_sco_tun_by_answer_type(*(int *)(iVar3 + 0x114),uVar2);
      }
    }
    if (*(int *)(param_1 + 0x14) == 0x100000) {
      iVar8 = ap_is_log_enable();
      if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
        uVar12 = *(undefined4 *)(hfAppInstData + ((local_40 - iVar11) - uVar2) * 0x10 + 0x114);
        uVar10 = *(undefined4 *)(profile_config_logcal_setting + 0x19c);
        uVar4 = hfp_get_active_call();
        __android_log_print(4,&DAT_002fd634,
                            "callsetup_status:%d,goc_config_playPhoneBell:%d,call:%d",uVar12,uVar10,
                            uVar4);
      }
      iVar8 = hfAppInstData;
      uVar4 = CsrTimeGet(0);
      iVar11 = ((local_40 - iVar11) - uVar2) * 0x10;
      iVar3 = *(int *)(hfAppInstData + iVar11 + 0x114);
      *(undefined4 *)(iVar11 + iVar8 + 0x23c) = uVar4;
      if (((iVar3 != 1) || (*(int *)(profile_config_logcal_setting + 0x19c) != 0)) ||
         (iVar8 = hfp_get_active_call(), iVar8 != 0xff)) {
        iVar8 = ap_is_log_enable();
        if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
          __android_log_print(4,&DAT_002fd634,"play phone voice");
        }
        pcVar7 = __stack_chk_guard;
        iVar8 = hfAppInstData;
        if (pcVar9 != __stack_chk_guard) goto LAB_0012c43a;
        uVar2 = uVar2 & 0xffff;
        iVar3 = hfAppInstData + uVar2 * 0x3b0;
        *(undefined4 *)(iVar3 + 0x254) = 0;
        if (*(char *)(iVar3 + 0x10) == '\0') {
          iVar8 = ap_is_log_enable();
          if ((iVar8 != 0) && (iVar8 = get_log_level(), 0 < iVar8)) {
            if (pcVar7 == __stack_chk_guard) {
              uVar4 = 6;
              pcVar7 = "%s audio is off";
              pcVar9 = "handle_delay_start_apm_audio";
              goto LAB_000dff8c;
            }
            goto LAB_001297b8;
          }
        }
        else {
          if ((3 < *(byte *)(iVar3 + 0x264)) || (*(char *)(iVar3 + 0x265) == '\x01')) {
            iVar11 = iVar8 + uVar2 * 0x3b0;
            iVar3 = CsrTimeGet(0);
            if (300000 < (uint)(iVar3 - *(int *)(iVar11 + 0x238))) {
              gbts_apm_start();
              ap_sco_audio_start();
              *(undefined1 *)(iVar11 + 0x3b0) = 1;
              goto LAB_0012972a;
            }
          }
          iVar3 = ap_is_log_enable();
          if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
            __android_log_print(4,&DAT_002fd634,"delay 500ms start apm");
          }
          uVar4 = CsrSchedTimerSet("izeof",&DAT_001297e1,uVar2,0);
          *(undefined4 *)(iVar8 + uVar2 * 0x3b0 + 0x254) = uVar4;
        }
LAB_0012972a:
        if (pcVar7 == __stack_chk_guard) {
          return;
        }
LAB_001297b8:
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      iVar8 = ap_is_log_enable();
      if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
        if (pcVar9 == __stack_chk_guard) {
          uVar4 = 4;
          pcVar7 = "play local ring";
          pcVar9 = __stack_chk_guard;
          goto LAB_000dff8c;
        }
        goto LAB_0012c43a;
      }
    }
  }
  if (pcVar9 == __stack_chk_guard) {
    return;
  }
LAB_0012c43a:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
