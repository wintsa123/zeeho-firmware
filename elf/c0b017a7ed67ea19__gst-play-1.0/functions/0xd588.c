// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、use、output、setlocale、bindtextdomain，使用字符串 "verbose"，并访问全局量 DAT_000193f4，根据条件分支处理。
// 名称：FUN_0000d588
// 地址：0xd588
// 组件：gst-play-1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0000d588(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  char *local_1d4;
  undefined1 local_1d0;
  undefined4 *local_1c4;
  char *local_1c0;
  char *local_1b8;
  undefined4 local_1ac;
  undefined4 *local_1a8;
  char *local_1a4;
  char *local_19c;
  int *local_18c;
  char *local_188;
  char *local_180;
  undefined4 local_174;
  undefined4 *local_170;
  char *local_16c;
  char *local_164;
  undefined4 local_158;
  undefined4 *local_154;
  char *local_150;
  char *local_148;
  undefined4 *local_138;
  char *local_134;
  char *local_12c;
  int *local_11c;
  char *local_118;
  char *local_110;
  undefined4 local_108;
  int *local_100;
  char *local_fc;
  char *local_f4;
  undefined4 local_e8;
  undefined4 *local_e4;
  char *local_e0;
  char *local_d8;
  undefined4 local_cc;
  int *local_c8;
  char *local_c4;
  char *local_bc;
  undefined1 local_b8;
  undefined4 *local_ac;
  char *local_a8;
  undefined *local_a0;
  undefined4 local_94;
  int **local_90;
  int local_68;
  int local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  int *local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  int local_44;
  undefined4 local_40;
  int local_3c;
  int local_38;
  undefined4 local_34;
  int local_30;
  undefined4 local_2c;
  uint local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;

  local_34 = 0;
  local_38 = 0;
  local_3c = 1;
  local_40 = 0;
  local_44 = 0;
  local_50 = 0;
  uStack_4c = 0xbff00000;
  local_54 = (int *)0x0;
  local_58 = 0;
  local_5c = 0;
  local_60 = 0;
  local_64 = 0;
  local_68 = 0;
  local_1e0 = param_2;
  local_1dc = param_1;
  memset(&local_1d4,0,0x16c);
  local_1d4 = "verbose";
  local_1d0 = 0x76;
  local_1c4 = &local_34;
  local_1c0 = "Output status information and property notifications";
  local_1b8 = "flags";
  local_1ac = 1;
  local_1a8 = &local_60;
  local_1a4 = "Control playback behaviour setting playbin \'flags\' property";
  local_19c = "version";
  local_18c = &local_38;
  local_188 = "Print version information and exit";
  local_180 = "videosink";
  local_174 = 1;
  local_170 = &local_5c;
  local_16c = "Video sink to use (default is autovideosink)";
  local_164 = "audiosink";
  local_158 = 1;
  local_154 = &local_58;
  local_150 = "Audio sink to use (default is autoaudiosink)";
  local_148 = "gapless";
  local_138 = &local_40;
  local_134 = "Enable gapless playback";
  local_12c = "shuffle";
  local_11c = &local_44;
  local_118 = "Shuffle playlist";
  local_110 = "no-interactive";
  local_108 = 4;
  local_100 = &local_3c;
  local_fc = "Disable interactive control via the keyboard";
  local_f4 = "volume";
  local_e8 = 7;
  local_e4 = &local_50;
  local_e0 = "Volume";
  local_d8 = "playlist";
  local_cc = 4;
  local_c8 = &local_68;
  local_c4 = "Playlist file containing input media files";
  local_bc = "quiet";
  local_b8 = 0x71;
  local_ac = &DAT_000193f4;
  local_a8 = "Do not print any output (apart from errors)";
  local_a0 = &DAT_0001019c;
  local_94 = 6;
  local_90 = &local_54;
  setlocale(6,"");
  bindtextdomain("gst-plugins-base-1.0",
                 "/home/cj.xu/3_6_master/linux/sdk/prebuiltsrc/thirdparty/gst-plugins-base-1.8.3/_install/usr/local/share/locale"
                );
  bind_textdomain_codeset("gst-plugins-base-1.0","UTF-8");
  textdomain("gst-plugins-base-1.0");
  g_set_prgname("gst-play-1.0");
  local_18 = g_option_context_new("FILE1|URI1 [FILE2|URI2] [FILE3|URI3] ...");
  g_option_context_add_main_entries(local_18,&local_1d4,"gst-plugins-base-1.0");
  uVar1 = gst_init_get_option_group();
  g_option_context_add_group(local_18,uVar1);
  iVar2 = g_option_context_parse(local_18,&local_1dc,&local_1e0,&local_64);
  if (iVar2 == 0) {
    if (*(int *)(local_64 + 8) == 0) {
      pcVar3 = "(NULL)";
    }
    else {
      pcVar3 = *(char **)(local_64 + 8);
    }
    FUN_0000a738("Error initializing: %s\n",pcVar3);
    g_option_context_free(local_18);
    g_clear_error(&local_64);
    uVar1 = 1;
  }
  else {
    g_option_context_free(local_18);
    if (DAT_000193f0 == 0) {
      DAT_000193f0 = _gst_debug_category_new(&DAT_000104c0,0,"gst-play");
    }
    if (local_38 == 0) {
      local_20 = g_ptr_array_new();
      if (local_68 != 0) {
        local_1d8 = 0;
        local_24 = 0;
        iVar2 = g_file_get_contents(local_68,&local_1d8,0,&local_64);
        if (iVar2 == 0) {
          g_printerr("Could not read playlist: %s\n",*(undefined4 *)(local_64 + 8));
          g_clear_error(&local_64);
        }
        else {
          local_24 = g_strsplit(local_1d8,&DAT_0000fbe0,0);
          local_28 = g_strv_length(local_24);
          local_14 = 0;
          while( true ) {
            if (local_28 <= local_14) break;
            if (**(char **)(local_24 + local_14 * 4) != '\0') {
              if (5 < _gst_debug_min) {
                gst_debug_log(DAT_000193f0,6,"gst-play.c",&DAT_00010864,0x4c0,0,"Playlist[%d]: %s",
                              local_14 + 1,*(undefined4 *)(local_24 + local_14 * 4));
              }
              FUN_0000bfa8(local_20,*(undefined4 *)(local_24 + local_14 * 4));
            }
            local_14 = local_14 + 1;
          }
          g_strfreev(local_24);
          g_free(local_1d8);
        }
        g_free(local_68);
        local_68 = 0;
      }
      if ((*(int *)(local_20 + 4) == 0) && ((local_54 == (int *)0x0 || (*local_54 == 0)))) {
        uVar1 = gettext("Usage: %s FILE1|URI1 [FILE2|URI2] [FILE3|URI3] ...");
        g_printerr(uVar1,"gst-play-1.0");
        g_printerr(&DAT_0001056c);
        uVar1 = gettext("You must provide at least one filename or URI to play.");
        g_printerr(&DAT_000105a8,uVar1);
        g_ptr_array_free(local_20,1);
        g_free(local_58);
        g_free(local_5c);
        uVar1 = 1;
      }
      else {
        if ((local_54 != (int *)0x0) && (*local_54 != 0)) {
          local_28 = g_strv_length(local_54);
          for (local_14 = 0; local_14 < local_28; local_14 = local_14 + 1) {
            if (5 < _gst_debug_min) {
              gst_debug_log(DAT_000193f0,6,"gst-play.c",&DAT_00010864,0x4e1,0,
                            "command line argument: %s",local_54[local_14]);
            }
            FUN_0000bfa8(local_20,local_54[local_14]);
          }
          g_strfreev(local_54);
        }
        local_28 = *(undefined4 *)(local_20 + 4);
        g_ptr_array_add(local_20,0);
        local_2c = g_ptr_array_free(local_20,0);
        if (local_44 != 0) {
          FUN_0000c108(local_2c,local_28);
        }
        local_30 = FUN_0000a7cc(local_2c,local_58,local_5c,local_40,local_50,uStack_4c,local_34,
                                local_60);
        if (local_30 == 0) {
          g_printerr("Failed to create \'playbin\' element. Check your GStreamer installation.\n");
          uVar1 = 1;
        }
        else {
          if (local_3c != 0) {
            iVar2 = FUN_0000ded8(FUN_0000cdd0,local_30);
            if (iVar2 == 0) {
              FUN_0000a738("Interactive keyboard handling in terminal not available.\n");
            }
            else {
              uVar1 = gettext("Press \'k\' to see a list of keyboard shortcuts.\n");
              FUN_0000a738(uVar1);
              FUN_0000fa70(FUN_0000c1cc);
            }
          }
          FUN_0000be50(local_30);
          FUN_0000abfc(local_30);
          g_free(local_58);
          g_free(local_5c);
          FUN_0000a738(&DAT_0000fbe0);
          uVar1 = 0;
        }
      }
    }
    else {
      local_1c = gst_version_string();
      uVar1 = g_get_prgname();
      FUN_0000a738("%s version %s\n",uVar1,"1.8.3");
      FUN_0000a738(&DAT_0000fc88,local_1c);
      FUN_0000a738(&DAT_0000fc88,"Unknown package origin");
      g_free(local_1c);
      g_free(local_58);
      g_free(local_5c);
      g_free(local_68);
      uVar1 = 0;
    }
  }
  return uVar1;
}
