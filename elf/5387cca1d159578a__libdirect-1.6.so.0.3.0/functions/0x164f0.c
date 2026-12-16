// 功能：实现 direct_config_set：设置、写入或发送数据；调用 direct_strcmp、direct_realloc、direct_strdup、direct_messages_error、direct_free，使用字符串 "disable-module"，并访问全局量 LAB_000168b4，根据条件分支处理。
// 名称：direct_config_set
// 地址：0x164f0
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int direct_config_set(char *param_1,byte *param_2)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  void *pvVar4;
  char *pcVar5;
  undefined4 uVar6;
  char *__ptr;
  ulong __signo;
  byte *__s;
  size_t sVar7;
  size_t sVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined4 local_130;
  char *local_12c;
  char *local_128;
  int local_124;

  iVar3 = direct_strcmp(param_1,"disable-module");
  puVar1 = direct_config;
  if (iVar3 == 0) {
    if (param_2 != (byte *)0x0) {
      pvVar4 = (void *)direct_config[4];
      if (pvVar4 == (void *)0x0) {
        iVar11 = 4;
        sVar8 = 8;
        iVar3 = 0;
      }
      else {
        piVar9 = (int *)((int)pvVar4 + -4);
        iVar11 = 0;
        while( true ) {
          piVar9 = piVar9 + 1;
          iVar3 = iVar11 << 2;
          if (*piVar9 == 0) break;
          iVar11 = iVar11 + 1;
        }
        sVar8 = (iVar11 + 2) * 4;
        iVar11 = (iVar11 + 1) * 4;
      }
      pvVar4 = direct_realloc(pvVar4,sVar8);
      puVar2 = direct_config;
      puVar1[4] = (uint)pvVar4;
      uVar12 = puVar2[4];
      pcVar5 = direct_strdup((char *)param_2);
      uVar10 = direct_config[4];
      *(char **)(uVar12 + iVar3) = pcVar5;
      *(undefined4 *)(uVar10 + iVar11) = 0;
      return 0;
    }
    if (-1 < (int)(*direct_config << 0x1c)) {
      direct_messages_error("Direct/Config \'%s\': No module name specified!\n",param_1);
    }
  }
  else {
    iVar3 = direct_strcmp(param_1,"module-dir");
    if (iVar3 == 0) {
      if (param_2 != (byte *)0x0) {
        if ((void *)direct_config[5] != (void *)0x0) {
          direct_free((void *)direct_config[5]);
        }
        puVar1 = direct_config;
        pcVar5 = direct_strdup((char *)param_2);
        puVar1[5] = (uint)pcVar5;
        return 0;
      }
      if (-1 < (int)(*direct_config << 0x1c)) {
        direct_messages_error("Direct/Config \'module-dir\': No directory name specified!\n");
        return 0x192fa3b1;
      }
    }
    else {
      iVar3 = direct_strcmp(param_1,"memcpy");
      if (iVar3 != 0) {
        iVar3 = direct_strcmp(param_1,"quiet");
        if ((iVar3 == 0) || (iVar3 = strcmp(param_1,"no-quiet"), iVar3 == 0)) {
          if (param_2 == (byte *)0x0) {
            uVar10 = 0x7f;
          }
          else {
            iVar3 = strcmp((char *)param_2,"info");
            if (iVar3 == 0) {
              uVar10 = 2;
            }
            else {
              iVar3 = strcmp((char *)param_2,"warning");
              if (iVar3 == 0) {
                uVar10 = 4;
              }
              else {
                iVar3 = strcmp((char *)param_2,"error");
                if (iVar3 == 0) {
                  uVar10 = 8;
                }
                else {
                  iVar3 = strcmp((char *)param_2,"once");
                  if (iVar3 == 0) {
                    uVar10 = 0x20;
                  }
                  else {
                    iVar3 = strcmp((char *)param_2,"untested");
                    if (iVar3 == 0) {
                      uVar10 = 0x40;
                    }
                    else {
                      iVar3 = strcmp((char *)param_2,"unimplemented");
                      if (iVar3 != 0) {
                        if ((int)(*direct_config << 0x1c) < 0) {
                          return 0x192fa3b1;
                        }
                        direct_messages_error
                                  ("DirectFB/Config \'%s\': Unknown message type \'%s\'!\n",param_1,
                                   param_2);
                        return 0x192fa3b1;
                      }
                      uVar10 = 0x10;
                    }
                  }
                }
              }
            }
          }
          if (*param_1 == 'q') {
            uVar10 = *direct_config | uVar10;
          }
          else {
            uVar10 = *direct_config & ~uVar10;
          }
          *direct_config = uVar10;
          return 0;
        }
        iVar3 = direct_strcmp(param_1,"no-quiet");
        if (iVar3 == 0) {
          *direct_config = 0;
          return 0;
        }
        local_124 = direct_strcmp(param_1,"debug");
        if (local_124 == 0) {
          if (param_2 != (byte *)0x0) {
            if ((*param_2 == 0) || (param_2[1] != 0x3a)) {
              local_128 = (char *)0xe;
            }
            else {
              local_128 = (char *)(*param_2 - 0x2a);
              param_2 = param_2 + 2;
            }
            direct_log_domain_configure(param_2,&local_128);
            return 0;
          }
          if (direct_config[1] < 0xe) {
            direct_config[1] = 0xe;
            return 0;
          }
        }
        else {
          local_124 = direct_strcmp(param_1,"no-debug");
          if (local_124 != 0) {
            iVar3 = direct_strcmp(param_1,"log-all");
            if (iVar3 == 0) {
              *(undefined1 *)(direct_config + 2) = 1;
              return 0;
            }
            iVar3 = direct_strcmp(param_1,"log-none");
            if (iVar3 == 0) {
              *(undefined1 *)((int)direct_config + 9) = 1;
              return 0;
            }
            iVar3 = direct_strcmp(param_1,"debugmem");
            if (iVar3 == 0) {
              *(undefined1 *)((int)direct_config + 0xa5) = 1;
              return 0;
            }
            iVar3 = direct_strcmp(param_1,"no-debugmem");
            if (iVar3 == 0) {
              *(undefined1 *)((int)direct_config + 0xa5) = 0;
              return 0;
            }
            iVar3 = direct_strcmp(param_1,"trace");
            if (iVar3 == 0) {
              *(undefined1 *)((int)direct_config + 10) = 1;
              return 0;
            }
            iVar3 = direct_strcmp(param_1,"no-trace");
            if (iVar3 == 0) {
              *(undefined1 *)((int)direct_config + 10) = 0;
              return 0;
            }
            iVar3 = direct_strcmp(param_1,"log-file");
            if (iVar3 == 0) {
              if (param_2 != (byte *)0x0) {
                iVar3 = strcmp(param_1,"log-udp");
                if (iVar3 == 0) {
                  uVar6 = 2;
                }
                else {
                  uVar6 = 1;
                }
                goto LAB_000168b4;
              }
            }
            else {
              iVar3 = strcmp(param_1,"log-udp");
              if (iVar3 != 0) {
                iVar3 = direct_strcmp(param_1,"fatal-level");
                if (iVar3 == 0) {
                  iVar3 = direct_strcasecmp((char *)param_2,"none");
                  if (iVar3 == 0) {
                    direct_config[0x28] = 0;
                    return 0;
                  }
                  iVar3 = direct_strcasecmp((char *)param_2,"assert");
                  if (iVar3 == 0) {
                    direct_config[0x28] = 1;
                    return 0;
                  }
                  iVar3 = direct_strcasecmp((char *)param_2,"assume");
                  if (iVar3 == 0) {
                    direct_config[0x28] = 2;
                    return 0;
                  }
                  if ((int)(*direct_config << 0x1c) < 0) {
                    return 0x192fa3b1;
                  }
                  direct_messages_error
                            ("Direct/Config \'%s\': Unknown level specified (use \'none\', \'assert\', \'assume\')!\n"
                             ,param_1);
                  return 0x192fa3b1;
                }
                iVar3 = direct_strcmp(param_1,"fatal-break");
                if (iVar3 == 0) {
                  *(undefined1 *)((int)direct_config + 0xa7) = 1;
                  return 0;
                }
                iVar3 = direct_strcmp(param_1,"no-fatal-break");
                if (iVar3 == 0) {
                  *(undefined1 *)((int)direct_config + 0xa7) = 0;
                  return 0;
                }
                iVar3 = direct_strcmp(param_1,"sighandler");
                if (iVar3 == 0) {
                  *(undefined1 *)(direct_config + 6) = 1;
                  return 0;
                }
                iVar3 = direct_strcmp(param_1,"no-sighandler");
                if (iVar3 == 0) {
                  *(undefined1 *)(direct_config + 6) = 0;
                  return 0;
                }
                iVar3 = direct_strcmp(param_1,"dont-catch");
                if (iVar3 == 0) {
                  if (param_2 != (byte *)0x0) {
                    __ptr = direct_strdup((char *)param_2);
                    local_130 = 0;
                    pcVar5 = __ptr;
                    while( true ) {
                      local_12c = (char *)direct_strtok_r(pcVar5,&DAT_00020e74,&local_130);
                      if (local_12c == (char *)0x0) {
                        direct_free(__ptr);
                        return 0;
                      }
                      direct_trim(&local_12c);
                      __signo = direct_strtoul(local_12c,&local_128,10);
                      if (*local_128 != '\0') break;
                      sigaddset((sigset_t *)(direct_config + 7),__signo);
                      pcVar5 = (char *)0x0;
                    }
                    if (-1 < (int)(*direct_config << 0x1c)) {
                      direct_messages_error
                                ("Direct/Config \'%s\': Error in number at \'%s\'!\n",param_1);
                    }
                    direct_free(__ptr);
                    return 0x192fa3b1;
                  }
                  if ((int)(*direct_config << 0x1c) < 0) {
                    return 0x192fa3b1;
                  }
                  direct_messages_error("Direct/Config \'%s\': No signals specified!\n",param_1);
                  return 0x192fa3b1;
                }
                iVar3 = direct_strcmp(param_1,"thread_block_signals");
                if (iVar3 == 0) {
                  *(undefined1 *)((int)direct_config + 0xa6) = 1;
                  return 0;
                }
                iVar3 = direct_strcmp(param_1,"no-thread_block_signals");
                if (iVar3 == 0) {
                  *(undefined1 *)((int)direct_config + 0xa6) = 0;
                  return 0;
                }
                iVar3 = direct_strcmp(param_1,"thread-priority-scale");
                if (iVar3 == 0) {
                  if (param_2 != (byte *)0x0) {
                    iVar3 = direct_sscanf(param_2,"%d",&local_128);
                    if (0 < iVar3) {
                      direct_config[0x2d] = (uint)local_128;
                      return 0;
                    }
                    if ((int)(*direct_config << 0x1c) < 0) {
                      return 0x192fa3b1;
                    }
                    direct_messages_error("Direct/Config \'%s\': Could not parse value!\n",param_1);
                    return 0x192fa3b1;
                  }
                }
                else {
                  iVar3 = direct_strcmp(param_1,"thread-priority");
                  if (iVar3 == 0) {
                    if (param_2 != (byte *)0x0) {
                      iVar3 = direct_sscanf(param_2,"%d",&local_128);
                      if (0 < iVar3) {
                        direct_config[0x2a] = (uint)local_128;
                        return 0;
                      }
                      if ((int)(*direct_config << 0x1c) < 0) {
                        return 0x192fa3b1;
                      }
                      direct_messages_error
                                ("Direct/Config \'%s\': Could not parse value!\n",param_1);
                      return 0x192fa3b1;
                    }
                  }
                  else {
                    iVar3 = direct_strcmp(param_1,"thread-scheduler");
                    if (iVar3 == 0) {
                      if (param_2 != (byte *)0x0) {
                        iVar3 = direct_strcmp((char *)param_2,"other");
                        if (iVar3 == 0) {
                          direct_config[0x2b] = 0;
                          return 0;
                        }
                        iVar3 = direct_strcmp((char *)param_2,"fifo");
                        if (iVar3 == 0) {
                          direct_config[0x2b] = 1;
                          return 0;
                        }
                        iVar3 = direct_strcmp((char *)param_2,"rr");
                        if (iVar3 == 0) {
                          direct_config[0x2b] = 2;
                          return 0;
                        }
                        if ((int)(*direct_config << 0x1c) < 0) {
                          return 0x192fa3b1;
                        }
                        direct_messages_error
                                  ("Direct/Config \'%s\': Unknown scheduler \'%s\'!\n",param_1,
                                   param_2);
                        return 0x192fa3b1;
                      }
                    }
                    else {
                      iVar3 = direct_strcmp(param_1,"thread-stacksize");
                      if (iVar3 != 0) {
                        iVar3 = direct_strcmp(param_1,"default-interface-implementation");
                        puVar1 = direct_config;
                        if (iVar3 != 0) {
                          iVar3 = direct_map_lookup(DAT_000354ec,param_1);
                          if (iVar3 != 0) {
                            FUN_00016408(iVar3,param_2);
                            return 0;
                          }
                          pvVar4 = direct_calloc(1,0x84);
                          if (pvVar4 == (void *)0x0) {
                            direct_messages_warn
                                      ("config_option_create","conf.c",0x8c,"out of memory");
                            return 0;
                          }
                          direct_snputs(pvVar4,param_1,0x80);
                          FUN_00016408(pvVar4,param_2);
                          direct_map_insert(DAT_000354ec,param_1,pvVar4);
                          return 0;
                        }
                        if (param_2 == (byte *)0x0) {
                          if ((int)(*direct_config << 0x1c) < 0) {
                            return 0x192fa3b1;
                          }
                          direct_messages_error
                                    ("Direct/Config \'%s\': No interface/implementation specified!\n"
                                     ,param_1);
                          return 0x192fa3b1;
                        }
                        pvVar4 = (void *)direct_config[0x2e];
                        for (iVar3 = 0;
                            (pvVar4 != (void *)0x0 && (*(int *)((int)pvVar4 + iVar3 * 4) != 0));
                            iVar3 = iVar3 + 1) {
                        }
                        sVar8 = (iVar3 + 2) * 4;
                        pvVar4 = direct_realloc(pvVar4,sVar8);
                        puVar2 = direct_config;
                        puVar1[0x2e] = (uint)pvVar4;
                        pvVar4 = direct_realloc((void *)puVar2[0x2f],sVar8);
                        puVar2[0x2f] = (uint)pvVar4;
                        __s = (byte *)strchr((char *)param_2,0x2f);
                        if (__s == (byte *)0x0) {
                          if ((int)(*direct_config << 0x1c) < 0) {
                            return 0x192fa3b1;
                          }
                          direct_messages_error
                                    ("Direct/Config \'%s\': No interface/implementation specified!\n"
                                     ,param_1);
                          return 0x192fa3b1;
                        }
                        if (__s <= param_2) {
                          if ((int)(*direct_config << 0x1c) < 0) {
                            return 0x192fa3b1;
                          }
                          direct_messages_error
                                    ("Direct/Config \'%s\': No interface specified!\n",param_1);
                          return 0x192fa3b1;
                        }
                        sVar7 = strlen((char *)__s);
                        if (1 < sVar7) {
                          direct_snputs(&local_128,param_2,__s + (1 - (int)param_2));
                          uVar10 = direct_config[0x2e];
                          pcVar5 = direct_strdup((char *)&local_128);
                          puVar1 = direct_config;
                          *(char **)(uVar10 + (sVar8 - 8)) = pcVar5;
                          uVar12 = puVar1[0x2f];
                          *(undefined4 *)(puVar1[0x2e] + (sVar8 - 4)) = 0;
                          pcVar5 = direct_strdup((char *)(__s + 1));
                          uVar10 = direct_config[0x2f];
                          *(char **)(uVar12 + (sVar8 - 8)) = pcVar5;
                          *(undefined4 *)(uVar10 + (sVar8 - 4)) = 0;
                          return 0;
                        }
                        if ((int)(*direct_config << 0x1c) < 0) {
                          return 0x192fa3b1;
                        }
                        direct_messages_error
                                  ("Direct/Config \'%s\': No implementation specified!\n",param_1);
                        return 0x192fa3b1;
                      }
                      if (param_2 != (byte *)0x0) {
                        iVar3 = direct_sscanf(param_2,"%d",&local_128);
                        if (0 < iVar3) {
                          direct_config[0x2c] = (uint)local_128;
                          return 0;
                        }
                        if ((int)(*direct_config << 0x1c) < 0) {
                          return 0x192fa3b1;
                        }
                        direct_messages_error
                                  ("Direct/Config \'%s\': Could not parse value!\n",param_1);
                        return 0x192fa3b1;
                      }
                    }
                  }
                }
                if ((int)(*direct_config << 0x1c) < 0) {
                  return 0x192fa3b1;
                }
                direct_messages_error("Direct/Config \'%s\': No value specified!\n",param_1);
                return 0x192fa3b1;
              }
              uVar6 = 2;
              if (param_2 != (byte *)0x0) {
LAB_000168b4:
                iVar3 = direct_log_create(uVar6,param_2,&local_128);
                if (iVar3 != 0) {
                  return iVar3;
                }
                if (direct_config[0x27] != 0) {
                  direct_log_destroy();
                }
                direct_config[0x27] = (uint)local_128;
                direct_log_set_default();
                return 0;
              }
            }
            iVar3 = direct_strcmp(param_1,"log-udp");
            if (iVar3 == 0) {
              if ((int)(*direct_config << 0x1c) < 0) {
                return 0x192fa3b1;
              }
              direct_messages_error("Direct/Config \'%s\': No host and port specified!\n",param_1);
              return 0x192fa3b1;
            }
            if ((int)(*direct_config << 0x1c) < 0) {
              return 0x192fa3b1;
            }
            direct_messages_error("Direct/Config \'%s\': No file name specified!\n",param_1);
            return 0x192fa3b1;
          }
          if (param_2 != (byte *)0x0) {
            local_128 = (char *)0x6;
            direct_log_domain_configure(param_2);
            return 0;
          }
          if (6 < direct_config[1]) {
            direct_config[1] = 6;
            return 0;
          }
        }
        return 0;
      }
      if (param_2 != (byte *)0x0) {
        if ((void *)direct_config[3] != (void *)0x0) {
          direct_free((void *)direct_config[3]);
        }
        puVar1 = direct_config;
        pcVar5 = direct_strdup((char *)param_2);
        puVar1[3] = (uint)pcVar5;
        return 0;
      }
      if (-1 < (int)(*direct_config << 0x1c)) {
        direct_messages_error("Direct/Config \'%s\': No method specified!\n",param_1);
        return 0x192fa3b1;
      }
    }
  }
  return 0x192fa3b1;
}
