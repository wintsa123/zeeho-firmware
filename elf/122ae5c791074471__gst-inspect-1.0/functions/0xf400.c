// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 memset、setlocale、bindtextdomain、bind_textdomain_codeset、textdomain，使用字符串 "print-all"，并访问全局量 DAT_00019664，根据条件分支处理。
// 名称：FUN_0000f400
// 地址：0xf400
// 组件：gst-inspect-1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0000f400(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int local_158;
  int local_154;
  int local_150;
  int local_14c;
  char *local_148;
  undefined1 local_144;
  int *local_138;
  char *local_134;
  char *local_12c;
  undefined1 local_128;
  int *local_11c;
  char *local_118;
  char *local_110;
  int *local_100;
  char *local_fc;
  char *local_f4;
  int *local_e4;
  char *local_e0;
  char *local_d8;
  int *local_c8;
  char *local_c4;
  char *local_bc;
  undefined4 local_b0;
  int *local_ac;
  char *local_a8;
  char *local_a0;
  undefined1 local_9c;
  int *local_90;
  char *local_8c;
  char *local_84;
  undefined4 *local_74;
  char *local_70;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;

  local_28 = 0;
  local_2c = 0;
  local_30 = 0;
  local_34 = 0;
  local_38 = 0;
  local_3c = 0;
  local_40 = 0;
  local_44 = 1;
  local_48 = 8;
  local_4c = 0;
  local_158 = param_2;
  local_154 = param_1;
  memset(&local_148,0,0xfc);
  local_148 = "print-all";
  local_144 = 0x61;
  local_138 = &local_28;
  local_134 = "Print all elements";
  local_12c = "print-blacklist";
  local_128 = 0x62;
  local_11c = &local_2c;
  local_118 = "Print list of blacklisted files";
  local_110 = "print-plugin-auto-install-info";
  local_100 = &local_34;
  local_fc =
  "Print a machine-parsable list of features the specified plugin or all plugins provide.\n                                       Useful in connection with external automatic plugin installation mechanisms"
  ;
  local_f4 = "plugin";
  local_e4 = &local_30;
  local_e0 = "List the plugin contents";
  local_d8 = "exists";
  local_c8 = &local_3c;
  local_c4 = "Check if the specified element or plugin exists";
  local_bc = "atleast-version";
  local_b0 = 1;
  local_ac = &local_40;
  local_a8 =
  "When checking if an element or plugin exists, also check that its version is at least the version specified"
  ;
  local_a0 = "uri-handlers";
  local_9c = 0x75;
  local_90 = &local_38;
  local_8c = "Print supported URI schemes, with the elements that implement them";
  local_84 = "version";
  local_74 = &DAT_00019664;
  local_70 = "Print version information and exit";
  local_14c = 0;
  setlocale(6,"");
  bindtextdomain("gstreamer-1.0",
                 "/home/cj.xu/3_6_master/linux/sdk/prebuiltsrc/thirdparty/gstreamer-1.8.3/_install/usr/local/share/locale"
                );
  bind_textdomain_codeset("gstreamer-1.0","UTF-8");
  textdomain("gstreamer-1.0");
  g_setenv("G_ENABLE_DIAGNOSTIC",&DAT_00010d7c,0);
  g_set_prgname("gst-inspect-1.0");
  local_14 = g_option_context_new("[ELEMENT-NAME | PLUGIN-NAME]");
  g_option_context_add_main_entries(local_14,&local_148,"gstreamer-1.0");
  uVar1 = gst_init_get_option_group();
  g_option_context_add_group(local_14,uVar1);
  iVar2 = g_option_context_parse(local_14,&local_154,&local_158,&local_14c);
  if (iVar2 == 0) {
    g_printerr("Error initializing: %s\n",*(undefined4 *)(local_14c + 8));
    g_clear_error(&local_14c);
    g_option_context_free(local_14);
    local_c = 0xffffffff;
  }
  else {
    g_option_context_free(local_14);
    FUN_0000b058();
    if ((local_28 == 0) || (local_154 < 2)) {
      if ((local_38 == 0) || (local_154 < 2)) {
        if (local_40 != 0) {
          iVar2 = __isoc99_sscanf(local_40,"%u.%u.%u",&local_44,&local_48,&local_4c);
          if (iVar2 < 2) {
            g_printerr("Can\'t parse version \'%s\' passed to --atleast-version\n",local_40);
            return 0xffffffff;
          }
          local_3c = 1;
        }
        if (local_3c == 0) {
          if (local_38 == 0) {
            if ((local_154 == 1) || (local_28 != 0)) {
              if (local_2c == 0) {
                if (local_34 == 0) {
                  FUN_0000dd2c(local_28);
                }
                else {
                  FUN_0000f384();
                }
              }
              else {
                FUN_0000dbfc();
              }
            }
            else {
              local_1c = *(undefined4 *)(local_158 + (local_154 + 0x3fffffff) * 4);
              if (local_30 == 0) {
                local_20 = gst_element_factory_find(local_1c);
                if (local_20 == 0) {
                  local_10 = FUN_0000ec70(local_1c);
                }
                else {
                  local_10 = FUN_0000ed20(local_20,local_28);
                  gst_object_unref(local_20);
                }
              }
              else {
                local_10 = -1;
              }
              if (local_10 != 0) {
                uVar1 = gst_registry_get();
                local_24 = gst_registry_find_plugin(uVar1,local_1c);
                if (local_24 == 0) {
                  local_150 = 0;
                  iVar2 = g_file_test(local_1c,0x10);
                  if (iVar2 == 0) {
                    uVar1 = gettext("No such element or plugin \'%s\'\n");
                    g_printerr(uVar1,local_1c);
                    return 0xffffffff;
                  }
                  local_24 = gst_plugin_load_file(local_1c,&local_150);
                  if (local_24 == 0) {
                    uVar1 = gettext("Could not load plugin file: %s\n");
                    g_printerr(uVar1,*(undefined4 *)(local_150 + 8));
                    g_clear_error(&local_150);
                    return 0xffffffff;
                  }
                  if (local_34 == 0) {
                    FUN_0000e4ec(local_24);
                    FUN_0000e6fc(local_24);
                  }
                  else {
                    FUN_0000f2a0(local_24);
                  }
                }
                else if (local_34 == 0) {
                  FUN_0000e4ec(local_24);
                  FUN_0000e6fc(local_24);
                }
                else {
                  FUN_0000f2a0(local_24);
                }
              }
            }
          }
          else {
            FUN_0000e20c();
          }
          local_c = 0;
        }
        else if (local_154 == 1) {
          g_printerr("--exists requires an extra command line argument\n");
          local_c = 0xffffffff;
        }
        else if (local_30 == 0) {
          uVar1 = gst_registry_get();
          local_18 = gst_registry_lookup_feature(uVar1,*(undefined4 *)(local_158 + 4));
          if ((local_18 == 0) ||
             (iVar2 = gst_plugin_feature_check_version(local_18,local_44,local_48,local_4c),
             iVar2 == 0)) {
            local_c = 1;
          }
          else {
            local_c = 0;
          }
        }
        else {
          g_printerr("Checking for plugins is not supported yet\n");
          local_c = 0xffffffff;
        }
      }
      else {
        g_printerr("-u requires no extra arguments\n");
        local_c = 0xffffffff;
      }
    }
    else {
      g_printerr("-a requires no extra arguments\n");
      local_c = 0xffffffff;
    }
  }
  return local_c;
}
