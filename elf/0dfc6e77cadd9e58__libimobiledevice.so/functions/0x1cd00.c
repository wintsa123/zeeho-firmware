// 功能：实现 device_link_service_send_ping：设置、写入或发送数据；调用 plist_new_array、plist_new_string、plist_array_append_item、property_list_service_send_binary_plist、plist_free，使用字符串 "DLMessagePing"，根据条件分支处理，读写参数对象字段。
// 名称：device_link_service_send_ping
// 地址：0x1cd00
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 device_link_service_send_ping(int *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;

  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_2 == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar1 = plist_new_array();
    uVar2 = plist_new_string("DLMessagePing");
    plist_array_append_item(uVar1,uVar2);
    uVar2 = plist_new_string(param_2);
    plist_array_append_item(uVar1,uVar2);
    iVar3 = property_list_service_send_binary_plist(*param_1,uVar1);
    if (iVar3 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0xfffffffd;
    }
    plist_free(uVar1);
  }
  return uVar2;
}
