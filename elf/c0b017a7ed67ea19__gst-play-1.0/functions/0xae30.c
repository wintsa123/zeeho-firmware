// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 gettext、FUN_0000a738、gst_element_set_state、gst_debug_bin_to_dot_file_with_ts、gst_message_parse_error，使用字符串 "gst-play.error"，并访问全局量 DAT_0000fc88，根据条件分支处理。
// 名称：FUN_0000ae30
// 地址：0xae30
// 组件：gst-play-1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0000ae30(undefined4 param_1,int param_2,int *param_3)

{
  size_t sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  int local_48;
  char *local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  int *local_14;

  iVar3 = *(int *)(param_2 + 0x24);
  local_14 = param_3;
  if (iVar3 == 0x400) {
    uVar2 = gettext(0xfc00);
    FUN_0000a738(uVar2);
    gst_element_set_state(local_14[3],3);
    gst_element_set_state(local_14[3],4);
    return 1;
  }
  if (iVar3 < 0x401) {
    if (iVar3 == 2) {
      gst_debug_bin_to_dot_file_with_ts(param_3[3],0xf,"gst-play.error");
      gst_message_parse_error(param_2,&local_38,&local_3c);
      g_printerr("ERROR %s for %s\n",*(undefined4 *)(local_38 + 8),
                 *(undefined4 *)(*local_14 + local_14[2] * 4));
      if (local_3c != 0) {
        g_printerr("ERROR debug information: %s\n",local_3c);
      }
      g_clear_error(&local_38);
      g_free(local_3c);
      gst_element_set_state(local_14[3],1);
      if ((local_14[7] != 0) && (iVar3 = FUN_0000ae0c(local_14), iVar3 != 0)) {
        FUN_0000a738("New plugins installed, trying again...\n");
        local_14[2] = local_14[2] + -1;
        FUN_0000bc60(local_14);
        return 1;
      }
      iVar3 = FUN_0000bc60(local_14);
      if (iVar3 == 0) {
        uVar2 = gettext("Reached end of play list.");
        FUN_0000a738(&DAT_0000fc88,uVar2);
        g_main_loop_quit(local_14[4]);
        return 1;
      }
      return 1;
    }
    if (iVar3 < 3) {
      if (iVar3 == 1) {
        FUN_0000b66c(param_3);
        FUN_0000a738(&DAT_0000fbe0);
        iVar3 = FUN_0000bc60(local_14);
        if (iVar3 == 0) {
          uVar2 = gettext("Reached end of play list.");
          FUN_0000a738(&DAT_0000fc88,uVar2);
          g_main_loop_quit(local_14[4]);
          return 1;
        }
        return 1;
      }
    }
    else {
      if (iVar3 == 4) {
        local_34 = 0;
        gst_debug_bin_to_dot_file_with_ts(param_3[3],0xf,"gst-play.warning");
        gst_message_parse_warning(param_2,&local_30,&local_34);
        g_printerr("WARNING %s\n",*(undefined4 *)(local_30 + 8));
        if (local_34 != 0) {
          g_printerr("WARNING debug information: %s\n",local_34);
        }
        g_clear_error(&local_30);
        g_free(local_34);
        return 1;
      }
      if (iVar3 == 0x20) {
        if (param_3[8] == 0) {
          FUN_0000a738(&DAT_0000fbe0);
        }
        gst_message_parse_buffering(param_2,&local_28);
        uVar2 = gettext("Buffering...");
        FUN_0000a738("%s %d%%  \r",uVar2,local_28);
        if (local_28 != 100) {
          if (local_14[8] != 0) {
            return 1;
          }
          if (local_14[9] == 0) {
            gst_element_set_state(local_14[3],3);
          }
          local_14[8] = 1;
          return 1;
        }
        if (local_14[8] == 0) {
          return 1;
        }
        local_14[8] = 0;
        if (local_14[9] == 0) {
          gst_element_set_state(local_14[3],local_14[10]);
          return 1;
        }
        return 1;
      }
    }
  }
  else {
    if (iVar3 == 0x80000) {
      FUN_0000a738("Redistribute latency...\n");
      gst_bin_recalculate_latency(local_14[3]);
      return 1;
    }
    if (iVar3 < 0x80001) {
      if (iVar3 == 0x8000) {
        local_1c = gst_navigation_message_get_type(param_2);
        if (local_1c != 4) {
          return 1;
        }
        local_40 = 0;
        iVar3 = gst_navigation_message_parse_event(param_2,&local_40);
        if (iVar3 != 0) {
          local_20 = gst_navigation_event_get_type(local_40);
          if (local_20 == 1) {
            iVar3 = gst_navigation_event_parse_key_event(local_40,&local_44);
            if (iVar3 != 0) {
              if (3 < _gst_debug_min) {
                gst_debug_log(DAT_000193f0,4,"gst-play.c","play_bus_msg",0x1ae,0,"Key press: %s",
                              local_44);
              }
              iVar3 = strcmp(local_44,"Left");
              if (iVar3 == 0) {
                local_44 = "\x1b[D";
              }
              else {
                iVar3 = strcmp(local_44,"Right");
                if (iVar3 == 0) {
                  local_44 = "\x1b[C";
                }
                else {
                  iVar3 = strcmp(local_44,"Up");
                  if (iVar3 == 0) {
                    local_44 = "\x1b[A";
                  }
                  else {
                    iVar3 = strcmp(local_44,"Down");
                    if (iVar3 == 0) {
                      local_44 = "\x1b[B";
                    }
                    else {
                      iVar3 = strcmp(local_44,"space");
                      if (iVar3 == 0) {
                        local_44 = " ";
                      }
                      else {
                        sVar1 = strlen(local_44);
                        if (1 < sVar1) goto LAB_0000b540;
                      }
                    }
                  }
                }
              }
              FUN_0000cdd0(local_44,param_3);
            }
          }
          else if (local_20 == 3) {
            uVar4 = gst_navigation_event_parse_mouse_button_event(local_40,&local_48,0,0);
            uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
            if ((int)uVar4 != 0) {
              if (local_48 == 4) {
                FUN_0000c274(local_14,uVar2,0x47ae147b,0x3fb47ae1);
              }
              else if (local_48 == 5) {
                FUN_0000c274(local_14,uVar2,0x47ae147b,0xbf847ae1);
              }
            }
          }
        }
LAB_0000b540:
        if (local_40 == 0) {
          return 1;
        }
        FUN_0000a718(local_40);
        return 1;
      }
    }
    else {
      if (iVar3 == 0x200000) {
        gst_debug_bin_to_dot_file_with_ts(param_3[3],0xf,"gst-play.async-done");
        FUN_0000a738("Prerolled.\r");
        if (local_14[7] == 0) {
          return 1;
        }
        iVar3 = FUN_0000ae0c(local_14);
        if (iVar3 == 0) {
          return 1;
        }
        FUN_0000a738("New plugins installed, trying again...\n");
        local_14[2] = local_14[2] + -1;
        FUN_0000bc60(local_14);
        return 1;
      }
      if (iVar3 == 0x400000) {
        local_18 = gst_object_get_path_string(*(undefined4 *)(param_2 + 0x30));
        gst_message_parse_request_state(param_2,&local_2c);
        uVar2 = gst_element_state_get_name(local_2c);
        FUN_0000a738("Setting state to %s as requested by %s...\n",uVar2,local_18);
        gst_element_set_state(local_14[3],local_2c);
        g_free(local_18);
        return 1;
      }
    }
  }
  iVar3 = gst_is_missing_plugin_message(param_2);
  if (iVar3 != 0) {
    local_24 = gst_missing_plugin_message_get_description(param_2);
    FUN_0000a738("Missing plugin: %s\n",local_24);
    g_free(local_24);
    iVar3 = local_14[7];
    uVar2 = FUN_0000a6d0(param_2);
    iVar3 = g_list_append(iVar3,uVar2);
    local_14[7] = iVar3;
  }
  return 1;
}
