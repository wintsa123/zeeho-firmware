// 功能：实现 sbservices_get_interface_orientation：查询、读取或获取所需数据；调用 plist_new_dict、plist_new_string、plist_dict_set_item、FUN_0001cf58、property_list_service_send_binary_plist，使用字符串 "getInterfaceOrientation"，并访问全局量 LAB_0001d340，根据条件分支处理。
// 名称：sbservices_get_interface_orientation
// 地址：0x1d2a4
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int sbservices_get_interface_orientation(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_1c;
  undefined8 local_18;

  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_2 == (undefined4 *)0x0)) {
    return -1;
  }
  iVar1 = plist_new_dict();
  local_1c = iVar1;
  uVar2 = plist_new_string("getInterfaceOrientation");
  plist_dict_set_item(iVar1,"command",uVar2);
  FUN_0001cf58(param_1);
  iVar1 = property_list_service_send_binary_plist(*param_1,local_1c);
  if (iVar1 + 3U < 4) {
    if (iVar1 == 0) {
      plist_free(local_1c);
      local_1c = iVar1;
      iVar1 = property_list_service_receive_plist(*param_1,&local_1c);
      if (iVar1 + 3U < 4) {
        if ((iVar1 == 0) &&
           (iVar3 = plist_dict_get_item(local_1c,"interfaceOrientation"), iVar3 != 0)) {
          local_18 = 0;
          plist_get_uint_val(iVar3,&local_18);
          *param_2 = (undefined4)local_18;
        }
      }
      else {
        iVar1 = -0x100;
      }
      goto LAB_0001d340;
    }
  }
  else {
    iVar1 = -0x100;
  }
  debug_info_real("sbservices_get_interface_orientation","src/sbservices.c",0xe8,
                  "could not send plist, error %d",iVar1);
LAB_0001d340:
  if (local_1c != 0) {
    plist_free();
  }
  FUN_0001cf84(param_1);
  return iVar1;
}
