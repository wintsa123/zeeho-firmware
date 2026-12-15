// 功能：实现 np_notifier：处理相关业务逻辑；调用 debug_info_real、FUN_00020988、property_list_service_receive_plist_with_timeout、plist_dict_get_item、plist_get_node_type，使用字符串 "np_notifier"，并访问全局量 LAB_00020b54，根据条件分支处理。
// 名称：np_notifier
// 地址：0x209e0
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 np_notifier(undefined4 *param_1)

{
  char *__s1;
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  void *pvVar4;
  int iVar5;
  int *piVar6;
  int local_2c;
  char *local_28;
  void *local_24;

  if (param_1 != (undefined4 *)0x0) {
    debug_info_real("np_notifier","src/notification_proxy.c",0x13f,"starting callback.");
    while( true ) {
      piVar6 = (int *)*param_1;
      if (*piVar6 == 0) break;
      local_2c = 0;
      FUN_00020988(piVar6);
      iVar2 = property_list_service_receive_plist_with_timeout(*piVar6,&local_2c,500);
      if (iVar2 == -5) {
        iVar2 = 0;
        debug_info_real("np_get_notification","src/notification_proxy.c",0x104,
                        "NotificationProxy: no notification received!");
      }
      else if (iVar2 != 0) {
        debug_info_real("np_get_notification","src/notification_proxy.c",0x107,
                        "NotificationProxy: error %d occured!",iVar2);
      }
      pvVar4 = (void *)0x0;
      if (local_2c != 0) {
        local_28 = (char *)0x0;
        uVar3 = plist_dict_get_item(local_2c,"Command");
        iVar2 = plist_get_node_type();
        if (iVar2 == 3) {
          plist_get_string_val(uVar3,&local_28);
        }
        __s1 = local_28;
        pvVar4 = (void *)0x0;
        if (local_28 == (char *)0x0) {
LAB_00020b54:
          iVar2 = -2;
        }
        else {
          pvVar4 = (void *)strcmp(local_28,"RelayNotification");
          if (pvVar4 == (void *)0x0) {
            local_24 = pvVar4;
            iVar2 = plist_dict_get_item(local_2c,"Name");
            iVar5 = plist_get_node_type();
            if (iVar5 == 3) {
              plist_get_string_val(iVar2,&local_24);
            }
            pvVar1 = local_24;
            pvVar4 = (void *)0x0;
            if ((iVar2 == 0) || (pvVar4 = local_24, local_24 == (void *)0x0)) goto LAB_00020b54;
            debug_info_real("np_get_notification","src/notification_proxy.c",0x11d,
                            "got notification %s","np_get_notification",local_24);
            iVar2 = 0;
            pvVar4 = pvVar1;
          }
          else {
            iVar2 = strcmp(__s1,"ProxyDeath");
            if (iVar2 == 0) {
              debug_info_real("np_get_notification","src/notification_proxy.c",0x121,
                              "NotificationProxy died!");
            }
            else {
              debug_info_real("np_get_notification","src/notification_proxy.c",0x124,
                              "unknown NotificationProxy command \'%s\' received!",__s1);
            }
            pvVar4 = (void *)0x0;
            iVar2 = -1;
          }
        }
        if (local_28 != (char *)0x0) {
          free(local_28);
        }
        plist_free(local_2c);
        local_2c = 0;
      }
      FUN_000209b4(piVar6);
      if (iVar2 < 0) {
        (*(code *)param_1[1])("",param_1[2]);
        break;
      }
      if (pvVar4 != (void *)0x0) {
        (*(code *)param_1[1])(pvVar4,param_1[2]);
        free(pvVar4);
      }
      sleep(1);
    }
    free(param_1);
  }
  return 0;
}
