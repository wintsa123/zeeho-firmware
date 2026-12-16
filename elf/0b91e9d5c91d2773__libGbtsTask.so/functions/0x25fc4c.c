// 功能：处理 hci_cs_fail。
// 名称：handle_hci_cs_fail
// 地址：0x25fc4c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handle_hci_cs_fail(int param_1,int param_2)

{
  undefined1 uVar1;
  ushort uVar2;
  int iVar3;
  undefined1 auStack_34 [2];
  undefined1 local_32;
  undefined2 local_30;
  undefined1 auStack_2c [4];
  ushort local_28;
  undefined1 local_26;
  undefined4 local_24;
  int local_1c;

  uVar2 = *(ushort *)(param_1 + 4);
  uVar1 = *(undefined1 *)(param_1 + 2);
  local_1c = __stack_chk_guard;
  if (uVar2 == 0x41f) goto LAB_0025fdf2;
  if (uVar2 < 0x420) {
    if (uVar2 == 0x411) {
      dm_sm_hci_auth_failure(*(undefined2 *)(param_2 + 4),uVar1);
      goto LAB_0025fcc6;
    }
    if (0x411 < uVar2) {
      if (uVar2 == 0x419) {
        Send_DM_HCI_Remote_Name_Cfm(uVar1,param_2 + 4,0);
        goto LAB_0025fcc6;
      }
      if (uVar2 < 0x41a) {
        if ((uVar2 != 0x415) && (uVar2 != 0x417)) {
          if (uVar2 == 0x413) {
            iVar3 = ap_is_log_enable();
            if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
              __android_log_print(4,&DAT_002fd634,"HCI_SET_CONN_ENCRYPTION");
            }
            goto LAB_0025fdd4;
          }
          goto LAB_0025fca8;
        }
      }
      else if (uVar2 == 0x41c) {
        dm_sm_hci_remote_host_supported_features(*(undefined2 *)(param_2 + 4),uVar1,0);
      }
      else if ((uVar2 != 0x41d) && (uVar2 != 0x41b)) goto LAB_0025fca8;
LAB_0025fdf2:
      dm_unhandled_command(param_2,uVar1);
      goto LAB_0025fcc6;
    }
    if (uVar2 == 0x406) {
      iVar3 = dm_acl_find_by_handle(*(undefined2 *)(param_2 + 4));
      if (iVar3 == 0) {
        iVar3 = dm_sync_find_by_handle(*(undefined2 *)(param_2 + 4),0);
        if (iVar3 != 0) {
          dm_sync_hci_disconnect_failure
                    (*(undefined2 *)(param_2 + 4),uVar1,*(undefined1 *)(param_2 + 6));
        }
      }
      else {
        dm_acl_hci_disconnect_failure(*(undefined2 *)(param_2 + 4),*(undefined1 *)(param_2 + 6));
      }
      goto LAB_0025fcc6;
    }
    if (uVar2 < 0x407) {
      if (uVar2 == 0x401) goto LAB_0025fdf2;
      if (uVar2 == 0x405) {
        tpbdaddr_copy_from_bd_addr(auStack_2c,0,0,param_2 + 4);
        dm_acl_hci_connect_failed(auStack_2c,uVar1);
        goto LAB_0025fcc6;
      }
    }
    else {
      if (uVar2 == 0x40a) goto LAB_0025fcc6;
      if (uVar2 == 0x40f) {
        local_30 = *(undefined2 *)(param_2 + 4);
        local_32 = uVar1;
        iVar3 = dm_acl_find_by_handle(local_30);
        if (iVar3 == 0) {
          dm_sync_hci_connection_packet_type_changed(auStack_34);
        }
        else {
          tbdaddr_copy_to_bd_addr(auStack_2c,iVar3 + 8);
          DM_SendBDADDRCommandComplete(0x353,local_32,auStack_2c);
        }
        goto LAB_0025fcc6;
      }
      if (uVar2 == 0x409) {
        CsrGeneralWarningWithInfo
                  (0,0x301,0,"BLUESTACK_WARNING",
                   "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/core_stack/hci/blue_stack/dm/dm_hci_interface_han_cc_cs.c"
                   ,0x77);
        goto LAB_0025fcc6;
      }
    }
  }
  else {
    if (uVar2 == 0x80b) {
      dm_acl_hci_role_change(param_2 + 4,uVar1,0);
      goto LAB_0025fcc6;
    }
    if (uVar2 < 0x80c) {
      if (uVar2 == 0x801) {
LAB_0025fe86:
        Send_DM_Mode_Change_Event(uVar1,param_2 + 8,0);
        goto LAB_0025fcc6;
      }
      if (uVar2 < 0x802) {
        if (uVar2 == 0x429) {
          dm_sync_hci_connect_response_failed(param_2 + 4,uVar1,1);
          goto LAB_0025fcc6;
        }
        if (uVar2 == 0x42a) {
          dm_sync_hci_connect_response_failed(param_2 + 4,uVar1,0);
          goto LAB_0025fcc6;
        }
        if (uVar2 == 0x428) {
          dm_sync_hci_connect_failed(*(undefined2 *)(param_2 + 4),uVar1,1);
          goto LAB_0025fcc6;
        }
      }
      else if (0x802 < uVar2) {
        if (uVar2 < 0x807) {
          iVar3 = dm_acl_find_connected_by_bd_addr(param_2 + 8);
          if (iVar3 != 0) {
            dm_acl_hci_mode_change(iVar3,uVar1,*(undefined1 *)(iVar3 + 0x24),0);
            goto LAB_0025fcc6;
          }
          goto LAB_0025fe86;
        }
        if (uVar2 == 0x807) goto LAB_0025fdf2;
      }
    }
    else {
      if (uVar2 == 0x200d) {
        tpbdaddr_copy_from_bd_addr(auStack_2c,1,*(undefined1 *)(param_2 + 9),param_2 + 0xc);
        dm_acl_hci_connect_failed(auStack_2c,uVar1);
        goto LAB_0025fcc6;
      }
      if (uVar2 < 0x200e) {
        if (uVar2 == 0xc53) {
          iVar3 = ap_is_log_enable();
          if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
            __android_log_print(4,&DAT_002fd634,"HCI_REFRESH_ENCRYPTION_KEY");
          }
          dm_unhandled_command(param_2,uVar1);
          dm_sm_hci_enc_complete(*(undefined2 *)(param_2 + 4),uVar1,1);
          goto LAB_0025fcc6;
        }
        if ((uVar2 == 0xc5f) || (uVar2 == 0x810)) goto LAB_0025fdf2;
      }
      else {
        if (uVar2 == 0x2016) goto LAB_0025fdf2;
        if (uVar2 == 0x2019) {
          iVar3 = ap_is_log_enable();
          if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
            __android_log_print(4,&DAT_002fd634,"HCI_ULP_START_ENCRYPTION");
          }
LAB_0025fdd4:
          dm_sm_hci_enc_complete(*(undefined2 *)(param_2 + 4),uVar1,0);
          goto LAB_0025fcc6;
        }
        if (uVar2 == 0x2013) {
          send_dm_ble_update_connection_parameters_cfm(uVar1,param_2 + 8);
          goto LAB_0025fcc6;
        }
      }
    }
  }
LAB_0025fca8:
  local_24 = 0;
  local_28 = uVar2;
  local_26 = uVar1;
  if ((*(byte *)(param_2 + 2) & 1) == 0) {
    handle_hci_cc_bluestack(auStack_2c,param_2);
  }
  else {
    handle_hci_cc_application();
  }
LAB_0025fcc6:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
