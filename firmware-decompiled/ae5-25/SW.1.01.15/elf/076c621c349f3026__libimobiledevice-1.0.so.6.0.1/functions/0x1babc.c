// 功能：功能未能确认；可见对 plist_new_dict、plist_new_string 的调用。
// 名称：np_post_notification
// 地址：0x1babc
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

int np_post_notification(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_2 == 0 || param_1 == (undefined4 *)0x0) {
    iVar3 = -1;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 1));
    uVar1 = plist_new_dict();
    uVar2 = plist_new_string("PostNotification");
    plist_dict_set_item(uVar1,"Command",uVar2);
    uVar2 = plist_new_string(param_2);
    plist_dict_set_item(uVar1,"Name",uVar2);
    iVar3 = property_list_service_send_xml_plist(*param_1,uVar1);
    if (3 < iVar3 + 3U) {
      iVar3 = -0x100;
    }
    plist_free(uVar1);
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 1));
  }
  return iVar3;
}
