// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 setlocale、textdomain、bindtextdomain、bind_textdomain_codeset、FUN_0000a7e8，使用字符串 "glib20"，并访问全局量 DAT_000157f0，根据条件分支处理。
// 名称：FUN_0000adb8
// 地址：0xadb8
// 组件：gsettings
// 反编译器：Ghidra 12.2

undefined4 FUN_0000adb8(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  code *local_48;
  int *local_44;
  int local_40;
  code *local_3c;
  int *local_38;
  int local_34;
  code *local_30;
  int *local_2c;
  int local_28;
  code *local_24;
  int *local_20;
  undefined4 *local_1c;
  int local_18;
  code *local_14;

  setlocale(6,"");
  textdomain("glib20");
  bindtextdomain("glib20",
                 "/home/cj.xu/3_6_master/linux/sdk/prebuiltsrc/thirdparty/glib-2.40.2/_install/usr/local/share/locale"
                );
  bind_textdomain_codeset("glib20","UTF-8");
  if (param_1 < 2) {
    uVar1 = FUN_0000a7e8(0,0);
  }
  else {
    uVar1 = g_settings_schema_source_get_default();
    DAT_000157f0 = g_settings_schema_source_ref(uVar1);
    local_58 = param_2;
    local_54 = param_1;
    if ((3 < param_1) &&
       (iVar2 = g_str_equal(*(undefined4 *)(param_2 + 4),"--schemadir"), iVar2 != 0)) {
      local_18 = DAT_000157f0;
      local_50 = 0;
      DAT_000157f0 = g_settings_schema_source_new_from_directory
                               (*(undefined4 *)(param_2 + 8),DAT_000157f0,0,&local_50);
      g_settings_schema_source_unref(local_18);
      if (DAT_000157f0 == 0) {
        uVar1 = gettext("Could not load schemas from %s: %s\n");
        g_printerr(uVar1,*(undefined4 *)(param_2 + 8),*(undefined4 *)(local_50 + 8));
        g_clear_error(&local_50);
        return 1;
      }
      local_58 = param_2 + 8;
      local_54 = param_1 + -2;
    }
    iVar2 = strcmp(*(char **)(local_58 + 4),"help");
    if (iVar2 == 0) {
      uVar1 = FUN_0000a7e8(1,*(undefined4 *)(local_58 + 8));
    }
    else {
      if ((local_54 == 2) && (iVar2 = strcmp(*(char **)(local_58 + 4),"--version"), iVar2 == 0)) {
        local_14 = FUN_00009b20;
      }
      else if ((local_54 == 2) &&
              (iVar2 = strcmp(*(char **)(local_58 + 4),"list-schemas"), iVar2 == 0)) {
        local_14 = FUN_00009b5c;
      }
      else if ((local_54 == 2) &&
              (iVar2 = strcmp(*(char **)(local_58 + 4),"list-relocatable-schemas"), iVar2 == 0)) {
        local_14 = FUN_00009bac;
      }
      else if ((local_54 == 3) && (iVar2 = strcmp(*(char **)(local_58 + 4),"list-keys"), iVar2 == 0)
              ) {
        local_14 = FUN_00009bf8;
      }
      else if ((local_54 == 3) &&
              (iVar2 = strcmp(*(char **)(local_58 + 4),"list-children"), iVar2 == 0)) {
        local_14 = FUN_00009c34;
      }
      else if (((local_54 == 2) || (local_54 == 3)) &&
              (iVar2 = strcmp(*(char **)(local_58 + 4),"list-recursively"), iVar2 == 0)) {
        local_14 = FUN_00009fd0;
      }
      else if ((local_54 == 4) && (iVar2 = strcmp(*(char **)(local_58 + 4),"range"), iVar2 == 0)) {
        local_14 = FUN_0000a0a0;
      }
      else if ((local_54 == 4) && (iVar2 = strcmp(*(char **)(local_58 + 4),"get"), iVar2 == 0)) {
        local_14 = FUN_0000a2b4;
      }
      else if ((local_54 == 5) && (iVar2 = strcmp(*(char **)(local_58 + 4),"set"), iVar2 == 0)) {
        local_14 = FUN_0000a628;
      }
      else if ((local_54 == 4) && (iVar2 = strcmp(*(char **)(local_58 + 4),"reset"), iVar2 == 0)) {
        local_14 = FUN_0000a320;
      }
      else if ((local_54 == 3) &&
              (iVar2 = strcmp(*(char **)(local_58 + 4),"reset-recursively"), iVar2 == 0)) {
        local_14 = FUN_0000a3d4;
      }
      else if ((local_54 == 4) && (iVar2 = strcmp(*(char **)(local_58 + 4),"writable"), iVar2 == 0))
      {
        local_14 = FUN_0000a4ac;
      }
      else {
        if (((local_54 != 3) && (local_54 != 4)) ||
           (iVar2 = strcmp(*(char **)(local_58 + 4),"monitor"), iVar2 != 0)) {
          uVar1 = FUN_0000a7e8(0,*(undefined4 *)(local_58 + 4));
          return uVar1;
        }
        local_14 = FUN_0000a570;
      }
      if (2 < local_54) {
        if (**(char **)(local_58 + 8) == '\0') {
          uVar1 = gettext("Empty schema name given\n");
          g_printerr(uVar1);
          return 1;
        }
        local_1c = (undefined4 *)g_strsplit(*(undefined4 *)(local_58 + 8),&DAT_0000d298,2);
        DAT_000157f8 = g_settings_schema_source_lookup(DAT_000157f0,*local_1c,1);
        if (local_1c[1] == 0) {
          iVar2 = FUN_0000992c(DAT_000157f8,*local_1c);
          if (iVar2 == 0) {
            return 1;
          }
          DAT_000157f4 = g_settings_new_full(DAT_000157f8,0,0);
        }
        else {
          iVar2 = FUN_000098a0(DAT_000157f8,*local_1c);
          if ((iVar2 == 0) || (iVar2 = FUN_000099b8(local_1c[1]), iVar2 == 0)) {
            return 1;
          }
          DAT_000157f4 = g_settings_new_full(DAT_000157f8,0,local_1c[1]);
        }
        g_strfreev(local_1c);
      }
      if (3 < local_54) {
        iVar2 = g_settings_schema_has_key(DAT_000157f8,*(undefined4 *)(local_58 + 0xc));
        if (iVar2 == 0) {
          uVar1 = gettext("No such key \'%s\'\n");
          g_printerr(uVar1,*(undefined4 *)(local_58 + 0xc));
          return 1;
        }
        DAT_00015800 = *(undefined4 *)(local_58 + 0xc);
        DAT_000157fc = g_settings_schema_get_key(DAT_000157f8,DAT_00015800);
      }
      if (4 < local_54) {
        DAT_00015804 = *(undefined4 *)(local_58 + 0x10);
      }
      (*local_14)();
      local_20 = &DAT_000157f0;
      local_24 = g_settings_schema_source_unref;
      do {
        FUN_0000c530();
        iVar3 = *local_20;
        local_28 = iVar3;
        iVar2 = FUN_0000c384(local_20,iVar3,0);
      } while (iVar2 != iVar3);
      if (local_28 != 0) {
        (*local_24)(local_28);
      }
      local_2c = &DAT_000157fc;
      local_30 = g_settings_schema_key_unref;
      do {
        FUN_0000c530();
        iVar3 = *local_2c;
        local_34 = iVar3;
        iVar2 = FUN_0000c384(local_2c,iVar3,0);
      } while (iVar2 != iVar3);
      if (local_34 != 0) {
        (*local_30)(local_34);
      }
      local_38 = &DAT_000157f8;
      local_3c = g_settings_schema_unref;
      do {
        FUN_0000c530();
        iVar3 = *local_38;
        local_40 = iVar3;
        iVar2 = FUN_0000c384(local_38,iVar3,0);
      } while (iVar2 != iVar3);
      if (local_40 != 0) {
        (*local_3c)(local_40);
      }
      local_44 = &DAT_000157f4;
      local_48 = g_object_unref;
      do {
        FUN_0000c530();
        iVar3 = *local_44;
        local_4c = iVar3;
        iVar2 = FUN_0000c384(local_44,iVar3,0);
      } while (iVar2 != iVar3);
      if (local_4c != 0) {
        (*local_48)(local_4c);
      }
      uVar1 = 0;
    }
  }
  return uVar1;
}
