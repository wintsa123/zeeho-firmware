// 功能：处理 hci_cc_bluestack。
// 名称：handle_hci_cc_bluestack
// 地址：0x25f848
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handle_hci_cc_bluestack(int param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined2 *puVar5;
  undefined1 auStack_30 [12];
  int local_24;

  uVar4 = (uint)*(ushort *)(param_1 + 4);
  bVar1 = *(byte *)(param_2 + 2);
  puVar5 = *(undefined2 **)(param_1 + 8);
  cVar2 = *(char *)(param_1 + 6);
  local_24 = __stack_chk_guard;
  if (uVar4 == 0xc7a) {
    dm_sm_hci_write_secure_connections_host_support_cc(cVar2);
    goto LAB_0025f8d6;
  }
  if (uVar4 < 0xc7b) {
    if (uVar4 == 0xc03) goto LAB_0025f8d6;
    if (uVar4 < 0xc04) {
      if (uVar4 < 0x431) {
        if (((uVar4 < 0x42b) && (uVar4 != 0x408)) && ((uVar4 < 0x408 || (3 < uVar4 - 0x40b))))
        goto LAB_0025fa44;
        goto LAB_0025f8d6;
      }
      if (uVar4 == 0x80d) goto LAB_0025f8d6;
      if (uVar4 < 0x80e) {
        uVar4 = uVar4 - 0x433;
        goto joined_r0x0025fa60;
      }
      if (uVar4 != 0xc01) goto LAB_0025fa44;
      if ((3 < (ushort)LYMCB._0_2_ >> 10) &&
         (((ushort)LYMCB._0_2_ >> 10 == 4 || ((int)((uint)(ushort)LYMCB._2_2_ << 0x1d) < 0))))
      goto LAB_0025f8d6;
    }
    else {
      if (uVar4 == 0xc33) {
        if (cVar2 != '\0') {
          CsrGeneralWarningWithInfo
                    (0,0x302,0,"BLUESTACK_WARNING",
                     "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/core_stack/hci/blue_stack/dm/dm_hci_interface_han_cc_cs.c"
                     ,0x1da);
        }
        goto LAB_0025f8d6;
      }
      if (uVar4 < 0xc34) {
        if (uVar4 != 0xc1a) {
          if (uVar4 < 0xc1b) {
            if (uVar4 != 0xc12) goto LAB_0025fa44;
          }
          else if (uVar4 == 0xc20) {
            if ((bVar1 & 4) != 0) {
              dm_sm_hci_auth_enable(cVar2);
            }
            iVar3 = ap_is_log_enable();
            if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
              __android_log_print(4,&DAT_002fd634,
                                  "%s HCI_WRITE_AUTH_ENABLE sender:0x%x,status:%d,auth_enable:%d",
                                  "handle_hci_cc_bluestack",bVar1,cVar2,*(undefined1 *)(param_2 + 4)
                                 );
            }
            if ((bVar1 & 2) != 0) {
              dm_acl_hci_auth_enable_cc(cVar2,*(undefined1 *)(param_2 + 4));
            }
          }
          else {
            if (uVar4 != 0xc22) goto LAB_0025fa44;
            dm_sm_hci_write_enc_mode_complete(cVar2);
          }
        }
        goto LAB_0025f8d6;
      }
      if (uVar4 == 0xc53) {
        iVar3 = ap_is_log_enable();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
          __android_log_print(4,&DAT_002fd634,"HCI_REFRESH_ENCRYPTION_KEY handle:0x%04X,status:0x%x"
                              ,*(undefined2 *)(param_2 + 4),cVar2);
        }
        dm_unhandled_command(param_2,cVar2);
        dm_sm_hci_enc_complete(*(undefined2 *)(param_2 + 4),cVar2,1);
        goto LAB_0025f8d6;
      }
      if (uVar4 < 0xc54) {
        if (uVar4 != 0xc35) goto LAB_0025fa44;
        CsrGeneralWarningWithInfo
                  (0,0x306,0,"BLUESTACK_WARNING",
                   "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/core_stack/hci/blue_stack/dm/dm_hci_interface_han_cc_cs.c"
                   ,0x1e3);
        goto LAB_0025f8d6;
      }
      if (uVar4 == 0xc56) {
        dm_sm_hci_write_simple_pairing_mode_cc(cVar2);
        goto LAB_0025f8d6;
      }
      if (uVar4 != 0xc6d) goto LAB_0025fa44;
    }
    LYM_Set_BT_Version_CFM(cVar2);
  }
  else {
    if (uVar4 == 0x2003) {
      if (cVar2 == '\0' && puVar5 != (undefined2 *)0x0) {
        LYM_ULP_Store_Local_Supported_Features(puVar5);
      }
      goto LAB_0025f8d6;
    }
    if (uVar4 < 0x2004) {
      if (uVar4 == 0x1009) {
        tbdaddr_copy_from_public_bd_addr(auStack_30,puVar5);
        dm_own_addrt_set(auStack_30);
      }
      else if (uVar4 < 0x100a) {
        if (uVar4 == 0x1001) {
          LYM_Set_Local_Version_Supported(puVar5);
        }
        else if (uVar4 < 0x1002) {
          if (uVar4 != 0xc7c) goto LAB_0025fa44;
          dm_sm_write_authenticated_payload_timeout_cc(param_2 + 8,cVar2);
        }
        else if (uVar4 == 0x1003) {
          LYM_Store_Local_Supported_Features(puVar5);
        }
        else {
          if (uVar4 != 0x1005) goto LAB_0025fa44;
          if (cVar2 == '\0') {
            LYM_Buffer_Size_Ind(puVar5);
          }
          else {
            CsrGeneralWarningWithInfo
                      (0,0x302,0,"BLUESTACK_WARNING",
                       "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/core_stack/hci/blue_stack/dm/dm_hci_interface_han_cc_cs.c"
                       ,0x267);
          }
        }
      }
      else if (uVar4 == 0x1804) {
        dm_sm_hci_write_simple_pairing_debug_mode_cc(cVar2);
      }
      else if (uVar4 < 0x1805) {
        if (uVar4 != 0x1408) goto LAB_0025fa44;
        dm_sm_read_encryption_key_size_cc(cVar2,puVar5);
      }
      else if (uVar4 != 0x2001) {
        if (uVar4 != 0x2002) goto LAB_0025fa44;
        LYM_ULP_Buffer_Size_Ind(*puVar5,*(undefined1 *)(puVar5 + 1));
      }
      goto LAB_0025f8d6;
    }
    if (uVar4 == 0x2017) {
      sm_aes_handle_encrypt_result(cVar2,puVar5);
      goto LAB_0025f8d6;
    }
    if (uVar4 < 0x2018) {
      if (uVar4 == 0x200a) {
        dm_acl_ulp_set_enable_advertise_cc(param_1,bVar1);
        goto LAB_0025f8d6;
      }
      if (0x200a < uVar4) {
        if ((uVar4 != 0x200c) && (uVar4 != 0x200e)) goto LAB_0025fa44;
        goto LAB_0025f8d6;
      }
      if (uVar4 == 0x2006) {
        iVar3 = ap_is_log_enable();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
          __android_log_print(4,&DAT_002fd634,"not dm_acl_ulp_set_advert_param_cc");
        }
        goto LAB_0025f8d6;
      }
      goto LAB_0025fa44;
    }
    if (uVar4 < 0x201a) goto LAB_0025fa44;
    if (uVar4 < 0x201c) goto LAB_0025f8d6;
    uVar4 = uVar4 - 0x2020;
joined_r0x0025fa60:
    if (1 < uVar4) {
LAB_0025fa44:
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
        __android_log_print(6,&DAT_002fd634,"unkown opcode:%04x",*(undefined2 *)(param_1 + 4));
      }
                    /* WARNING: Subroutine does not return */
      CsrPanic(1,0,"BLUESTACK_PANIC");
    }
  }
LAB_0025f8d6:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
