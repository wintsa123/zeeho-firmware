// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 g_variant_type_checked_、g_dbus_connection_call_sync、gettext、g_printerr、g_error_free，使用字符串 "org.freedesktop.DBus.Introspectable"，并访问全局量 DAT_0000ed60，根据条件分支处理。
// 名称：FUN_0000a644
// 地址：0xa644
// 组件：gdbus
// 反编译器：Ghidra 12.2

void FUN_0000a644(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  int local_c;

  local_1c = 0;
  uVar1 = g_variant_type_checked_(&DAT_0000ed60);
  local_14 = g_dbus_connection_call_sync
                       (param_1,param_2,param_3,"org.freedesktop.DBus.Introspectable","Introspect",0
                        ,uVar1,0,3000,0,&local_1c);
  if (local_14 == 0) {
    uVar1 = gettext("Error: %s\n");
    g_printerr(uVar1,*(undefined4 *)(local_1c + 8));
    g_error_free(local_1c);
  }
  else {
    g_variant_get(local_14,&DAT_0000eda0,&local_20);
    local_1c = 0;
    local_18 = g_dbus_node_info_new_for_xml(local_20,&local_1c);
    g_variant_unref(local_14);
    if (local_18 == 0) {
      uVar1 = gettext("Error parsing introspection XML: %s\n");
      g_printerr(uVar1,*(undefined4 *)(local_1c + 8));
      g_error_free(local_1c);
    }
    else {
      if (*(int *)(local_18 + 8) != 0) {
        g_print(&DAT_0000edd8,param_3);
      }
      local_c = 0;
      while (*(int *)(local_18 + 0xc) != 0) {
        if (*(int *)(*(int *)(local_18 + 0xc) + local_c * 4) == 0) break;
        iVar2 = g_strcmp0(param_3,&DAT_0000ede0);
        if (iVar2 == 0) {
          local_10 = g_strdup_printf(&DAT_0000ede4,
                                     *(undefined4 *)
                                      (*(int *)(*(int *)(local_18 + 0xc) + local_c * 4) + 4));
        }
        else {
          local_10 = g_strdup_printf("%s/%s",param_3,
                                     *(undefined4 *)
                                      (*(int *)(*(int *)(local_18 + 0xc) + local_c * 4) + 4));
        }
        FUN_0000a644(param_1,param_2,local_10);
        g_free(local_10);
        local_c = local_c + 1;
      }
      g_dbus_node_info_unref(local_18);
    }
  }
  return;
}
