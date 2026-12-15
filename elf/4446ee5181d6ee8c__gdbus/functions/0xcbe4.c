// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 g_hash_table_new_full、g_variant_new、g_dbus_connection_call_sync、g_variant_type_checked_、g_variant_get，使用字符串 "org.freedesktop.DBus.Properties"，并访问全局量 DAT_0000ed60，根据条件分支处理。
// 名称：FUN_0000cbe4
// 地址：0xcbe4
// 组件：gdbus
// 反编译器：Ghidra 12.2

void FUN_0000cbe4(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;

  local_1c = g_hash_table_new_full(g_str_hash,g_str_equal,g_free,g_variant_unref);
  if ((((param_1 != 0) && (param_2 != 0)) && (param_5 != 0)) && (*(int *)(param_3 + 0x10) != 0)) {
    uVar1 = g_variant_new(&DAT_0000ed60,*(undefined4 *)(param_3 + 4));
    local_20 = g_dbus_connection_call_sync
                         (param_1,param_2,param_5,"org.freedesktop.DBus.Properties","GetAll",uVar1,0
                          ,0,3000,0,0);
    if (local_20 == 0) {
      for (local_18 = 0;
          (*(int *)(param_3 + 0x10) != 0 && (*(int *)(*(int *)(param_3 + 0x10) + local_18 * 4) != 0)
          ); local_18 = local_18 + 1) {
        uVar1 = g_variant_new(&DAT_0000f708,*(undefined4 *)(param_3 + 4),
                              *(undefined4 *)(*(int *)(*(int *)(param_3 + 0x10) + local_18 * 4) + 4)
                             );
        uVar3 = g_variant_type_checked_(&DAT_0000f710);
        local_20 = g_dbus_connection_call_sync
                             (param_1,param_2,param_5,"org.freedesktop.DBus.Properties",
                              &DAT_0000f714,uVar1,uVar3,0,3000,0,0);
        if (local_20 != 0) {
          g_variant_get(local_20,&DAT_0000f710,&local_34);
          uVar1 = g_strdup(*(undefined4 *)(*(int *)(*(int *)(param_3 + 0x10) + local_18 * 4) + 4));
          uVar3 = g_variant_ref(local_34);
          g_hash_table_insert(local_1c,uVar1,uVar3);
          g_variant_unref(local_20);
        }
      }
    }
    else {
      uVar1 = g_variant_type_checked_("(a{sv})");
      iVar2 = g_variant_is_of_type(local_20,uVar1);
      if (iVar2 != 0) {
        g_variant_get(local_20,"(a{sv})",&local_28);
        while( true ) {
          local_24 = g_variant_iter_next_value(local_28);
          if (local_24 == 0) break;
          g_variant_get(local_24,&DAT_0000f700,&local_2c,&local_30);
          uVar1 = local_2c;
          uVar3 = g_variant_ref(local_30);
          g_hash_table_insert(local_1c,uVar1,uVar3);
        }
      }
      g_variant_unref(local_20);
    }
  }
  for (local_14 = 0;
      (*(int *)(param_3 + 0x14) != 0 && (*(int *)(*(int *)(param_3 + 0x14) + local_14 * 4) != 0));
      local_14 = local_14 + 1) {
    FUN_0000c394(*(undefined4 *)(*(int *)(param_3 + 0x14) + local_14 * 4),param_4,0);
  }
  g_print("%*sinterface %s {\n",param_4,&DAT_0000f654,*(undefined4 *)(param_3 + 4));
  if ((*(int *)(param_3 + 8) != 0) && (DAT_0001032c == 0)) {
    g_print("%*s  methods:\n",param_4,&DAT_0000f654);
    for (local_14 = 0; *(int *)(*(int *)(param_3 + 8) + local_14 * 4) != 0; local_14 = local_14 + 1)
    {
      FUN_0000c5e4(*(undefined4 *)(*(int *)(param_3 + 8) + local_14 * 4),param_4 + 4);
    }
  }
  if ((*(int *)(param_3 + 0xc) != 0) && (DAT_0001032c == 0)) {
    g_print("%*s  signals:\n",param_4,&DAT_0000f654);
    for (local_14 = 0; *(int *)(*(int *)(param_3 + 0xc) + local_14 * 4) != 0;
        local_14 = local_14 + 1) {
      FUN_0000c890(*(undefined4 *)(*(int *)(param_3 + 0xc) + local_14 * 4),param_4 + 4);
    }
  }
  if (*(int *)(param_3 + 0x10) != 0) {
    g_print("%*s  properties:\n",param_4,&DAT_0000f654);
    for (local_14 = 0; *(int *)(*(int *)(param_3 + 0x10) + local_14 * 4) != 0;
        local_14 = local_14 + 1) {
      uVar3 = *(undefined4 *)(*(int *)(param_3 + 0x10) + local_14 * 4);
      uVar1 = g_hash_table_lookup(local_1c,*(undefined4 *)
                                            (*(int *)(*(int *)(param_3 + 0x10) + local_14 * 4) + 4))
      ;
      FUN_0000ca34(uVar3,param_4 + 4,uVar1);
    }
  }
  g_print("%*s};\n",param_4,&DAT_0000f654);
  g_hash_table_unref(local_1c);
  return;
}
