// 功能：实现 np_client_free：清理、释放相关资源或注销对象；调用 plist_new_dict、plist_new_string、plist_dict_set_item、property_list_service_send_xml_plist、plist_free，使用字符串 "Shutdown"，根据条件分支处理，读写参数对象字段。
// 名称：np_client_free
// 地址：0x20c04
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 np_client_free(char *param_1,char *param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  char *local_20;
  char *local_1c;

  if (param_1 == (char *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    local_20 = param_1;
    local_1c = param_2;
    pcVar1 = (char *)plist_new_dict();
    local_20 = pcVar1;
    uVar2 = plist_new_string("Shutdown");
    plist_dict_set_item(pcVar1,"Command",uVar2);
    property_list_service_send_xml_plist(*(undefined4 *)param_1,local_20);
    plist_free(local_20);
    pcVar1 = *(char **)(param_1 + 0x1c);
    uVar2 = *(undefined4 *)param_1;
    param_1[0] = '\0';
    param_1[1] = '\0';
    param_1[2] = '\0';
    param_1[3] = '\0';
    if (pcVar1 == (char *)0x0) {
      local_20 = pcVar1;
      property_list_service_receive_plist(uVar2,&local_20);
      if (local_20 != (char *)0x0) {
        local_1c = pcVar1;
        uVar3 = plist_dict_get_item(local_20,"Command");
        iVar4 = plist_get_node_type();
        if (iVar4 == 3) {
          plist_get_string_val(uVar3,&local_1c);
        }
        if ((local_1c == (char *)0x0) || (iVar4 = strcmp(local_1c,"ProxyDeath"), iVar4 != 0)) {
          debug_info_real("np_client_free","src/notification_proxy.c",0x95,
                          "Did not get ProxyDeath but:");
          debug_plist_real("np_client_free","src/notification_proxy.c",0x96,local_20);
        }
        if (local_1c != (char *)0x0) {
          free(local_1c);
        }
        plist_free(local_20);
      }
    }
    else {
      debug_info_real("np_client_free","src/notification_proxy.c",0x84,"joining np callback");
      thread_join(*(undefined4 *)(param_1 + 0x1c));
      thread_free(*(undefined4 *)(param_1 + 0x1c));
      param_1[0x1c] = '\0';
      param_1[0x1d] = '\0';
      param_1[0x1e] = '\0';
      param_1[0x1f] = '\0';
    }
    property_list_service_client_free(uVar2);
    mutex_destroy((pthread_mutex_t *)(param_1 + 4));
    free(param_1);
    uVar2 = 0;
  }
  return uVar2;
}
