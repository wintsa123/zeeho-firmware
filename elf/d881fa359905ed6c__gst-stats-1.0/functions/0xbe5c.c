// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 fopen64、fgets、gst_debug_log、strchr、rewind，使用字符串 "rt"，并访问全局量 DAT_00016414，根据条件分支处理。
// 名称：FUN_0000be5c
// 地址：0xbe5c
// 组件：gst-stats-1.0
// 反编译器：Ghidra 12.2

void FUN_0000be5c(char *param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  char acStack_13bc [5004];
  undefined4 local_30;
  char *local_2c;
  int local_28;
  undefined4 local_24;
  char *local_20;
  FILE *local_1c;
  int local_18;
  undefined4 local_14;

  local_1c = fopen64(param_1,"rt");
  if (local_1c != (FILE *)0x0) {
    pcVar2 = fgets(acStack_13bc,5000,local_1c);
    if (pcVar2 == (char *)0x0) {
      if (1 < _gst_debug_min) {
        gst_debug_log(GST_CAT_DEFAULT,2,"gst-stats.c","collect_stats",0x34a,0,"empty log");
      }
    }
    else {
      local_18 = 0;
      pcVar2 = strchr(acStack_13bc,0x1b);
      if (pcVar2 == (char *)0x0) {
        local_14 = DAT_00016414;
        if (3 < _gst_debug_min) {
          gst_debug_log(GST_CAT_DEFAULT,4,"gst-stats.c","collect_stats",0x30f,0,"format is \'raw\'")
          ;
        }
      }
      else {
        local_14 = DAT_00016418;
        if (3 < _gst_debug_min) {
          gst_debug_log(GST_CAT_DEFAULT,4,"gst-stats.c","collect_stats",0x30c,0,"format is \'ansi\'"
                       );
        }
      }
      rewind(local_1c);
      while (iVar4 = feof(local_1c), iVar4 == 0) {
        pcVar2 = fgets(acStack_13bc,5000,local_1c);
        if (pcVar2 == (char *)0x0) {
          iVar4 = feof(local_1c);
          if (iVar4 == 0) {
            fwrite("line too long",1,0xd,stderr);
          }
        }
        else {
          iVar4 = g_regex_match(local_14,acStack_13bc,0,&local_30);
          uVar1 = GST_CAT_DEFAULT;
          if (iVar4 == 0) {
            if ((acStack_13bc[0] != '\0') && (1 < _gst_debug_min)) {
              uVar3 = g_strchomp(acStack_13bc);
              gst_debug_log(uVar1,2,"gst-stats.c","collect_stats",0x33c,0,
                            "foreign log entry: %s:%d:\'%s\'",param_1,local_18,uVar3);
            }
          }
          else {
            local_20 = (char *)g_match_info_fetch(local_30,4);
            iVar4 = strcmp(local_20,"TRACE");
            if (iVar4 == 0) {
              local_24 = g_match_info_fetch(local_30,7);
              local_28 = gst_structure_from_string(local_24,0);
              if (local_28 == 0) {
                if (1 < _gst_debug_min) {
                  gst_debug_log(GST_CAT_DEFAULT,2,"gst-stats.c","collect_stats",0x336,0,
                                "unknown log entry: \'%s\'",local_24);
                }
              }
              else {
                local_2c = (char *)gst_structure_get_name(local_28);
                iVar4 = strcmp(local_2c,"new-pad");
                if (iVar4 == 0) {
                  FUN_00009934(local_28);
                }
                else {
                  iVar4 = strcmp(local_2c,"new-element");
                  if (iVar4 == 0) {
                    FUN_00009b50(local_28);
                  }
                  else {
                    iVar4 = strcmp(local_2c,"buffer");
                    if (iVar4 == 0) {
                      FUN_0000a0d4(local_28);
                    }
                    else {
                      iVar4 = strcmp(local_2c,"event");
                      if (iVar4 == 0) {
                        FUN_0000a414(local_28);
                      }
                      else {
                        iVar4 = strcmp(local_2c,"message");
                        if (iVar4 == 0) {
                          FUN_0000a5e0(local_28);
                        }
                        else {
                          iVar4 = strcmp(local_2c,"query");
                          if (iVar4 == 0) {
                            FUN_0000a710(local_28);
                          }
                          else {
                            iVar4 = strcmp(local_2c,"thread-rusage");
                            if (iVar4 == 0) {
                              FUN_0000a844(local_28);
                            }
                            else {
                              iVar4 = strcmp(local_2c,"proc-rusage");
                              if (iVar4 == 0) {
                                FUN_0000a928(local_28);
                              }
                              else {
                                iVar4 = g_str_has_suffix(local_24,".class");
                                if ((iVar4 == 0) && (1 < _gst_debug_min)) {
                                  gst_debug_log(GST_CAT_DEFAULT,2,"gst-stats.c","collect_stats",
                                                0x331,0,"unknown log entry: \'%s\'",local_24);
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                gst_structure_free(local_28);
              }
            }
          }
          g_match_info_free(local_30);
          local_30 = 0;
          local_18 = local_18 + 1;
        }
      }
    }
    fclose(local_1c);
  }
  return;
}
