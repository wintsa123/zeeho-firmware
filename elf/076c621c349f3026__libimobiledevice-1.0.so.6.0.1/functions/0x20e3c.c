// 功能：实现 webinspector_send：设置、写入或发送数据；调用 plist_to_bin、plist_new_dict、plist_new_data、plist_dict_set_item、property_list_service_send_binary_plist，使用字符串 "WIRFinalMessageKey"，根据条件分支处理，包含循环遍历。
// 名称：webinspector_send
// 地址：0x20e3c
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

int webinspector_send(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  void *local_28;
  uint local_24 [2];

  iVar5 = 0;
  local_28 = (void *)0x0;
  local_24[0] = 0;
  plist_to_bin(param_2,&local_28,local_24);
  if ((local_28 != (void *)0x0) && (local_24[0] != 0)) {
    while( true ) {
      if (local_24[0] < 0x1fa0) {
        uVar2 = plist_new_dict();
        uVar3 = plist_new_data((int)local_28 + iVar5,local_28,local_24[0],0);
        plist_dict_set_item(uVar2,"WIRFinalMessageKey",uVar3);
        uVar1 = local_24[0];
        local_24[0] = 0;
      }
      else {
        uVar2 = plist_new_dict();
        uVar3 = plist_new_data((int)local_28 + iVar5,local_28,0x1fa0,0);
        uVar1 = 0x1fa0;
        plist_dict_set_item(uVar2,"WIRPartialMessageKey",uVar3);
        local_24[0] = local_24[0] - 0x1fa0;
      }
      iVar5 = iVar5 + uVar1;
      iVar4 = property_list_service_send_binary_plist(*param_1,uVar2);
      if (6 < iVar4 + 6U) break;
      plist_free(uVar2);
      if (iVar4 != 0) {
        return iVar4;
      }
      if (local_24[0] == 0) {
        free(local_28);
        return 0;
      }
    }
    plist_free(uVar2);
  }
  return -0x100;
}
