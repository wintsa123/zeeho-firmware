// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0000a320、g_option_context_new、g_option_context_set_ignore_unknown_options、g_option_context_set_help_enabled、gettext，使用字符串 "monitor"，并访问全局量 DAT_0000f9d8，根据条件分支处理。
// 名称：FUN_0000df20
// 地址：0xdf20
// 组件：gdbus
// 反编译器：Ghidra 12.2

undefined4 FUN_0000df20(int *param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int local_34;
  undefined4 local_30;
  char *local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  char *local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined4 local_c;

  local_c = 0;
  local_10 = 0;
  local_20 = 0;
  local_24 = 0;
  FUN_0000a320(param_1,param_2,"monitor");
  local_28 = g_option_context_new(0);
  if (param_3 != 0) {
    g_option_context_set_ignore_unknown_options(local_28,1);
  }
  g_option_context_set_help_enabled(local_28,0);
  uVar1 = gettext("Monitor a remote object.");
  g_option_context_set_summary(local_28,uVar1);
  g_option_context_add_main_entries(local_28,&DAT_0000f9d8,"glib20");
  uVar1 = FUN_0000abbc();
  g_option_context_add_group(local_28,uVar1);
  local_14 = 0;
  if (((param_3 != 0) && (1 < *param_1)) &&
     (iVar2 = g_strcmp0(*(undefined4 *)(*param_2 + (*param_1 + 0x3fffffff) * 4),"--dest"),
     iVar2 == 0)) {
    local_14 = 1;
    FUN_0000a11c(*param_1 + -1,param_1,param_2);
  }
  local_18 = 0;
  if (((param_3 != 0) && (1 < *param_1)) &&
     (iVar2 = g_strcmp0(*(undefined4 *)(*param_2 + (*param_1 + 0x3fffffff) * 4),"--object-path"),
     iVar2 == 0)) {
    local_18 = 1;
    FUN_0000a11c(*param_1 + -1,param_1,param_2);
  }
  iVar2 = g_option_context_parse(local_28,param_1,param_2,0);
  if ((iVar2 == 0) && (param_3 == 0)) {
    local_2c = (char *)g_option_context_get_help(local_28,0,0);
    g_printerr(&DAT_0000ed2c,local_2c);
    g_free(local_2c);
  }
  else {
    local_34 = 0;
    local_10 = FUN_0000ac44(&local_34);
    if (local_10 == 0) {
      if (param_3 == 0) {
        uVar1 = gettext("Error connecting: %s\n");
        g_printerr(uVar1,*(undefined4 *)(local_34 + 8));
        g_error_free(local_34);
      }
      else {
        iVar2 = g_strcmp0(param_5,"--address");
        if (iVar2 == 0) {
          g_print("unix:\ntcp:\nnonce-tcp:\n");
        }
        else {
          g_print("--system \n--session \n--address \n");
        }
      }
    }
    else {
      iVar2 = g_dbus_connection_get_unique_name(local_10);
      if (iVar2 != 0) {
        if (local_14 != 0) {
          FUN_0000a8a8(local_10,0);
          goto LAB_0000e480;
        }
        if (DAT_00010330 == 0) {
          if (param_3 == 0) {
            uVar1 = gettext("Error: Destination is not specified\n");
            g_printerr(uVar1);
          }
          else {
            g_print("--dest \n");
          }
          goto LAB_0000e480;
        }
        if ((param_3 != 0) && (iVar2 = g_strcmp0("--dest",param_5), iVar2 == 0)) {
          uVar1 = g_str_has_prefix(DAT_00010330,&DAT_0000ee50);
          FUN_0000a8a8(local_10,uVar1);
          goto LAB_0000e480;
        }
      }
      if (local_18 == 0) {
        if ((DAT_00010334 == 0) && (param_3 != 0)) {
          g_print("--object-path \n");
        }
        else if ((param_3 == 0) || (iVar2 = g_strcmp0("--object-path",param_5), iVar2 != 0)) {
          if (((param_3 == 0) && (DAT_00010334 != 0)) &&
             (iVar2 = g_variant_is_object_path(DAT_00010334), iVar2 == 0)) {
            uVar1 = gettext("Error: %s is not a valid object path\n");
            g_printerr(uVar1,DAT_00010334);
          }
          else if (param_3 == 0) {
            if (DAT_00010334 == 0) {
              g_print("Monitoring signals from all objects owned by %s\n",DAT_00010330);
            }
            else {
              g_print("Monitoring signals on object %s owned by %s\n",DAT_00010334,DAT_00010330);
            }
            local_30 = g_main_loop_new(0,0);
            g_bus_watch_name_on_connection(local_10,DAT_00010330,1,FUN_0000dde4,FUN_0000debc,0,0);
            g_main_loop_run(local_30);
            g_main_loop_unref(local_30);
            local_c = 1;
          }
        }
        else {
          local_2c = (char *)g_strdup(DAT_00010334);
          local_1c = strrchr(local_2c,0x2f);
          if (local_1c != (char *)0x0) {
            if (local_1c == local_2c) {
              local_1c = local_1c + 1;
            }
            *local_1c = '\0';
          }
          FUN_0000a644(local_10,DAT_00010330,local_2c);
          g_free(local_2c);
        }
      }
      else {
        FUN_0000a644(local_10,DAT_00010330,&DAT_0000ede0);
      }
    }
  }
LAB_0000e480:
  if (local_20 != 0) {
    g_dbus_node_info_unref(local_20);
  }
  if (local_24 != 0) {
    g_variant_unref(local_24);
  }
  if (local_10 != 0) {
    g_object_unref(local_10);
  }
  g_option_context_free(local_28);
  return local_c;
}
