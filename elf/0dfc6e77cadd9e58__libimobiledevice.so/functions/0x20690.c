// 功能：实现 file_relay_request_sources_timeout：执行同步、等待或加解锁操作；调用 plist_new_array、plist_new_string、plist_array_append_item、plist_new_dict、plist_dict_set_item，使用字符串 "Sources"，并访问全局量 LAB_00020756，根据条件分支处理。
// 名称：file_relay_request_sources_timeout
// 地址：0x20690
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4
file_relay_request_sources_timeout(int *param_1,int *param_2,undefined4 *param_3,char *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  undefined4 *local_20;
  char *local_1c;

  if ((((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_2 == (int *)0x0)) || (*param_2 == 0))
  {
    return 0xffffffff;
  }
  *param_3 = 0;
  local_20 = param_3;
  local_1c = param_4;
  uVar1 = plist_new_array();
  param_2 = param_2 + -1;
  while (param_2 = param_2 + 1, *param_2 != 0) {
    uVar3 = plist_new_string();
    plist_array_append_item(uVar1,uVar3);
  }
  local_20 = (undefined4 *)plist_new_dict();
  plist_dict_set_item(local_20,"Sources",uVar1);
  puVar2 = (undefined4 *)property_list_service_send_xml_plist(*param_1,local_20);
  if (puVar2 == (undefined4 *)0x0) {
    plist_free(local_20);
    local_20 = puVar2;
    pcVar6 = (char *)property_list_service_receive_plist_with_timeout(*param_1,&local_20,param_4);
    if (pcVar6 == (char *)0x0) {
      if (local_20 == (undefined4 *)0x0) {
        debug_info_real("file_relay_request_sources_timeout","src/file_relay.c",0x62,
                        "ERROR: Did not receive any plist!");
LAB_00020756:
        uVar1 = 0xfffffffe;
      }
      else {
        pcVar4 = (char *)plist_dict_get_item(local_20,"Error");
        if (pcVar4 == (char *)0x0) {
          iVar5 = plist_dict_get_item(local_20,"Status");
          if (iVar5 == 0) {
            debug_info_real("file_relay_request_sources_timeout","src/file_relay.c",0x81,
                            "ERROR: Unexpected plist received!");
            debug_plist_real("file_relay_request_sources_timeout","src/file_relay.c",0x82,local_20);
            goto LAB_00020756;
          }
          local_1c = pcVar4;
          plist_get_string_val(iVar5,&local_1c);
          pcVar6 = local_1c;
          if (local_1c == (char *)0x0) {
            uVar1 = 0x8a;
            pcVar6 = "ERROR: Could not get \'Acknowledged\' string!";
            goto LAB_00020812;
          }
          iVar5 = strcmp(local_1c,"Acknowledged");
          if (iVar5 == 0) {
            free(pcVar6);
            *param_3 = **(undefined4 **)*param_1;
            uVar1 = 0;
            goto LAB_000206fc;
          }
          debug_info_real("file_relay_request_sources_timeout","src/file_relay.c",0x8f,
                          "ERROR: Did not receive \'Acknowledged\' but \'%s\'",pcVar6);
        }
        else {
          local_1c = pcVar6;
          plist_get_string_val(pcVar4,&local_1c);
          pcVar6 = local_1c;
          if (local_1c != (char *)0x0) {
            iVar5 = strcmp(local_1c,"InvalidSource");
            if (iVar5 == 0) {
              uVar1 = 0xfffffffc;
              debug_info_real("file_relay_request_sources_timeout","src/file_relay.c",0x6d,
                              "ERROR: One or more given sources are invalid!");
            }
            else {
              iVar5 = strcmp(pcVar6,"StagingEmpty");
              if (iVar5 == 0) {
                uVar1 = 0xfffffffb;
                debug_info_real("file_relay_request_sources_timeout","src/file_relay.c",0x70,
                                "ERROR: StagingEmpty - No data available!");
              }
              else {
                iVar5 = strcmp(pcVar6,"PermissionDenied");
                if (iVar5 == 0) {
                  uVar1 = 0xfffffffa;
                  debug_info_real("file_relay_request_sources_timeout","src/file_relay.c",0x73,
                                  "ERROR: Permission denied.");
                }
                else {
                  uVar1 = 0xffffff00;
                  debug_info_real("file_relay_request_sources_timeout","src/file_relay.c",0x76,
                                  "ERROR: Unknown error \'%s\'",pcVar6);
                }
              }
            }
            free(local_1c);
            goto LAB_000206fc;
          }
          uVar1 = 0x7a;
          pcVar6 = "ERROR: Could not get error message!";
LAB_00020812:
          debug_info_real("file_relay_request_sources_timeout","src/file_relay.c",uVar1,pcVar6);
        }
        uVar1 = 0xffffff00;
      }
      goto LAB_000206fc;
    }
    uVar1 = 0x5c;
    pcVar6 = "ERROR: Could not receive answer from device!";
  }
  else {
    uVar1 = 0x54;
    pcVar6 = "ERROR: Could not send request to device!";
  }
  debug_info_real("file_relay_request_sources_timeout","src/file_relay.c",uVar1,pcVar6);
  uVar1 = 0xfffffffd;
LAB_000206fc:
  if (local_20 != (undefined4 *)0x0) {
    plist_free();
  }
  return uVar1;
}
