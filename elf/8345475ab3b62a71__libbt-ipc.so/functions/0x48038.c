// 功能：处理 AVRCP 事件回调：按连接/断开/SDP 特性/播放状态/曲目变化等事件更新状态并同步 browsing/coverart 子模块。
// 名称：avrcp_ct_evt_callback
// 地址：0x48038
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void avrcp_ct_evt_callback(undefined4 param_1,undefined1 *param_2,undefined4 param_3)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 uVar6;
  uint uVar7;
  int iVar8;
  sbyte *psVar9;
  bool bVar10;
  undefined4 local_30;
  undefined2 uStack_2c;

  uVar6 = *param_2;
  switch(uVar6) {
  case 1:
    reverse_bd_addr(param_2 + 2,&local_30);
    if (DAT_00126598 < 3) {
      DAT_0012659c = local_30;
      DAT_001265a0 = uStack_2c;
      avrcp_ct_set_state(2);
      uVar6 = *param_2;
      goto switchD_00048052_caseD_8;
    }
    break;
  case 2:
    reverse_bd_addr(param_2 + 3,&local_30);
    if (param_2[2] != '\0') {
      avrcp_ct_set_state(1);
      uVar6 = *param_2;
      goto switchD_00048052_caseD_8;
    }
    DAT_0012659c = local_30;
    DAT_001265a0 = uStack_2c;
    DAT_001265a4 = little_endian_read_16(param_2,9);
    avrcp_ct_set_state(3);
    uVar5 = (uint)DAT_001265a2;
    if ((int)(uVar5 << 0x17) < 0) {
      MessageSendLater(0x3d,0,100);
      uVar5 = (uint)DAT_001265a2;
    }
    goto LAB_000481d2;
  case 3:
    bVar2 = param_2[4];
    uVar4 = little_endian_read_16(param_2,2);
    bw_debug(0,"BLUEWARE_AVCP_DISCONNECTED_IND cid:%04x reason 0x%x.",uVar4,bVar2);
    avrcp_ct_set_state(1);
    uVar4 = bd_addr_to_str(&DAT_0012659c);
    bw_debug(0,"BLUEWARE_AVCP_DISCONNECTED_IND addr %s.",uVar4);
    uVar5 = hfp_sink_get_state();
    bVar10 = 0x15 < bVar2;
    if (bVar2 != 0x16) {
      bVar10 = 1 < uVar5;
    }
    if (bVar10 && (bVar2 != 0x16 && uVar5 != 2)) {
      app_start_connector(&DAT_0012659c,0x80,200);
      uVar6 = *param_2;
      goto switchD_00048052_caseD_8;
    }
    break;
  case 4:
    DAT_001265a2 = little_endian_read_16(param_2,2);
    bw_debug(0,"BLUEWARE_AVCP_SDP_FEATURE_IND:%04x");
    AT_INDICATE_AVRC_REMOTE_FEATURE(&DAT_0012659c,DAT_001265a2);
    uVar5 = (uint)DAT_001265a2;
    if ((int)(uVar5 << 0x17) < 0) {
      MessageSendLater(0x3d,0,100);
      uVar5 = (uint)DAT_001265a2;
    }
LAB_000481d2:
    if ((int)(uVar5 << 0x19) < 0) {
      MessageSendLater(0x3b,0,500);
      uVar6 = *param_2;
      goto switchD_00048052_caseD_8;
    }
    break;
  case 5:
    cVar1 = param_2[2];
    if (cVar1 != '\0') {
      psVar9 = param_2 + 2;
      do {
        psVar9 = psVar9 + 1;
        DAT_001265b0 = DAT_001265b0 | 1 << *psVar9;
        switch(*psVar9) {
        case 1:
        case 8:
        case 0xb:
          lib_avctp_controller_enable_notification(DAT_001265a4);
          break;
        case 2:
          if ((int)((uint)*(ushort *)(theAPP._0_4_ + 0xbc) << 0x19) < 0) {
            lib_avctp_controller_enable_notification(DAT_001265a4,2);
            MessageSendLater(0x3f,0,1000);
          }
        }
      } while (param_2 + (byte)(cVar1 - 1) + 3 != psVar9);
    }
    if ((int)(DAT_001265b0 << 0x1e) < 0) {
      if (DAT_001265a8 == 1) {
        uVar5 = (uint)*(ushort *)(theAPP._0_4_ + 0xbc);
        if ((int)(uVar5 << 0x19) < 0) {
          MessageSendLater(0x39,0,500);
          goto LAB_00048272;
        }
      }
      else {
LAB_00048272:
        uVar5 = (uint)*(ushort *)(theAPP._0_4_ + 0xbc);
      }
      if ((((uVar5 & 0xfff) >> 6 & 0xe) != 0) && (iVar8 = MessageInQueue(0x3a), iVar8 == 0)) {
        MessageSendLater(0x3a,0,((*(ushort *)(theAPP._0_4_ + 0xbc) & 0x3ff) >> 7) * 1000 + 200);
      }
    }
    if ((int)((uint)DAT_001265a2 << 0x17) < 0) {
      MessageSendLater(0x3d,0,100);
      uVar6 = *param_2;
      goto switchD_00048052_caseD_8;
    }
    break;
  case 6:
    if (DAT_00126598 != 3) {
      return;
    }
    uVar5 = (uint)(byte)param_2[2];
    if (uVar5 == 0xff) {
      return;
    }
    if (uVar5 == DAT_001265a8) {
      return;
    }
    DAT_001265a8 = uVar5;
    AT_INDICATE_AVRC_PLAYBACK_STAT(uVar5);
    if ((int)(DAT_001265b0 << 0x1e) < 0) {
      iVar8 = app_is_profile_enabled(0x20);
      if (iVar8 != 0) {
        FUN_00047158(uVar5);
        uVar6 = *param_2;
        goto switchD_00048052_caseD_8;
      }
      if ((int)((uint)*(ushort *)(theAPP._0_4_ + 0xbc) << 0x19) < 0) {
        MessageSendLater(0x39,0,500);
        uVar6 = *param_2;
        goto switchD_00048052_caseD_8;
      }
    }
    break;
  case 7:
    iVar8 = MessageInQueue(0x3f);
    if (iVar8 != 0) {
      bw_debug(0,"MessageCancel EventAvrcpctNotificationTrackchanged");
      MessageCancel(0x3f);
    }
    if ((int)((uint)*(ushort *)(theAPP._0_4_ + 0xbc) << 0x19) < 0) {
      MessageSendLater(0x39,0,500);
      uVar6 = *param_2;
      goto switchD_00048052_caseD_8;
    }
    break;
  default:
    goto switchD_00048052_caseD_8;
  case 9:
    uVar5 = little_endian_read_32(param_2,3);
    uVar7 = little_endian_read_32(param_2,7);
    cVar1 = param_2[2];
    if (((uVar5 < uVar7) && (uVar5 / 1000 != uVar7 / 1000)) || (cVar1 == -1)) {
      bw_debug(0,"invalid_trackstate %d %d %d",cVar1,uVar7,uVar5);
      if (((*(ushort *)(theAPP._0_4_ + 0xbc) & 0x380) != 0) &&
         (iVar8 = MessageInQueue(0x3a), iVar8 == 0)) {
        MessageSendLater(0x3a,0,((*(ushort *)(theAPP._0_4_ + 0xbc) & 0x3ff) >> 7) * 1000);
        uVar6 = *param_2;
        goto switchD_00048052_caseD_8;
      }
    }
    else {
      AT_INDICATE_AVRC_TRACK_STATE(cVar1,uVar7,uVar5);
      if ((*(ushort *)(theAPP._0_4_ + 0xbc) & 0x380) != 0) {
        uVar5 = uVar7 * 0x10624dd3;
        uVar7 = uVar7 % 1000;
        if (uVar7 < 200) {
          iVar8 = 0x41a;
        }
        else {
          uVar5 = uVar7 - 200;
          if (uVar5 < 200) {
            iVar8 = 1000;
          }
          else if (uVar7 - 400 < 200) {
            iVar8 = 0x3b6;
          }
          else if (uVar7 - 600 < 200) {
            iVar8 = 900;
          }
          else {
            iVar8 = 0x352;
          }
        }
        iVar3 = app_is_profile_enabled(0x20,uVar5);
        if (((iVar3 == 0) || (DAT_001265a8 == 1)) &&
           (((*(ushort *)(theAPP._0_4_ + 0xbc) & 0x380) != 0 &&
            (iVar3 = MessageInQueue(0x3a), iVar3 == 0)))) {
          MessageSendLater(0x3a,0,iVar8 * ((*(ushort *)(theAPP._0_4_ + 0xbc) & 0x3ff) >> 7));
          uVar6 = *param_2;
          goto switchD_00048052_caseD_8;
        }
      }
    }
    break;
  case 0xb:
    DAT_001265ac = little_endian_read_16(param_2,2);
    avrcp_ct_perform_operation(0x80);
    uVar6 = *param_2;
    goto switchD_00048052_caseD_8;
  case 0xc:
    uVar5 = (uint)(byte)param_2[2];
    if (uVar5 == 0) {
      uVar7 = (uint)(byte)param_2[3];
      if (uVar7 == 0) {
        return;
      }
LAB_00048456:
      DAT_001265b8._0_4_ = uVar7;
    }
    else {
      uVar7 = (uint)(byte)param_2[3];
      DAT_001265b4 = uVar5;
      if (uVar7 != 0) goto LAB_00048456;
    }
    AT_INDICATE(0x30,"%u,%u\r\n",DAT_001265b4,(uint)DAT_001265b8);
    uVar6 = *param_2;
    goto switchD_00048052_caseD_8;
  case 0xf:
    if (DAT_001265b8._4_4_ == 0) {
      return;
    }
    MessageSendLater(0x37,0,100);
    uVar6 = *param_2;
    goto switchD_00048052_caseD_8;
  case 0x13:
    DAT_001265ae = little_endian_read_16(param_2,2);
  }
  uVar6 = *param_2;
switchD_00048052_caseD_8:
  switch(uVar6) {
  case 5:
  case 7:
  case 8:
  case 0x10:
  case 0x11:
  case 0x12:
    browsing_evt_callback(param_1,param_2,param_3);
    break;
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
    coverart_evt_callback(param_1,param_2,param_3);
    return;
  }
  return;
}
