// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、userpref_read_pair_record、lockdownd_get_value、plist_get_data_val、plist_free，使用字符串 "Pair"，并访问全局量 LAB_0001eebe，根据条件分支处理。
// 名称：FUN_0001ec60
// 地址：0x1ec60
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int FUN_0001ec60(int param_1,int *param_2,char *param_3,int param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  void *pvVar4;
  uint uVar5;
  void *__ptr;
  int iVar6;
  bool bVar7;
  char *pcVar8;
  undefined4 local_48;
  int local_44;
  int local_40;
  void *local_3c;
  void *local_38;
  void *local_34;
  undefined8 local_30;

  if (param_1 == 0) {
    return -1;
  }
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  if (((param_2 == (int *)0x0) || (param_2[4] == 0)) || (param_2[3] == 0)) {
    pvVar4 = (void *)strcmp("Pair",param_3);
    if (pvVar4 != (void *)0x0) {
      userpref_read_pair_record(*(undefined4 *)(param_1 + 0xc),&local_44);
      if (local_44 == 0) {
        return -0x15;
      }
LAB_0001eebe:
      bVar7 = false;
      goto LAB_0001ed40;
    }
    local_30 = 0;
    local_3c = pvVar4;
    local_38 = pvVar4;
    local_34 = pvVar4;
    iVar1 = lockdownd_get_value(param_1,0,"DevicePublicKey",&local_38);
    if (iVar1 == 0) {
      plist_get_data_val(local_38,&local_34,&local_30);
      pvVar4 = local_34;
      uVar2 = (undefined4)local_30;
      plist_free(local_38);
      debug_info_real("pair_record_generate","src/lockdown.c",0x32f,
                      "device public key follows:\n%.*s",uVar2,pvVar4);
      local_44 = plist_new_dict();
      local_30 = CONCAT44(uVar2,pvVar4);
      uVar5 = pair_record_generate_keys_and_certs(local_44,pvVar4,uVar2);
      if (0xfffffffc < uVar5) {
        iVar1 = (int)"lockdown_check_result"[uVar5];
      }
      userpref_read_system_buid(&local_3c);
      iVar6 = local_44;
      if (local_3c != (void *)0x0) {
        uVar2 = plist_new_string();
        plist_dict_set_item(iVar6,"SystemBUID",uVar2);
      }
      __ptr = (void *)generate_uuid();
      pair_record_set_host_id(local_44,__ptr);
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
    }
    else {
      debug_info_real("pair_record_generate","src/lockdown.c",0x32c,
                      "device refused to send public key.");
    }
    if (local_3c != (void *)0x0) {
      free(local_3c);
    }
    if (pvVar4 != (void *)0x0) {
      free(pvVar4);
    }
    if (iVar1 == 0) {
      lockdownd_get_value(param_1,0,"WiFiAddress",&local_40);
      goto LAB_0001eebe;
    }
    iVar6 = local_44;
  }
  else {
    if (((*param_2 == 0) || (param_2[1] == 0)) || (param_2[2] == 0)) {
      return -3;
    }
    iVar1 = plist_new_dict();
    pcVar8 = (char *)*param_2;
    strlen(pcVar8);
    uVar2 = plist_new_data(pcVar8);
    plist_dict_set_item(iVar1,"DeviceCertificate",uVar2);
    pcVar8 = (char *)param_2[1];
    strlen(pcVar8);
    uVar2 = plist_new_data(pcVar8);
    plist_dict_set_item(iVar1,"HostCertificate",uVar2);
    uVar2 = plist_new_string(param_2[3]);
    plist_dict_set_item(iVar1,"HostID",uVar2);
    pcVar8 = (char *)param_2[2];
    strlen(pcVar8);
    uVar2 = plist_new_data(pcVar8);
    plist_dict_set_item(iVar1,"RootCertificate",uVar2);
    uVar2 = plist_new_string(param_2[4]);
    plist_dict_set_item(iVar1,"SystemBUID",uVar2);
    bVar7 = true;
    local_44 = iVar1;
LAB_0001ed40:
    uVar2 = plist_copy(local_44);
    plist_dict_remove_item(uVar2,"RootPrivateKey");
    plist_dict_remove_item(uVar2,"HostPrivateKey");
    local_48 = plist_new_dict();
    FUN_0001e19c(local_48,*(undefined4 *)(param_1 + 0x10));
    plist_dict_set_item(local_48,"PairRecord",uVar2);
    uVar2 = local_48;
    uVar3 = plist_new_string(param_3);
    plist_dict_set_item(uVar2,"Request",uVar3);
    uVar2 = local_48;
    uVar3 = plist_new_string("2");
    plist_dict_set_item(uVar2,"ProtocolVersion",uVar3);
    uVar2 = local_48;
    if (param_4 != 0) {
      uVar3 = plist_copy(param_4);
      plist_dict_set_item(uVar2,"PairingOptions",uVar3);
    }
    iVar1 = lockdownd_send(param_1,local_48);
    plist_free(local_48);
    local_48 = 0;
    if ((iVar1 == 0) && (iVar1 = lockdownd_receive(param_1,&local_48), iVar1 == 0)) {
      iVar6 = strcmp(param_3,"Unpair");
      if (iVar6 == 0) {
        pcVar8 = (char *)0x0;
      }
      else {
        pcVar8 = param_3;
      }
      iVar6 = FUN_0001e4cc(local_48,pcVar8);
      if (iVar6 == 0) {
        pcVar8 = param_3;
        debug_info_real("lockdownd_do_pair","src/lockdown.c",0x3c9,"%s success",param_3);
        if (bVar7) {
          debug_info_real("lockdownd_do_pair","src/lockdown.c",0x3e4,"external pairing mode",pcVar8)
          ;
        }
        else {
          debug_info_real("lockdownd_do_pair","src/lockdown.c",0x3cb,"internal pairing mode",pcVar8)
          ;
          iVar1 = strcmp("Unpair",param_3);
          if (iVar1 == 0) {
            userpref_delete_pair_record(*(undefined4 *)(param_1 + 0xc));
            iVar1 = 0;
          }
          else {
            iVar1 = strcmp("Pair",param_3);
            if (iVar1 == 0) {
              iVar1 = plist_dict_get_item(local_48,"EscrowBag");
              if ((iVar1 != 0) && (iVar6 = plist_get_node_type(), iVar6 == 7)) {
                debug_info_real("lockdownd_do_pair","src/lockdown.c",0x3d4,
                                "Saving EscrowBag from response in pair record");
                iVar6 = local_44;
                uVar2 = plist_copy(iVar1);
                plist_dict_set_item(iVar6,"EscrowBag",uVar2);
              }
              if (local_40 != 0) {
                debug_info_real("lockdownd_do_pair","src/lockdown.c",0x3da,
                                "Saving WiFiAddress from device in pair record");
                iVar1 = local_44;
                uVar2 = plist_copy(local_40);
                plist_dict_set_item(iVar1,"WiFiMACAddress",uVar2);
                plist_free(local_40);
                local_40 = 0;
              }
              userpref_save_pair_record(*(undefined4 *)(param_1 + 0xc),local_44);
              iVar1 = 0;
            }
            else {
              iVar1 = 0;
            }
          }
        }
      }
      else {
        debug_info_real("lockdownd_do_pair","src/lockdown.c",999,"%s failure",param_3);
        iVar1 = plist_dict_get_item(local_48,"Error");
        if (iVar1 != 0) {
          local_34 = (void *)0x0;
          plist_get_string_val(iVar1,&local_34);
          pvVar4 = local_34;
          if (local_34 != (void *)0x0) {
            iVar1 = FUN_0001e1cc(local_34);
            free(pvVar4);
            goto LAB_0001ef5c;
          }
        }
        iVar1 = -4;
      }
LAB_0001ef5c:
      if (local_44 != 0) {
        plist_free();
        local_44 = 0;
      }
      if (local_40 != 0) {
        plist_free();
        local_40 = 0;
      }
      if (param_5 != (undefined4 *)0x0) {
        *param_5 = local_48;
        return iVar1;
      }
      goto LAB_0001eeaa;
    }
    plist_free(local_44);
    iVar6 = local_40;
  }
  if (iVar6 == 0) {
    return iVar1;
  }
LAB_0001eeaa:
  plist_free();
  return iVar1;
}
