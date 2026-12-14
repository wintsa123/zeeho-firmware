// 功能：实现 mobile_image_mounter_hangup：处理相关业务逻辑；调用 pthread_mutex_lock、plist_new_dict、plist_new_string、plist_dict_set_item、property_list_service_send_xml_plist，使用字符串 "Hangup"，根据条件分支处理，读写参数对象字段。
// 名称：mobile_image_mounter_hangup
// 地址：0x1d888
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

int mobile_image_mounter_hangup(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_14;

  if (param_1 == (undefined4 *)0x0) {
    iVar1 = -1;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 1));
    iVar1 = plist_new_dict();
    local_14 = iVar1;
    uVar2 = plist_new_string("Hangup");
    plist_dict_set_item(iVar1,"Command",uVar2);
    iVar1 = property_list_service_send_xml_plist(*param_1,local_14);
    if (iVar1 + 3U < 4) {
      plist_free(local_14);
      if (iVar1 == 0) {
        local_14 = iVar1;
        iVar1 = property_list_service_receive_plist(*param_1,&local_14);
        if (3 < iVar1 + 3U) {
          iVar1 = -0x100;
        }
        if (local_14 != 0) {
          plist_free(local_14);
        }
      }
    }
    else {
      iVar1 = -0x100;
      plist_free(local_14);
    }
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 1));
  }
  return iVar1;
}
