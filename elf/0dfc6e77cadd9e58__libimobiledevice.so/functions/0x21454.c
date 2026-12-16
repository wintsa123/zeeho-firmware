// 功能：实现 misagent_copy_all：复制、移动或整理数据；调用 plist_new_dict、plist_new_string、plist_dict_set_item、property_list_service_send_xml_plist、plist_free，使用字符串 "CopyAll"，根据条件分支处理，读写参数对象字段。
// 名称：misagent_copy_all
// 地址：0x21454
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int misagent_copy_all(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int local_1c [2];

  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_2 == (undefined4 *)0x0)) {
    iVar1 = -1;
  }
  else {
    param_1[1] = -0x100;
    iVar1 = plist_new_dict();
    local_1c[0] = iVar1;
    uVar2 = plist_new_string("CopyAll");
    plist_dict_set_item(iVar1,"MessageType",uVar2);
    iVar1 = local_1c[0];
    uVar2 = plist_new_string("Provisioning");
    plist_dict_set_item(iVar1,"ProfileType",uVar2);
    iVar1 = property_list_service_send_xml_plist(*param_1,local_1c[0]);
    if (3 < iVar1 + 3U) {
      iVar1 = -0x100;
    }
    plist_free(local_1c[0]);
    local_1c[0] = 0;
    if (iVar1 == 0) {
      iVar1 = property_list_service_receive_plist(*param_1,local_1c);
      if (iVar1 + 3U < 4) {
        if (iVar1 == 0) {
          if (local_1c[0] == 0) {
            debug_info_real("misagent_copy_all","src/misagent.c",0xe7,"could not get response plist"
                           );
            return -0x100;
          }
          iVar1 = FUN_00021144(local_1c[0],param_1 + 1);
          if (iVar1 == 0) {
            plist_dict_get_item(local_1c[0],"Payload");
            uVar2 = plist_copy();
            *param_2 = uVar2;
          }
          plist_free(local_1c[0]);
          return iVar1;
        }
      }
      else {
        iVar1 = -0x100;
      }
      uVar2 = 0xe3;
      pcVar3 = "could not receive response, error %d";
    }
    else {
      uVar2 = 0xdd;
      pcVar3 = "could not send plist, error %d";
    }
    debug_info_real("misagent_copy_all","src/misagent.c",uVar2,pcVar3,iVar1);
  }
  return iVar1;
}
