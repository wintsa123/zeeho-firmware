// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 g_variant_type_checked_、g_dbus_connection_call_sync、g_variant_get、g_dbus_node_info_new_for_xml、g_dbus_node_info_lookup_interface，使用字符串 "org.freedesktop.DBus.Introspectable"，并访问全局量 DAT_0000ed60，根据条件分支处理。
// 名称：FUN_0000ae18
// 地址：0xae18
// 组件：gdbus
// 反编译器：Ghidra 12.2

undefined4
FUN_0000ae18(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;

  local_14 = 0;
  local_20 = 0;
  local_18 = 0;
  uVar1 = g_variant_type_checked_(&DAT_0000ed60);
  local_20 = g_dbus_connection_call_sync
                       (param_1,param_2,param_3,"org.freedesktop.DBus.Introspectable","Introspect",0
                        ,uVar1,0,3000,0,param_6);
  if (local_20 != 0) {
    g_variant_get(local_20,&DAT_0000eda0,&local_2c);
    local_18 = g_dbus_node_info_new_for_xml(local_2c,param_6);
    if (local_18 != 0) {
      local_24 = g_dbus_node_info_lookup_interface(local_18,param_4);
      if (local_24 == 0) {
        uVar1 = g_io_error_quark();
        uVar2 = gettext(
                       "Warning: According to introspection data, interface \'%s\' does not exist\n"
                       );
        g_set_error(param_6,uVar1,0,uVar2,param_4);
      }
      else {
        local_28 = g_dbus_interface_info_lookup_method(local_24,param_5);
        if (local_28 == 0) {
          uVar1 = g_io_error_quark();
          uVar2 = gettext(
                         "Warning: According to introspection data, method \'%s\' does not exist on interface \'%s\'\n"
                         );
          g_set_error(param_6,uVar1,0,uVar2,param_5,param_4);
        }
        else {
          local_14 = g_ptr_array_new_with_free_func(g_variant_type_free);
          for (local_1c = 0;
              (*(int *)(local_28 + 8) != 0 && (*(int *)(*(int *)(local_28 + 8) + local_1c * 4) != 0)
              ); local_1c = local_1c + 1) {
            uVar1 = g_variant_type_new(*(undefined4 *)
                                        (*(int *)(*(int *)(local_28 + 8) + local_1c * 4) + 8));
            g_ptr_array_add(local_14,uVar1);
          }
        }
      }
    }
  }
  if (local_18 != 0) {
    g_dbus_node_info_unref(local_18);
  }
  if (local_20 != 0) {
    g_variant_unref(local_20);
  }
  return local_14;
}
