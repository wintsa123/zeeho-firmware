// 功能：推进 A2DP Sink 状态机：登记/注销服务和事件通知、更新 profile 状态，并在各状态启动连接器或 AVRCP/HFP 联动。
// 名称：a2dp_sink_set_state
// 地址：0x45fe4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void a2dp_sink_set_state(uint param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  int local_28;
  ushort local_24;

  uVar1 = DAT_00126500;
  iVar2 = app_is_profile_enabled(0x20);
  if (iVar2 == 0 || uVar1 == param_1) {
    return;
  }
  uVar6 = 0;
  uVar7 = uVar1;
  if (param_1 == 0) {
    if (uVar1 != 1) goto LAB_00046014;
    pcVar4 = (char *)get_global_config(0x16);
    if (*pcVar4 != '\0') {
      pcVar4 = (char *)get_global_config(0x16);
      lVar5 = strtol(pcVar4,(char **)0x0,10);
      if (lVar5 == 1) {
        uVar7 = 1;
        uVar6 = param_1;
        goto LAB_00046018;
      }
    }
    uVar7 = 1;
    a2dp_sink_service_regiser(0);
    uVar6 = 0;
  }
  else if (param_1 == 1) {
    MessageCancel(0x36);
    MessageCancel(0x34);
    if (uVar1 == 0) {
      local_28 = 0x35020000;
      local_24 = (ushort)(byte)(*(byte *)(theAPP._0_4_ + 0xbe) >> 6 | 1);
      lib_avdtp_init(a2dp_codec_handle_audio_data,1,&local_28);
      pcVar4 = (char *)get_global_config(0x16);
      if (*pcVar4 == '\0') {
LAB_000462a6:
        a2dp_sink_service_regiser(1);
      }
      else {
        pcVar4 = (char *)get_global_config(0x16);
        lVar5 = strtol(pcVar4,(char **)0x0,10);
        if (lVar5 != 1) goto LAB_000462a6;
      }
      uVar6 = 0;
      uVar7 = 0;
    }
    else if (uVar1 == 2) {
      uVar6 = (ushort)theAPP._22_2_ & 0x20;
      if (((byte)theAPP[0x16] & 0x20) != 0) {
        uVar6 = hfp_sink_get_state();
        if (uVar6 < 3) {
          iVar2 = mem_is_zero(0xfc658,6);
          if ((iVar2 == 0) && (iVar2 = memcmp(theAPP + 0x18,&DAT_000931d8,6), iVar2 != 0)) {
            DAT_00126504 = theAPP._24_4_;
            DAT_00126508 = theAPP._28_2_;
          }
        }
        else {
          hfp_sink_get_connected_device(&DAT_00126504);
        }
        pcVar4 = (char *)get_global_config(0x16);
        if (*pcVar4 != '\0') {
          pcVar4 = (char *)get_global_config(0x16);
          lVar5 = strtol(pcVar4,(char **)0x0,10);
          if (lVar5 == 1) {
            uVar6 = 0;
            uVar7 = 2;
            goto LAB_000461e2;
          }
        }
        uVar6 = 0;
        app_start_connector(&DAT_00126504,0x20,3000);
        uVar7 = 2;
      }
    }
    else if ((2 < (int)uVar1) && (DAT_0012650d == '\b')) {
      app_stop_connector(0x20);
      pcVar4 = (char *)get_global_config(0x16);
      if (*pcVar4 != '\0') {
        pcVar4 = (char *)get_global_config(0x16);
        lVar5 = strtol(pcVar4,(char **)0x0,10);
        if (lVar5 == 1) {
          uVar6 = param_1;
          goto LAB_000461e2;
        }
      }
      app_start_connector(&DAT_00126504,0x20,10000);
      uVar6 = 1;
    }
LAB_000461e2:
    theAPP._12_2_ = theAPP._12_2_ & 0xffdf;
  }
  else {
    if (param_1 != 2) {
      if (2 < (int)param_1) {
        app_stop_connector(0x20);
        avrcp_ct_refresh_playback_status(param_1,&DAT_00126504);
        if ((int)uVar1 < 3) {
          pcVar4 = (char *)get_global_config(0x16);
          if (*pcVar4 != '\0') {
            pcVar4 = (char *)get_global_config(0x16);
            lVar5 = strtol(pcVar4,(char **)0x0,10);
            if (lVar5 == 1) {
              a2dp_sink_service_regiser(0);
            }
          }
          _DAT_0012650c = 0;
          theAPP._12_2_ = theAPP._12_2_ | 0x20;
          app_refresh_paired_list(&DAT_00126504);
          iVar2 = app_is_profile_enabled(8);
          if (iVar2 != 0) {
            uVar3 = bd_addr_to_str(&DAT_00126504);
            bw_debug(0,"current a2dp addr %s",uVar3);
            iVar2 = hfp_sink_get_connected_device(&local_28);
            if (iVar2 == 0) {
              bw_debug(0,"connect hfp use a2dp addr");
              app_start_connector(&DAT_00126504,8,2000);
            }
            else {
              uVar3 = bd_addr_to_str(&local_28);
              bw_debug(0,"current hfp addr %s",uVar3);
              if ((local_28 != DAT_00126504) || (local_24 != DAT_00126508)) {
                MessageSendLater(0x31,0);
                app_start_connector(&local_28,0x20,2000);
              }
            }
          }
        }
      }
      DAT_00126500 = param_1;
      bw_debug(0,"a2dp_sink_set_state[%u]:[%u]",uVar1,param_1);
      if (param_1 == 5) {
        lib_gap_switch_role(&DAT_00126504,1);
        MessageCancel(0x36);
        MessageSendLater(0x32,0);
        uVar6 = 0;
      }
      else {
        uVar6 = 0;
      }
      goto joined_r0x000460b0;
    }
    iVar2 = app_check_paired_device_of_addr(&DAT_00126504,&local_28);
    if ((iVar2 == 0) || (-1 < (short)local_28)) {
      lib_avdtp_set_max_bitpool(0x35);
    }
    else {
      lib_avdtp_set_max_bitpool(0x23);
    }
LAB_00046014:
    uVar6 = 0;
  }
LAB_00046018:
  DAT_00126500 = param_1;
  bw_debug(0,"a2dp_sink_set_state[%u]:[%u]",uVar7,param_1);
joined_r0x000460b0:
  if (uVar1 == 5) {
    MessageSendLater(0x33,0);
    app_update_profile_state(0x20,5,param_1 & 0xff,0,&DAT_00126504);
  }
  else {
    app_update_profile_state(0x20,uVar1 & 0xff,param_1 & 0xff,0,&DAT_00126504);
    if (2 < (int)param_1 && (int)uVar7 < 3) {
      iVar2 = lib_gap_get_remote_device_name(&DAT_00126504);
      if (iVar2 == 0) {
        uVar3 = bd_addr_to_str(&DAT_00126504);
        AT_INDICATE(0x1c,&DAT_00096154,uVar3);
      }
      else {
        uVar3 = bd_addr_to_str(&DAT_00126504);
        AT_INDICATE(0x1c,"%s%c%s\r\n",uVar3,0xff,iVar2);
      }
    }
  }
  if (uVar6 == 0) {
    return;
  }
  uVar3 = bd_addr_to_str(&DAT_00126504);
  AT_INDICATE(0x33,&DAT_00096154,uVar3);
  return;
}
