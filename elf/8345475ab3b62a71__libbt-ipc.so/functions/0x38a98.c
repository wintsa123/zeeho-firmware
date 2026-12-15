// 功能：Blueware HCI 事件分发主回调：按事件类型分派 HFP/A2DP/AVRCP/SPP/IAP/AAP/HID/PBAP 回调，并处理 HCI 状态变化、地址更新、ACL 连接、配对/加密、查询结果、PIN 码和测试结果等子事件。
// 名称：FUN_00038a98
// 地址：0x38a98
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_00038a98(int param_1,undefined1 *param_2,undefined4 param_3)

{
  undefined1 uVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  size_t sVar9;
  uint uVar10;
  uint uVar11;
  undefined4 local_20;
  undefined2 local_1c;

  if (param_1 == 0x10) {
    if ((int)((uint)*(ushort *)(theAPP._0_4_ + 0xb8) << 0x1c) < 0) {
      hfp_sink_evt_callback();
      return;
    }
    return;
  }
  if (param_1 == 0x11) {
    if (param_2[2] == '\x01') {
      a2dp_sink_evt_callback();
      return;
    }
    return;
  }
  if (param_1 == 0x13) {
    if ((int)((uint)*(ushort *)(theAPP._0_4_ + 0xb8) << 0x18) < 0) {
      avrcp_ct_evt_callback();
      return;
    }
    return;
  }
  if (param_1 == 0x1d) {
    spp_evt_callback();
    iap_evt_callback(0x1d,param_2,param_3);
    aap_evt_callback(0x1d,param_2,param_3);
    return;
  }
  if (param_1 == 0x1f) {
    hid_kbd_evt_callback();
    return;
  }
  if (param_1 == 0x1a) {
    pbapc_evt_callback();
    return;
  }
  if (param_1 != 6) {
    return;
  }
  switch(*param_2) {
  case 1:
    bw_debug(0,"BLUEWARE_HCI_STATE_CHANGED_IND:%u",param_2[2]);
    if (param_2[2] == '\x02') {
      MessageCancel(7);
      MessageCancel(8);
      MessageCancel(4);
      AT_INDICATE_INIT_COMPLETE();
      iVar7 = app_get_database();
      theAPP[0x35] = app_decrypt_ciphertext(iVar7 + 4);
      theAPP[0x14] = (undefined1)((*(byte *)(theAPP._0_4_ + 0xb4) & 0x1f) >> 2);
      theAPP._8_4_ = (*(byte *)(theAPP._0_4_ + 0xb7) & 0xf) >> 1;
      uVar3 = get_global_config(2);
      AT_INDICATE(3,"%s,V%u.%u.%u\r\n",uVar3,6,2,8);
      AT_INDICATE(4,&DAT_00095964,*(undefined2 *)(theAPP._0_4_ + 0xb8));
      spp_set_state(1);
      iap_set_state(1);
      aap_set_state(1);
      le_peripheral_set_state(1);
      le_central_set_state(1);
      hid_kbd_set_state(1);
      a2dp_sink_set_state(1);
      avrcp_ct_set_state(1);
      hfp_sink_set_state(1);
      pbapc_set_state(1);
      app_set_state(0x8001);
      lib_gap_refresh_local_device_name();
      if ((int)((uint)*(byte *)(theAPP._0_4_ + 0xb4) << 0x1e) < 0) {
        app_set_state(6);
      }
      iVar7 = app_get_database();
      iVar8 = app_get_database();
      uVar3 = bd_addr_to_str(iVar8 + 0x18);
      iVar8 = app_get_database();
      uVar10 = *(byte *)(theAPP._0_4_ + 0xbc) & 1;
      uVar11 = (uint)*(ushort *)(iVar8 + 0xb8);
      bw_debug(0,"[BLUEWARE:ON][NAME:%s][MAC:%s][PROFILES:%d][RECONNECT:%d]",iVar7 + 0x24,uVar3,
               uVar11,uVar10);
      if (pre_set_local_name[0] != '\0') {
        bw_debug(0,"pre_set_local_name:%s",pre_set_local_name,pre_set_local_name[0],uVar11,uVar10);
        sVar9 = strlen(pre_set_local_name);
        cmdLocalNameSetting(pre_set_local_name,sVar9 & 0xffff,0);
      }
      if ((int)((uint)*(byte *)(theAPP._0_4_ + 0xbc) << 0x1f) < 0) {
        app_poweron_reconnet_start();
      }
    }
    else if (param_2[2] == '\0') {
      app_reset_state(1);
    }
    break;
  case 2:
    iVar7 = get_bt_nvm_database();
    if ((*(ushort *)(iVar7 + 200) & 0x2124) != 0) {
      reverse_bd_addr(param_2 + 2,&local_20);
      nvm_update_bd_addr(&local_20);
      uVar10 = local_20 & 0xff;
      if ((uVar10 + 0x24 & 0xff) < 2) {
        if ((local_20._1_1_ != '\r') || (local_20._2_1_ != '0')) goto LAB_00038f52;
      }
      else if ((uVar10 == 0x78) || (uVar10 == 0xf9)) {
        if ((local_20._1_1_ != -0x61) || (local_20._2_1_ != '8')) goto LAB_00038f52;
      }
      else if (((uVar10 != 0x20) && (uVar10 != 0xe1)) ||
              ((local_20._1_1_ != -0x68 || (local_20._2_1_ != -0x72)))) {
LAB_00038f52:
        theAPP[0x35] = 0;
        iVar7 = app_get_database();
        builtin_strncpy((char *)(iVar7 + 0x24),"Feas",4);
        builtin_strncpy((char *)(iVar7 + 0x28),"ycom",4);
        builtin_strncpy((char *)(iVar7 + 0x2c),"Blue",4);
        builtin_strncpy((char *)(iVar7 + 0x30),"ware",4);
        builtin_strncpy((char *)(iVar7 + 0x34),"Test",4);
        builtin_strncpy((char *)(iVar7 + 0x38),"Ver",4);
      }
    }
    iVar7 = app_get_database();
    lib_gap_le_set_own_address(iVar7 + 0x1e);
    if (theAPP[0x44] != '\0') {
      return;
    }
    goto LAB_00038dce;
  case 3:
    bw_debug(0,"BLUEWARE_HCI_TRANSPORT_PEER_RESET");
    MessageSendLater(8,0,300);
    break;
  case 4:
    bw_debug(0,"BLUEWARE_HCI_CONN_NR_CHANGED_IND %u",param_2[2]);
    AT_INDICATE_CONN_NR(param_2[2]);
    break;
  case 5:
    reverse_bd_addr(param_2 + 3,&local_20);
    uVar1 = param_2[2];
    uVar3 = bd_addr_to_str(&local_20);
    bw_debug(0,"BLUEWARE_HCI_ACL_CONN_CHANGED_IND %u,%s",uVar1,uVar3);
    AT_INDICATE_ACL_STATUS(param_2[2],&local_20);
    if (param_2[2] == '\0') {
      lib_sdp_client_clean_queue(&local_20);
      iVar7 = memcmp(theAPP + 0x2a,&local_20,6);
      if (iVar7 == 0) {
        AT_INDICATE_DEVICE_PAIRED(0xfc66a,8);
        theAPP._42_4_ = 0;
        theAPP._46_2_ = 0;
      }
    }
    else {
      if ((((*(byte *)(theAPP._0_4_ + 0xb7) & 0xf0) != 0) &&
          (uVar10 = app_count_paired_device(), *(byte *)(theAPP._0_4_ + 0xb7) >> 4 <= uVar10)) &&
         (iVar7 = app_check_paired_device_of_addr(&local_20,0), iVar7 == 0)) {
        uVar3 = bd_addr_to_str(&local_20);
        uVar4 = app_count_paired_device();
        bw_debug(0,"no paired record for :%s,disconnect %d/%d",uVar3,uVar4,
                 *(byte *)(theAPP._0_4_ + 0xb7) >> 4);
        lib_gap_disconnect_by_address(0xff,&local_20);
      }
      uVar10 = hfp_sink_get_state();
      if ((1 < uVar10) &&
         ((iVar7 = hfp_sink_get_connecting_device(&local_20), iVar7 != 0 ||
          (iVar7 = hfp_sink_get_connected_device(&local_20), iVar7 != 0)))) {
        bw_debug(0,"disconnect other device as connection in progress");
        lib_gap_disconnect_except_address(&local_20);
      }
    }
    break;
  case 6:
    bw_debug(0,"BLUEWARE_DUT_TEST_RESULT_IND %u",param_2[2]);
    AT_INDICATE_TEST_RESULT(param_2[2]);
    break;
  case 7:
    reverse_bd_addr(param_2 + 2,&local_20);
    uVar3 = bd_addr_to_str(&local_20);
    bw_debug(0,"BLUEWARE_HCI_ROLE_CHANGED_IND,addr:%s,role:%u",uVar3,param_2[8]);
    break;
  case 8:
    bw_debug(0,"BLUEWARE_HCI_ENCRYPTION_CHANGED_IND,enable:%d",param_2[2]);
    if (param_2[2] != '\0') {
      little_endian_read_16(param_2,3);
      le_central_indicate_encryption();
    }
    break;
  case 9:
    if (theAPP[0x44] != '\0' || param_2[2] != '\0') {
      return;
    }
LAB_00038dce:
    theAPP._60_4_ = 0;
    break;
  case 10:
    if (theAPP[0x44] == '\0') {
      theAPP._60_4_ = 0;
    }
    reverse_bd_addr(param_2 + 3,&local_20);
    cVar2 = param_2[2];
    uVar3 = bd_addr_to_str(&local_20);
    bw_debug(0,"BLUEWARE_HCI_REMOTE_RSSI_IND %d,%s",(int)cVar2,uVar3);
    break;
  case 0xb:
    hfp_sink_send_sco();
    break;
  case 0xc:
    MessageCancel(0x20);
    MessageCancel(0x1f);
    reverse_bd_addr(param_2 + 2,&local_20);
    iVar7 = app_get_database();
    bw_debug(0,"BLUEWARE_GAP_PIN_CODE_REQUEST_IND:%s",iVar7 + 0x62);
    iVar7 = app_get_database();
    lib_gap_pin_code_response(&local_20,iVar7 + 0x62);
    break;
  case 0xd:
    reverse_bd_addr(param_2 + 2,&local_20);
    uVar3 = bd_addr_to_str(&local_20);
    uVar4 = little_endian_read_32(param_2,8);
    bw_debug(0,"BLUEWARE_GAP_PAIR_USER_CONFIRM_REQ_IND,addr:%s,numberic:%d",uVar3,uVar4);
    uVar3 = little_endian_read_32(param_2,8);
    AT_INDICATE_DEVICE_PAIRING(&local_20,uVar3);
    goto LAB_00038cfa;
  case 0xe:
    reverse_bd_addr(param_2 + 2,&local_20);
    uVar3 = bd_addr_to_str(&local_20);
    uVar4 = little_endian_read_32(param_2,8);
    bw_debug(0,"BLUEWARE_GAP_PAIR_PASSKEY_NOTIFICATION_ID,addr:%s,numberic:%d",uVar3,uVar4);
LAB_00038cfa:
    theAPP._46_2_ = local_1c;
    theAPP._42_4_ = local_20;
    break;
  case 0xf:
    theAPP._42_4_ = 0;
    theAPP._46_2_ = 0;
    reverse_bd_addr(param_2 + 3,&local_20);
    bw_debug(0,"BLUEWARE_GAP_SIMPLE_PAIR_RESULT_IND %02X",param_2[2]);
    AT_INDICATE_DEVICE_PAIRED(&local_20,param_2[2]);
    if (param_2[2] == '\0') {
      iVar7 = lib_gap_get_remote_cod(&local_20);
      if (iVar7 != 0) {
        iVar8 = get_bt_tdl_instance();
        (**(code **)(iVar8 + 0x1c))(&local_20,iVar7);
      }
      uVar10 = local_20 & 0xff;
      if ((uVar10 + 0x24 & 0xff) < 2) {
        if ((local_20._1_1_ == '\r') && (local_20._2_1_ == '0')) {
          return;
        }
      }
      else if ((uVar10 == 0x78) || (uVar10 == 0xf9)) {
        if ((local_20._1_1_ == -0x61) && (local_20._2_1_ == '8')) {
          return;
        }
      }
      else if ((((uVar10 == 0xe1) || (uVar10 == 0x20)) && (local_20._1_1_ == -0x68)) &&
              (local_20._2_1_ == -0x72)) {
        return;
      }
      iVar7 = app_is_profile_enabled(8);
      if ((iVar7 == 0) || (iVar7 = hfp_sink_get_state(), iVar7 != 1)) {
        iVar7 = app_is_profile_enabled(0x20);
        if ((iVar7 != 0) && (iVar7 = a2dp_sink_get_state(), iVar7 == 1)) {
          app_start_connector(&local_20,0x20,3000);
        }
      }
      else {
        app_start_connector(&local_20,8,3000);
      }
    }
    else if (param_2[2] == '\x05') {
      hfp_sink_abort_connecting(&local_20);
    }
    break;
  case 0x10:
    reverse_bd_addr(param_2 + 3,&local_20);
    uVar1 = param_2[2];
    uVar3 = bd_addr_to_str(&local_20);
    bw_debug(0,"BLUEWARE_GAP_BOND_RESULT_IND %02X,%s",uVar1,uVar3);
    if (param_2[2] != '\0') {
      AT_INDICATE_BOND_RESULT(&local_20,1,0);
    }
    break;
  case 0x11:
    uVar1 = param_2[2];
    uVar3 = little_endian_read_16(param_2,3);
    uVar4 = little_endian_read_16(param_2,5);
    uVar5 = little_endian_read_16(param_2,7);
    uVar6 = little_endian_read_16(param_2,9);
    le_central_conn_update_response(uVar1,uVar3,uVar4,uVar5,uVar6);
    break;
  case 0x12:
    bw_debug(0,"BLUEWARE_INQURIY_SCAN_RESULT_IND");
    app_handle_inquiry_scan_result(param_2,param_3);
    break;
  case 0x13:
    bw_debug(0,"BLUEWARE_INQURIY_SCAN_COMPLETE_IND:%02X",param_2[2]);
    app_handle_inquiry_scan_complete();
    break;
  case 0x16:
    uVar1 = param_2[2];
    uVar3 = little_endian_read_32(param_2,3);
    uVar4 = little_endian_read_16(param_2,7);
    bw_debug(0,"BLUEWARE_CORE_CLOCK_IND:role=%u,clock=%d,Accuracy=%d",uVar1,uVar3,uVar4);
    break;
  case 0x19:
    bw_debug(0,"BLUEWARE_CSR8x11_TEST_RESULT_IND,id:%d,ret:%d",param_2[2],param_2[3]);
    break;
  case 0x1a:
    theAPP._56_4_ = little_endian_read_32(param_2,2);
  }
  return;
}
