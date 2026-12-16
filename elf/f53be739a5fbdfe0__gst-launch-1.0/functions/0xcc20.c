// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、tags、TOC、enabled、malloc，使用字符串 "Output tags (also known as metadata)"，并访问全局量 DAT_0000ed60，按多分支选择处理路径。
// 名称：FUN_0000cc20
// 地址：0xcc20
// 组件：gst-launch-1.0
// 反编译器：Ghidra 12.2

int FUN_0000cc20(int param_1,int param_2)

{
  int *piVar1;
  void *__ptr;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  int local_1a8;
  int local_1a4;
  undefined1 auStack_1a0 [4];
  undefined4 local_19c;
  int local_198;
  int local_194;
  undefined *local_190;
  undefined1 local_18c;
  undefined4 *local_180;
  char *local_17c;
  undefined *local_174;
  undefined1 local_170;
  undefined4 *local_164;
  char *local_160;
  char *local_158;
  undefined1 local_154;
  int *local_148;
  char *local_144;
  char *local_13c;
  undefined1 local_138;
  undefined4 *local_12c;
  char *local_128;
  char *local_120;
  undefined1 local_11c;
  undefined4 *local_110;
  char *local_10c;
  char *local_104;
  undefined1 local_100;
  undefined4 local_f8;
  undefined4 *local_f4;
  char *local_f0;
  char *local_ec;
  char *local_e8;
  undefined1 local_e4;
  int *local_d8;
  char *local_d4;
  char *local_cc;
  undefined1 local_c8;
  int *local_bc;
  char *local_b8;
  char *local_b0;
  undefined4 *local_a0;
  char *local_9c;
  undefined4 local_78;
  int local_74;
  int local_70;
  int local_6c;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  int local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int *local_40;
  int local_3c;
  int *local_38;
  void *local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  local_6c = 0;
  local_70 = 0;
  local_74 = 0;
  local_2c = 0;
  local_78 = 0;
  local_1a8 = param_2;
  local_1a4 = param_1;
  memset(&local_190,0,0x118);
  local_190 = &DAT_0000ed60;
  local_18c = 0x74;
  local_180 = &DAT_00017968;
  local_17c = "Output tags (also known as metadata)";
  local_174 = &DAT_0000ed90;
  local_170 = 99;
  local_164 = &DAT_0001796c;
  local_160 = "Output TOC (chapters and editions)";
  local_158 = "verbose";
  local_154 = 0x76;
  local_148 = &local_6c;
  local_144 = "Output status information and property notifications";
  local_13c = "quiet";
  local_138 = 0x71;
  local_12c = &DAT_00017964;
  local_128 = "Do not print any progress information";
  local_120 = "messages";
  local_11c = 0x6d;
  local_110 = &DAT_00017970;
  local_10c = "Output messages";
  local_104 = "exclude";
  local_100 = 0x58;
  local_f8 = 5;
  local_f4 = &local_78;
  local_f0 =
  "Do not output status information for the specified property if verbose output is enabled (can be used multiple times)"
  ;
  local_ec = "PROPERTY-NAME";
  local_e8 = "no-fault";
  local_e4 = 0x66;
  local_d8 = &local_70;
  local_d4 = "Do not install a fault handler";
  local_cc = "eos-on-shutdown";
  local_c8 = 0x65;
  local_bc = &local_74;
  local_b8 = "Force EOS on sources before shutting the pipeline down";
  local_b0 = "version";
  local_a0 = &DAT_00017958;
  local_9c = "Print version information and exit";
  local_194 = 0;
  local_198 = 0;
  local_1c = 0;
  local_20 = 0;
  __ptr = malloc(8);
  free(__ptr);
  setlocale(6,"");
  bindtextdomain("gstreamer-1.0",
                 "/home/cj.xu/3_6_master/linux/sdk/prebuiltsrc/thirdparty/gstreamer-1.8.3/_install/usr/local/share/locale"
                );
  bind_textdomain_codeset("gstreamer-1.0","UTF-8");
  textdomain("gstreamer-1.0");
  g_set_prgname("gst-launch-1.0");
  local_30 = g_option_context_new("PIPELINE-DESCRIPTION");
  g_option_context_add_main_entries(local_30,&local_190,"gstreamer-1.0");
  uVar2 = gst_init_get_option_group();
  g_option_context_add_group(local_30,uVar2);
  iVar3 = g_option_context_parse(local_30,&local_1a4,&local_1a8,&local_194);
  if (iVar3 == 0) {
    if (local_194 == 0) {
      g_printerr("Error initializing: Unknown error!\n");
    }
    else {
      if (*(int *)(local_194 + 8) == 0) {
        pcVar5 = "(NULL)";
      }
      else {
        pcVar5 = *(char **)(local_194 + 8);
      }
      g_printerr("Error initializing: %s\n",pcVar5);
    }
    g_clear_error(&local_198);
    g_option_context_free(local_30);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  g_option_context_free(local_30);
  FUN_0000a988();
  if (local_70 == 0) {
    FUN_0000ab90();
  }
  local_34 = (void *)g_malloc0_n(local_1a4,4);
  memcpy(local_34,(void *)(local_1a8 + 4),(local_1a4 + -1) * 4);
  DAT_0001795c = (int *)gst_parse_launchv(local_34,&local_198);
  g_free(local_34);
  if (DAT_0001795c == (int *)0x0) {
    if (local_198 == 0) {
      uVar2 = gettext("ERROR: pipeline could not be constructed.\n");
      g_printerr(uVar2);
    }
    else {
      uVar2 = gettext("ERROR: pipeline could not be constructed: %s.\n");
      if (*(int *)(local_198 + 8) == 0) {
        pcVar5 = "(NULL)";
      }
      else {
        pcVar5 = *(char **)(local_198 + 8);
      }
      g_printerr(uVar2,pcVar5);
      g_clear_error(&local_198);
    }
    return 1;
  }
  if (local_198 != 0) {
    uVar2 = gettext("WARNING: erroneous pipeline: %s\n");
    if (*(int *)(local_198 + 8) == 0) {
      pcVar5 = "(NULL)";
    }
    else {
      pcVar5 = *(char **)(local_198 + 8);
    }
    g_printerr(uVar2,pcVar5);
    g_clear_error(&local_198);
    return 1;
  }
  if (local_2c != 0) goto LAB_0000d8c8;
  local_38 = DAT_0001795c;
  local_3c = gst_pipeline_get_type();
  if (local_38 == (int *)0x0) {
    local_24 = 0;
  }
  else if ((*local_38 == 0) || (*(int *)*local_38 != local_3c)) {
    local_24 = g_type_check_instance_is_a(local_38,local_3c);
  }
  else {
    local_24 = 1;
  }
  if (local_24 == 0) {
    local_40 = (int *)gst_element_factory_make("pipeline",0);
    if (local_40 == (int *)0x0) {
      uVar2 = gettext("ERROR: the \'pipeline\' element wasn\'t found.\n");
      g_printerr(uVar2);
      return 1;
    }
    gst_bin_add(local_40,DAT_0001795c);
    DAT_0001795c = local_40;
  }
  if (local_6c != 0) {
    local_1c = g_signal_connect_data
                         (DAT_0001795c,"deep-notify",gst_object_default_deep_notify,local_78,0,0);
  }
  local_44 = gst_element_get_bus(DAT_0001795c);
  gst_bus_set_sync_handler(local_44,FUN_0000cae4,DAT_0001795c,0);
  gst_object_unref(local_44);
  if (DAT_00017964 == 0) {
    uVar2 = gettext("Setting pipeline to PAUSED ...\n");
    g_print(uVar2);
  }
  local_48 = gst_element_set_state(DAT_0001795c,3);
  switch(local_48) {
  case 0:
    uVar2 = gettext("ERROR: Pipeline doesn\'t want to pause.\n");
    g_printerr(uVar2);
    local_20 = -1;
    FUN_0000b7f0(DAT_0001795c,0,0,0);
    goto LAB_0000d890;
  case 1:
switchD_0000d1ac_caseD_1:
    if (DAT_00017964 == 0) {
      uVar2 = gettext("Pipeline is PREROLLED ...\n");
      g_print(uVar2);
    }
    break;
  case 2:
    if (DAT_00017964 == 0) {
      uVar2 = gettext("Pipeline is PREROLLING ...\n");
      g_print(uVar2);
    }
    DAT_00017960 = FUN_0000b7f0(DAT_0001795c,1,1,3);
    if (DAT_00017960 == 0) {
      local_19c = 3;
      DAT_00017960 = 0;
      goto switchD_0000d1ac_caseD_1;
    }
    uVar2 = gettext("ERROR: pipeline doesn\'t want to preroll.\n");
    g_printerr(uVar2);
    local_20 = DAT_00017960;
    goto LAB_0000d890;
  case 3:
    if (DAT_00017964 == 0) {
      uVar2 = gettext("Pipeline is live and does not need PREROLL ...\n");
      g_print(uVar2);
    }
    DAT_00017974 = 1;
  }
  DAT_00017960 = FUN_0000b7f0(DAT_0001795c,0,1,4);
  if (DAT_00017960 == 0) {
    if (DAT_00017964 == 0) {
      uVar2 = gettext("Setting pipeline to PLAYING ...\n");
      g_print(uVar2);
    }
    iVar3 = gst_element_set_state(DAT_0001795c,4);
    if (iVar3 != 0) {
      local_58 = gst_util_get_timestamp();
      local_20 = FUN_0000b7f0(DAT_0001795c,1,0,4);
      DAT_00017960 = local_20;
      if ((local_74 != 0) && (local_20 != 0)) {
        DAT_00017978 = 1;
        if (local_20 == 2) {
          if (DAT_00017964 == 0) {
            uVar2 = gettext("EOS on shutdown enabled -- Forcing EOS on the pipeline\n");
            g_print(uVar2);
          }
          piVar1 = DAT_0001795c;
          uVar2 = gst_event_new_eos();
          gst_element_send_event(piVar1,uVar2);
          local_28 = 0;
        }
        else {
          if (DAT_00017964 == 0) {
            uVar2 = gettext("EOS on shutdown enabled -- waiting for EOS after Error\n");
            g_print(uVar2);
          }
          local_28 = 1;
        }
        if (DAT_00017964 == 0) {
          uVar2 = gettext("Waiting for EOS...\n");
          g_print(uVar2);
        }
        do {
          DAT_00017960 = FUN_0000b7f0(DAT_0001795c,1,0,4);
          if (DAT_00017960 == 0) {
            if (DAT_00017964 == 0) {
              uVar2 = gettext("EOS received - stopping pipeline...\n");
              g_print(uVar2);
            }
            goto LAB_0000d604;
          }
          if (DAT_00017960 == 2) {
            if (DAT_00017964 == 0) {
              uVar2 = gettext("Interrupt while waiting for EOS - stopping pipeline...\n");
              g_print(uVar2);
            }
            local_20 = DAT_00017960;
            goto LAB_0000d604;
          }
        } while ((DAT_00017960 != 1) || (local_28 != 0));
        if (DAT_00017964 == 0) {
          uVar2 = gettext("An error happened while waiting for EOS\n");
          g_print(uVar2);
        }
        local_20 = DAT_00017960;
      }
LAB_0000d604:
      local_60 = gst_util_get_timestamp();
      local_68 = VectorSub(local_60,local_58,8);
      if (DAT_00017964 == 0) {
        uVar2 = gettext("Execution ended after %u:%02u:%02u.%09u\n");
        if (local_68._4_4_ == -1 && (int)local_68 == -1) {
          uVar4 = 99;
        }
        else {
          uVar4 = FUN_0000da20((int)local_68,local_68._4_4_,0x30b8a000,0x346);
        }
        if (local_68._4_4_ == -1 && (int)local_68 == -1) {
          uVar8 = 99;
        }
        else {
          uVar9 = FUN_0000da20((int)local_68,local_68._4_4_,0xf8475800,0xd);
          FUN_0000da20((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0x3c,0);
          uVar8 = extraout_r2;
        }
        if (local_68._4_4_ == -1 && (int)local_68 == -1) {
          uVar7 = 99;
        }
        else {
          uVar9 = FUN_0000da20((int)local_68,local_68._4_4_,1000000000,0);
          FUN_0000da20((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0x3c,0);
          uVar7 = extraout_r2_00;
        }
        if (local_68._4_4_ == -1 && (int)local_68 == -1) {
          uVar6 = 999999999;
        }
        else {
          FUN_0000da20((int)local_68,local_68._4_4_,1000000000,0);
          uVar6 = extraout_r2_01;
        }
        g_print(uVar2,uVar4,uVar8,uVar7,uVar6);
      }
      goto LAB_0000d780;
    }
    uVar2 = gettext("ERROR: pipeline doesn\'t want to play.\n");
    g_printerr(uVar2);
    local_4c = gst_element_get_bus(DAT_0001795c);
    local_50 = gst_bus_poll(local_4c,2,0,0);
    if (local_50 != 0) {
      FUN_0000ac90(local_50);
      FUN_0000a968(local_50);
    }
    gst_object_unref(local_4c);
    local_20 = -1;
  }
  else {
    uVar2 = gettext("ERROR: pipeline doesn\'t want to preroll.\n");
    g_printerr(uVar2);
    local_20 = DAT_00017960;
LAB_0000d780:
    if (DAT_00017964 == 0) {
      uVar2 = gettext("Setting pipeline to PAUSED ...\n");
      g_print(uVar2);
    }
    gst_element_set_state(DAT_0001795c,3);
    if (DAT_00017960 == 0) {
      gst_element_get_state(DAT_0001795c,&local_19c,auStack_1a0,auStack_1a0,0xffffffffffffffff);
    }
    do {
      iVar3 = g_main_context_iteration(0,0);
    } while (iVar3 != 0);
    if (local_1c != 0) {
      g_signal_handler_disconnect(DAT_0001795c,local_1c);
    }
    if (DAT_00017964 == 0) {
      uVar2 = gettext("Setting pipeline to READY ...\n");
      g_print(uVar2);
    }
    gst_element_set_state(DAT_0001795c,2);
    gst_element_get_state(DAT_0001795c,&local_19c,auStack_1a0,auStack_1a0,0xffffffffffffffff);
  }
LAB_0000d890:
  if (DAT_00017964 == 0) {
    uVar2 = gettext("Setting pipeline to NULL ...\n");
    g_print(uVar2);
  }
  gst_element_set_state(DAT_0001795c,1);
LAB_0000d8c8:
  if (DAT_00017964 == 0) {
    uVar2 = gettext("Freeing pipeline ...\n");
    g_print(uVar2);
  }
  gst_object_unref(DAT_0001795c);
  gst_deinit();
  return local_20;
}
