// 功能：实现 device_link_service_version_exchange：处理相关业务逻辑；调用 property_list_service_receive_plist、FUN_0001c940、strcmp、free、plist_array_get_size，使用字符串 "Did not receive initial message from device!"，并访问全局量 LAB_0001ca58，根据条件分支处理。
// 名称：device_link_service_version_exchange
// 地址：0x1ca20
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4
device_link_service_version_exchange
          (undefined4 *param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,
          uint param_6)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  bool bVar7;
  uint uVar8;
  int local_40;
  char *local_3c;
  undefined8 local_38;
  undefined8 local_30;

  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  local_40 = 0;
  local_3c = (char *)0x0;
  iVar1 = property_list_service_receive_plist(*param_1,&local_40);
  if (iVar1 != 0) {
    uVar5 = 0xa1;
    pcVar6 = "Did not receive initial message from device!";
    goto LAB_0001ca58;
  }
  FUN_0001c940(local_40,&local_3c);
  pcVar6 = local_3c;
  if ((local_3c == (char *)0x0) ||
     (pcVar2 = (char *)strcmp(local_3c,"DLMessageVersionExchange"), pcVar2 != (char *)0x0)) {
    uVar5 = 0xa7;
    pcVar6 = "Did not receive DLMessageVersionExchange from device!";
  }
  else {
    free(pcVar6);
    local_3c = pcVar2;
    uVar3 = plist_array_get_size(local_40);
    if (2 < uVar3) {
      iVar1 = plist_array_get_item(local_40,1);
      iVar4 = plist_array_get_item(local_40,2);
      local_38 = 0;
      local_30 = 0;
      if (iVar1 != 0) {
        plist_get_uint_val(iVar1,&local_38);
      }
      if (iVar4 != 0) {
        plist_get_uint_val(iVar4,&local_30);
      }
      bVar7 = local_38._4_4_ <= param_4;
      if (param_4 == local_38._4_4_) {
        bVar7 = (uint)local_38 <= param_3;
      }
      if (!bVar7) {
        uVar5 = 0xbf;
        pcVar6 = "Version mismatch: device=(%lld,%lld) > expected=(%lld,%lld)";
        uVar3 = (uint)local_38;
        uVar8 = local_38._4_4_;
LAB_0001cb26:
        debug_info_real("device_link_service_version_exchange","src/device_link_service.c",uVar5,
                        pcVar6,uVar3,uVar8,(uint)local_30,local_30._4_4_,param_3,param_4,param_5,
                        param_6);
        uVar5 = 0xfffffffc;
        goto LAB_0001cb2e;
      }
      if (local_38._4_4_ == param_4 && (uint)local_38 == param_3) {
        bVar7 = local_30._4_4_ <= param_6;
        if (param_6 == local_30._4_4_) {
          bVar7 = (uint)local_30 <= param_5;
        }
        if (!bVar7) {
          uVar5 = 0xc3;
          pcVar6 = "WARNING: Version mismatch: device=(%lld,%lld) > expected=(%lld,%lld)";
          uVar3 = param_3;
          uVar8 = param_4;
          goto LAB_0001cb26;
        }
      }
      plist_free(local_40);
      iVar1 = plist_new_array();
      local_40 = iVar1;
      uVar5 = plist_new_string("DLMessageVersionExchange");
      plist_array_append_item(iVar1,uVar5);
      iVar1 = local_40;
      uVar5 = plist_new_string("DLVersionsOk");
      plist_array_append_item(iVar1,uVar5);
      iVar1 = local_40;
      uVar5 = plist_new_uint(param_3,param_4);
      plist_array_append_item(iVar1,uVar5);
      iVar1 = property_list_service_send_binary_plist(*param_1,local_40);
      if (iVar1 == 0) {
        plist_free(local_40);
        local_40 = iVar1;
        iVar1 = property_list_service_receive_plist(*param_1,&local_40);
        if (iVar1 == 0) {
          FUN_0001c940(local_40,&local_3c);
          if (local_3c != (char *)0x0) {
            iVar1 = strcmp(local_3c,"DLMessageDeviceReady");
            uVar5 = 0;
            if (iVar1 == 0) goto LAB_0001cb2e;
          }
          uVar5 = 0xde;
          pcVar6 = "Did not get DLMessageDeviceReady!";
          goto LAB_0001ca90;
        }
        uVar5 = 0xd8;
        pcVar6 = "Error when receiving DLMessageDeviceReady!";
      }
      else {
        uVar5 = 0xcf;
        pcVar6 = "Error when sending DLVersionsOk";
      }
LAB_0001ca58:
      debug_info_real("device_link_service_version_exchange","src/device_link_service.c",uVar5,
                      pcVar6);
      uVar5 = 0xfffffffd;
      goto LAB_0001cb2e;
    }
    uVar5 = 0xb0;
    pcVar6 = "DLMessageVersionExchange has unexpected format!";
  }
LAB_0001ca90:
  debug_info_real("device_link_service_version_exchange","src/device_link_service.c",uVar5,pcVar6);
  uVar5 = 0xfffffffe;
LAB_0001cb2e:
  if (local_3c != (char *)0x0) {
    free(local_3c);
  }
  if (local_40 != 0) {
    plist_free();
  }
  return uVar5;
}
