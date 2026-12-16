// 功能：实现 misagent_copy：复制、移动或整理数据；调用 plist_new_dict、plist_new_string、plist_dict_set_item、property_list_service_send_xml_plist、plist_free，使用字符串 "MessageType"，并访问全局量 DAT_00026118，根据条件分支处理。
// 名称：misagent_copy
// 地址：0x1f518
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

int misagent_copy(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint local_1c;

  if (param_1 != (int *)0x0) {
    uVar4 = (uint)(param_2 == (undefined4 *)0x0);
    if (*param_1 == 0) {
      uVar4 = 1;
    }
    if (uVar4 == 0) {
      param_1[1] = -0x100;
      uVar1 = plist_new_dict();
      local_1c = uVar1;
      uVar2 = plist_new_string(&DAT_00026118);
      plist_dict_set_item(uVar1,"MessageType",uVar2);
      uVar1 = local_1c;
      uVar2 = plist_new_string("Provisioning");
      plist_dict_set_item(uVar1,"ProfileType",uVar2);
      iVar3 = property_list_service_send_xml_plist(*param_1,local_1c);
      if (3 < iVar3 + 3U) {
        plist_free(local_1c);
        return -0x100;
      }
      plist_free(local_1c);
      if (iVar3 != 0) {
        return iVar3;
      }
      local_1c = uVar4;
      iVar3 = property_list_service_receive_plist(*param_1,&local_1c);
      if (iVar3 + 3U < 4) {
        if (iVar3 != 0) {
          return iVar3;
        }
        if (local_1c != 0) {
          iVar3 = FUN_0001f370(local_1c,param_1 + 1);
          if (iVar3 == 0) {
            plist_dict_get_item(local_1c,"Payload");
            uVar2 = plist_copy();
            *param_2 = uVar2;
          }
          plist_free(local_1c);
          return iVar3;
        }
      }
      return -0x100;
    }
  }
  return -1;
}
