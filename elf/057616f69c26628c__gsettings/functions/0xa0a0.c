// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 g_settings_schema_key_get_range、g_variant_get、strcmp、g_variant_get_type_string、g_print，使用字符串 "(&sv)"，并访问全局量 DAT_000157fc，根据条件分支处理。
// 名称：FUN_0000a0a0
// 地址：0xa0a0
// 组件：gsettings
// 反编译器：Ghidra 12.2

void FUN_0000a0a0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_6c [64];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  char *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_c = g_settings_schema_key_get_range(DAT_000157fc);
  g_variant_get(local_c,"(&sv)",&local_20,&local_1c);
  iVar1 = strcmp(local_20,"type");
  if (iVar1 == 0) {
    iVar1 = g_variant_get_type_string(local_1c);
    g_print("type %s\n",iVar1 + 1);
  }
  else {
    iVar1 = strcmp(local_20,"range");
    if (iVar1 == 0) {
      g_variant_get(local_1c,&DAT_0000c8d4,&local_24,&local_28);
      local_10 = g_variant_print(local_24,0);
      local_14 = g_variant_print(local_28,0);
      uVar2 = g_variant_get_type_string(local_24);
      g_print("range %s %s %s\n",uVar2,local_10,local_14);
      g_variant_unref(local_24);
      g_variant_unref(local_28);
      g_free(local_10);
      g_free(local_14);
    }
    else {
      iVar1 = strcmp(local_20,"enum");
      if ((iVar1 == 0) || (iVar1 = strcmp(local_20,"flags"), iVar1 == 0)) {
        g_print(&DAT_0000c854,local_20);
        g_variant_iter_init(auStack_6c,local_1c);
        while (iVar1 = g_variant_iter_loop(auStack_6c,&DAT_0000c8fc,&local_2c), iVar1 != 0) {
          local_18 = g_variant_print(local_2c,0);
          g_print(&DAT_0000c854,local_18);
          g_free(local_18);
        }
      }
    }
  }
  g_variant_unref(local_1c);
  g_variant_unref(local_c);
  return;
}
