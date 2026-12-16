// 功能：实现 misagent_install：处理相关业务逻辑；调用 plist_get_node_type、plist_new_dict、plist_new_string、plist_dict_set_item、plist_copy，使用字符串 "Install"，根据条件分支处理，读写参数对象字段。
// 名称：misagent_install
// 地址：0x211f8
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int misagent_install(int *param_1,int param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  int local_1c [2];

  if ((((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_2 == 0)) ||
     (iVar3 = plist_get_node_type(param_2), iVar3 != 7)) {
    iVar3 = -1;
  }
  else {
    param_1[1] = -0x100;
    iVar3 = plist_new_dict();
    local_1c[0] = iVar3;
    uVar1 = plist_new_string("Install");
    plist_dict_set_item(iVar3,"MessageType",uVar1);
    iVar3 = local_1c[0];
    uVar1 = plist_copy(param_2);
    plist_dict_set_item(iVar3,"Profile",uVar1);
    iVar3 = local_1c[0];
    uVar1 = plist_new_string("Provisioning");
    plist_dict_set_item(iVar3,"ProfileType",uVar1);
    iVar3 = property_list_service_send_xml_plist(*param_1,local_1c[0]);
    if (3 < iVar3 + 3U) {
      iVar3 = -0x100;
    }
    plist_free(local_1c[0]);
    local_1c[0] = 0;
    if (iVar3 == 0) {
      iVar3 = property_list_service_receive_plist(*param_1,local_1c);
      if (iVar3 + 3U < 4) {
        if (iVar3 == 0) {
          if (local_1c[0] == 0) {
            debug_info_real("misagent_install","src/misagent.c",0x9b,"could not get response plist")
            ;
            return -0x100;
          }
          iVar3 = FUN_00021144(local_1c[0],param_1 + 1);
          plist_free(local_1c[0]);
          return iVar3;
        }
      }
      else {
        iVar3 = -0x100;
      }
      uVar1 = 0x97;
      pcVar2 = "could not receive response, error %d";
    }
    else {
      uVar1 = 0x91;
      pcVar2 = "could not send plist, error %d";
    }
    debug_info_real("misagent_install","src/misagent.c",uVar1,pcVar2,iVar3);
  }
  return iVar3;
}
