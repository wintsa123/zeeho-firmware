// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、g_free、g_build_path、g_hash_table_lookup、g_markup_error_quark，使用字符串 "gresource"，并访问全局量 DAT_0000e7b8，根据条件分支处理。
// 名称：FUN_0000bd14
// 地址：0xbd14
// 组件：glib-compile-resources
// 反编译器：Ghidra 12.2

void FUN_0000bd14(undefined4 param_1,char *param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 *local_38;
  int local_34;
  int local_30;
  int local_2c;
  char *local_28;
  char *local_24;
  undefined4 local_20;
  int local_1c;

  local_70 = 0;
  local_38 = param_3;
  iVar1 = strcmp(param_2,"gresource");
  if (iVar1 == 0) {
    g_free(local_38[2]);
    local_38[2] = 0;
    return;
  }
  iVar1 = strcmp(param_2,"file");
  if (iVar1 != 0) {
    return;
  }
  local_24 = (char *)0x0;
  local_28 = (char *)0x0;
  local_3c = *(undefined4 *)local_38[6];
  local_20 = local_3c;
  if (local_38[3] != 0) {
    local_20 = local_38[3];
  }
  if (local_38[2] == 0) {
    local_20 = g_build_path(&DAT_0000e7b8,&DAT_0000e7b8,local_20,0);
  }
  else {
    local_20 = g_build_path(&DAT_0000e7b8,&DAT_0000e7b8,local_38[2],local_20,0);
  }
  iVar1 = g_hash_table_lookup(*local_38,local_20);
  if (iVar1 != 0) {
    uVar2 = g_markup_error_quark();
    uVar3 = gettext("File %s appears multiple times in the resource");
    g_set_error(param_4,uVar2,5,uVar3,local_20);
    return;
  }
  local_40 = (undefined4 *)g_malloc0_n(1,0x14);
  if (DAT_00017b8c == 0) {
    local_44 = g_file_test(local_3c,0x10);
    if (local_44 == 0) {
      uVar2 = g_io_error_quark();
      uVar3 = gettext("Failed to locate \'%s\' in current directory");
      g_set_error(param_4,uVar2,0,uVar3,local_3c);
      return;
    }
    local_1c = g_strdup(local_3c);
  }
  else {
    local_1c = FUN_0000bc38(local_3c);
    if (local_1c == 0) {
      uVar2 = g_io_error_quark();
      uVar3 = gettext("Failed to locate \'%s\' in any source directory");
      g_set_error(param_4,uVar2,0,uVar3,local_3c);
      return;
    }
  }
  uVar2 = g_strdup(local_1c);
  *local_40 = uVar2;
  if (local_38[1] != 0) {
    if (local_38[5] != 0) {
      local_30 = 0;
      local_34 = 0;
      local_48 = g_strsplit(local_38[5],&DAT_0000e848,0xffffffff);
      for (local_2c = 0; *(int *)(local_48 + local_2c * 4) != 0; local_2c = local_2c + 1) {
        iVar1 = strcmp(*(char **)(local_48 + local_2c * 4),"xml-stripblanks");
        if (iVar1 == 0) {
          local_30 = 1;
        }
        else {
          iVar1 = strcmp(*(char **)(local_48 + local_2c * 4),"to-pixdata");
          if (iVar1 != 0) {
            uVar2 = g_markup_error_quark();
            uVar3 = gettext("Unknown processing option \"%s\"");
            g_set_error(param_4,uVar2,5,uVar3,*(undefined4 *)(local_48 + local_2c * 4));
            g_strfreev(local_48);
            goto LAB_0000c534;
          }
          local_34 = 1;
        }
      }
      g_strfreev(local_48);
      if ((local_30 != 0) && (DAT_00017b90 != 0)) {
        local_24 = (char *)g_strdup("resource-XXXXXXXX");
        local_4c = g_mkstemp(local_24);
        if (local_4c == -1) {
          piVar4 = __errno_location();
          local_50 = *piVar4;
          uVar2 = g_io_error_quark();
          uVar3 = g_io_error_from_errno(local_50);
          uVar5 = gettext("Failed to create temp file: %s");
          uVar6 = g_strerror(local_50);
          g_set_error(param_4,uVar2,uVar3,uVar5,uVar6);
          g_free(local_24);
          local_24 = (char *)0x0;
          goto LAB_0000c534;
        }
        close(local_4c);
        local_54 = g_subprocess_new(8,param_4,DAT_00017b90,"--nonet","--noblanks","--output",
                                    local_24,local_1c,0);
        g_free(local_1c);
        local_1c = 0;
        if (local_54 == 0) goto LAB_0000c534;
        iVar1 = g_subprocess_wait_check(local_54,0,param_4);
        if (iVar1 == 0) {
          g_object_unref(local_54);
          goto LAB_0000c534;
        }
        g_object_unref(local_54);
        local_1c = g_strdup(local_24);
      }
      if (local_34 != 0) {
        if (DAT_00017b94 == 0) {
          uVar2 = g_io_error_quark();
          g_set_error_literal(param_4,uVar2,0,
                              "to-pixbuf preprocessing requested but GDK_PIXBUF_PIXDATA not set and gdk-pixbuf-pixdata not found in path"
                             );
          goto LAB_0000c534;
        }
        local_28 = (char *)g_strdup("resource-XXXXXXXX");
        local_58 = g_mkstemp(local_28);
        if (local_58 == -1) {
          piVar4 = __errno_location();
          local_5c = *piVar4;
          uVar2 = g_io_error_quark();
          uVar3 = g_io_error_from_errno(local_5c);
          uVar5 = gettext("Failed to create temp file: %s");
          uVar6 = g_strerror(local_5c);
          g_set_error(param_4,uVar2,uVar3,uVar5,uVar6);
          g_free(local_28);
          local_28 = (char *)0x0;
          goto LAB_0000c534;
        }
        close(local_58);
        local_60 = g_subprocess_new(8,param_4,DAT_00017b94,local_1c,local_28,0);
        g_free(local_1c);
        local_1c = 0;
        iVar1 = g_subprocess_wait_check(local_60,0,param_4);
        if (iVar1 == 0) {
          g_object_unref(local_60);
          goto LAB_0000c534;
        }
        g_object_unref(local_60);
        local_1c = g_strdup(local_28);
      }
    }
    iVar1 = g_file_get_contents(local_1c,local_40 + 1,local_40 + 3,&local_70);
    if (iVar1 == 0) {
      uVar2 = g_markup_error_quark();
      uVar3 = gettext("Error reading file %s: %s");
      g_set_error(param_4,uVar2,5,uVar3,local_1c,*(undefined4 *)(local_70 + 8));
      g_clear_error(&local_70);
      goto LAB_0000c534;
    }
    local_40[2] = local_40[3] + 1;
    if (local_38[4] != 0) {
      local_64 = g_memory_output_stream_new(0,0,g_realloc,g_free);
      local_68 = g_zlib_compressor_new(0,9);
      local_6c = g_converter_output_stream_new(local_64,local_68);
      iVar1 = g_output_stream_write_all(local_6c,local_40[1],local_40[3],0,0,0);
      if ((iVar1 == 0) || (iVar1 = g_output_stream_close(local_6c,0,0), iVar1 == 0)) {
        uVar2 = g_markup_error_quark();
        uVar3 = gettext("Error compressing file %s");
        g_set_error(param_4,uVar2,5,uVar3,local_1c);
        goto LAB_0000c534;
      }
      g_free(local_40[1]);
      uVar2 = g_memory_output_stream_get_size(local_64);
      local_40[2] = uVar2;
      uVar2 = g_memory_output_stream_steal_data(local_64);
      local_40[1] = uVar2;
      g_object_unref(local_68);
      g_object_unref(local_64);
      g_object_unref(local_6c);
      local_40[4] = local_40[4] | 1;
    }
  }
  g_hash_table_insert(*local_38,local_20,local_40);
LAB_0000c534:
  g_free(local_38[3]);
  local_38[3] = 0;
  g_string_free(local_38[6],1);
  local_38[6] = 0;
  g_free(local_38[5]);
  local_38[5] = 0;
  g_free(local_1c);
  if (local_24 != (char *)0x0) {
    unlink(local_24);
    g_free(local_24);
  }
  if (local_28 != (char *)0x0) {
    unlink(local_28);
    g_free(local_28);
  }
  return;
}
