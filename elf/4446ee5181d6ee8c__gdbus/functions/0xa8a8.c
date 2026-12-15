// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 g_hash_table_new_full、g_variant_type_checked_、g_dbus_connection_call_sync、gettext、g_printerr，使用字符串 "org.freedesktop.DBus"，并访问全局量 DAT_0000edf0，根据条件分支处理。
// 名称：FUN_0000a8a8
// 地址：0xa8a8
// 组件：gdbus
// 反编译器：Ghidra 12.2

void FUN_0000a8a8(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  int local_14;
  undefined4 local_10;
  undefined4 *local_c;

  local_10 = g_hash_table_new_full(g_str_hash,g_str_equal,g_free,0);
  local_20 = 0;
  uVar1 = g_variant_type_checked_(&DAT_0000edf0);
  local_14 = g_dbus_connection_call_sync
                       (param_1,"org.freedesktop.DBus","/org/freedesktop/DBus",
                        "org.freedesktop.DBus","ListNames",0,uVar1,0,3000,0,&local_20);
  if (local_14 == 0) {
    uVar1 = gettext("Error: %s\n");
    g_printerr(uVar1,*(undefined4 *)(local_20 + 8));
    g_error_free(local_20);
  }
  else {
    g_variant_get(local_14,&DAT_0000edf0,&local_24);
    while (iVar2 = g_variant_iter_loop(local_24,&DAT_0000ee34,&local_28), iVar2 != 0) {
      uVar1 = g_strdup(local_28);
      g_hash_table_insert(local_10,uVar1,0);
    }
    g_variant_iter_free(local_24);
    g_variant_unref(local_14);
    local_20 = 0;
    uVar1 = g_variant_type_checked_(&DAT_0000edf0);
    local_14 = g_dbus_connection_call_sync
                         (param_1,"org.freedesktop.DBus","/org/freedesktop/DBus",
                          "org.freedesktop.DBus","ListActivatableNames",0,uVar1,0,3000,0,&local_20);
    if (local_14 == 0) {
      uVar1 = gettext("Error: %s\n");
      g_printerr(uVar1,*(undefined4 *)(local_20 + 8));
      g_error_free(local_20);
    }
    else {
      g_variant_get(local_14,&DAT_0000edf0,&local_24);
      while (iVar2 = g_variant_iter_loop(local_24,&DAT_0000ee34,&local_28), iVar2 != 0) {
        uVar1 = g_strdup(local_28);
        g_hash_table_insert(local_10,uVar1,0);
      }
      g_variant_iter_free(local_24);
      g_variant_unref(local_14);
      local_18 = (undefined4 *)g_hash_table_get_keys(local_10);
      local_18 = (undefined4 *)g_list_sort(local_18,g_strcmp0);
      for (local_c = local_18; local_c != (undefined4 *)0x0; local_c = (undefined4 *)local_c[1]) {
        local_1c = *local_c;
        if ((param_2 != 0) || (iVar2 = g_str_has_prefix(local_1c,&DAT_0000ee50), iVar2 == 0)) {
          g_print(&DAT_0000edd8,local_1c);
        }
      }
      g_list_free(local_18);
    }
  }
  g_hash_table_unref(local_10);
  return;
}
