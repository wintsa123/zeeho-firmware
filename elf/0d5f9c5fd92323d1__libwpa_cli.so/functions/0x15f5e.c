// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 strchr、str_starts、memset、strstr、atoi，使用字符串 "CTRL-EVENT-SCAN-RESULTS"，并访问全局量 LAB_000162d8，按多分支选择处理路径。
// 名称：FUN_00015f5e
// 地址：0x15f5e
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void FUN_00015f5e(char *param_1,undefined4 *param_2)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 local_198;
  int local_194;
  int local_190;
  int local_18c;
  int local_188;
  int local_184;
  char acStack_180 [32];
  char acStack_160 [64];
  undefined1 auStack_120 [18];
  char acStack_10e [18];
  char local_fc [18];
  char acStack_ea [18];
  char local_d8 [64];
  char local_98 [64];
  char acStack_58 [32];
  char acStack_38 [32];

  pcVar1 = strchr(param_1,0x3e);
  if (pcVar1 == (char *)0x0) {
    return;
  }
  pcVar5 = pcVar1 + 1;
  iVar2 = str_starts(pcVar5,"CTRL-EVENT-SCAN-RESULTS ");
  if (iVar2 == 0) {
    iVar2 = str_starts(pcVar5,"CTRL-EVENT-STATE-CHANGE ");
    if (iVar2 == 0) {
      iVar2 = str_starts(pcVar5,"P2P-DEVICE-FOUND ");
      if (iVar2 == 0) {
        iVar2 = str_starts(pcVar5,"P2P-DEVICE-LOST ");
        if (iVar2 == 0) {
          iVar2 = str_starts(pcVar5,"P2P-GO-NEG-REQUEST ");
          if (iVar2 == 0) {
            iVar2 = str_starts(pcVar5,"P2P-GO-NEG-FAILURE ");
            if (iVar2 == 0) {
              iVar2 = str_starts(pcVar5,"P2P-GROUP-FORMATION-FAILURE ");
              if (iVar2 == 0) {
                iVar2 = str_starts(pcVar5,"P2P-GROUP-STARTED ");
                if (iVar2 == 0) {
                  iVar2 = str_starts(pcVar5,"P2P-GROUP-REMOVED ");
                  if (iVar2 == 0) {
                    iVar2 = str_starts(pcVar5,"P2P-PROV-DISC-PBC-REQ ");
                    if (iVar2 == 0) {
                      iVar2 = str_starts(pcVar5,"AP-STA-CONNECTED ");
                      if (iVar2 == 0) {
                        iVar2 = str_starts(pcVar5,"AP-STA-DISCONNECTED ");
                        if (iVar2 == 0) {
                          iVar2 = str_starts(pcVar5,"CTRL-EVENT-SSID-TEMP-DISABLED ");
                          if (iVar2 == 0) {
                            return;
                          }
                          pcVar5 = pcVar1 + 0x1f;
                          uVar6 = 0xc;
                        }
                        else {
                          pcVar5 = pcVar1 + 0x15;
                          uVar6 = 0xb;
                        }
                      }
                      else {
                        pcVar5 = pcVar1 + 0x12;
                        uVar6 = 10;
                      }
                    }
                    else {
                      pcVar5 = pcVar1 + 0x17;
                      uVar6 = 9;
                    }
                  }
                  else {
                    pcVar5 = pcVar1 + 0x13;
                    uVar6 = 8;
                  }
                }
                else {
                  pcVar5 = pcVar1 + 0x13;
                  uVar6 = 7;
                }
              }
              else {
                uVar6 = 6;
              }
            }
            else {
              pcVar5 = pcVar1 + 0x14;
              uVar6 = 5;
            }
          }
          else {
            pcVar5 = pcVar1 + 0x14;
            uVar6 = 4;
          }
        }
        else {
          pcVar5 = pcVar1 + 0x11;
          uVar6 = 3;
        }
      }
      else {
        pcVar5 = pcVar1 + 0x12;
        uVar6 = 2;
      }
    }
    else {
      pcVar5 = pcVar1 + 0x19;
      uVar6 = 0;
    }
  }
  else {
    uVar6 = 1;
  }
  memset(&local_198,0,0x180);
  local_198 = uVar6;
  switch(uVar6) {
  case 0:
    pcVar1 = strstr(pcVar5,"id=");
    if (pcVar1 != (char *)0x0) {
      pcVar3 = strchr(pcVar1 + 3,0x20);
      if (pcVar3 != (char *)0x0) {
        *pcVar3 = '\0';
      }
      local_190 = atoi(pcVar1 + 3);
      if (pcVar3 != (char *)0x0) {
        *pcVar3 = ' ';
      }
      pcVar1 = strstr(pcVar5,"state=");
      if (pcVar1 != (char *)0x0) {
        pcVar3 = strchr(pcVar1 + 6,0x20);
        if (pcVar3 != (char *)0x0) {
          *pcVar3 = '\0';
        }
        local_194 = atoi(pcVar1 + 6);
        if (pcVar3 != (char *)0x0) {
          *pcVar3 = ' ';
        }
        pcVar1 = strstr(pcVar5,"BSSID=");
        if (pcVar1 != (char *)0x0) {
          pcVar1 = pcVar1 + 6;
          pcVar3 = strchr(pcVar1,0x20);
          if (pcVar3 != (char *)0x0) {
            *pcVar3 = '\0';
          }
          sVar4 = strlen(pcVar1);
          memcpy(auStack_120,pcVar1,sVar4 + 1);
          if (pcVar3 != (char *)0x0) {
            *pcVar3 = ' ';
          }
          pcVar1 = strrchr(pcVar5,0x3d);
          if ((pcVar1 != (char *)0x0) && (pcVar1[1] != '\0')) {
            sVar4 = strlen(pcVar1 + 1);
            memcpy(acStack_180,pcVar1 + 1,sVar4 + 1);
          }
        }
      }
    }
  default:
    goto switchD_00015fa8_caseD_1;
  case 2:
    pcVar1 = strstr(pcVar5,"p2p_dev_addr=");
    if (pcVar1 != (char *)0x0) {
      pcVar1 = pcVar1 + 0xd;
      pcVar3 = strchr(pcVar1,0x20);
      if (pcVar3 != (char *)0x0) {
        *pcVar3 = '\0';
      }
      snprintf(local_fc,0x12,"%s",pcVar1);
      if (pcVar3 != (char *)0x0) {
        *pcVar3 = ' ';
      }
      pcVar1 = strstr(pcVar1,"name=\'");
      if (pcVar1 != (char *)0x0) {
        pcVar3 = strchr(pcVar1 + 6,0x27);
        if (pcVar3 != (char *)0x0) {
          *pcVar3 = '\0';
        }
        snprintf(local_d8,0x40,"%s",pcVar1 + 6);
        if (pcVar3 != (char *)0x0) {
          *pcVar3 = '\'';
        }
        pcVar1 = strstr(pcVar5,"pri_dev_type=");
        if (pcVar1 != (char *)0x0) {
          pcVar3 = strchr(pcVar1 + 0xd,0x20);
          if (pcVar3 != (char *)0x0) {
            *pcVar3 = '\0';
          }
          snprintf(local_98,0x20,"%s",pcVar1 + 0xd);
          if (pcVar3 != (char *)0x0) {
            *pcVar3 = ' ';
          }
          if ((((local_fc[0] != '\0') && (local_d8[0] != '\0')) && (local_98[0] != '\0')) &&
             (pcVar1 = strstr(pcVar5,"wfd_session_avail:"), pcVar1 != (char *)0x0)) {
            pcVar3 = strchr(pcVar1 + 0x12,0x20);
            if (pcVar3 != (char *)0x0) {
              *pcVar3 = '\0';
            }
            local_18c = atoi(pcVar1 + 0x12);
            if (pcVar3 != (char *)0x0) {
              *pcVar3 = ' ';
            }
            pcVar1 = strstr(pcVar5,"wfd_rtsp_ctrlport=");
            if (pcVar1 != (char *)0x0) {
              pcVar3 = strchr(pcVar1 + 0x12,0x20);
              if (pcVar3 != (char *)0x0) {
                *pcVar3 = '\0';
              }
              local_184 = atoi(pcVar1 + 0x12);
              if (pcVar3 != (char *)0x0) {
                *pcVar3 = ' ';
              }
              pcVar1 = strstr(pcVar5,"wfd_device=");
              if (pcVar1 != (char *)0x0) {
                pcVar5 = strchr(pcVar1 + 0xb,0x20);
                if (pcVar5 != (char *)0x0) {
                  *pcVar5 = '\0';
                }
                local_188 = atoi(pcVar1 + 0xb);
                if (pcVar5 != (char *)0x0) {
                  *pcVar5 = ' ';
                }
              }
            }
          }
        }
      }
    }
    goto switchD_00015fa8_caseD_1;
  case 3:
    goto switchD_00015fa8_caseD_3;
  case 4:
    pcVar1 = strchr(pcVar5,0x20);
    if (pcVar1 == (char *)0x0) goto switchD_00015fa8_caseD_1;
    goto LAB_000162d8;
  case 7:
    pcVar1 = strchr(pcVar5,0x20);
    if (pcVar1 != (char *)0x0) {
      *pcVar1 = '\0';
      snprintf(acStack_58,0x20,"%s",pcVar5);
      *pcVar1 = ' ';
    }
    pcVar1 = strstr(pcVar5,"ssid=");
    if (pcVar1 == (char *)0x0) goto switchD_00015fa8_caseD_1;
    pcVar3 = strstr(pcVar1 + 6,"\" freq=");
    if (pcVar3 != (char *)0x0) {
      *pcVar3 = '\0';
    }
    snprintf(acStack_180,0x20,"%s",pcVar1 + 6);
    if (pcVar3 != (char *)0x0) {
      *pcVar3 = '\"';
    }
    pcVar1 = strstr(pcVar5,"passphrase=");
    if (pcVar1 == (char *)0x0) goto switchD_00015fa8_caseD_1;
    pcVar3 = strstr(pcVar1 + 0xc,"\" go_dev_addr=");
    if (pcVar3 != (char *)0x0) {
      *pcVar3 = '\0';
    }
    snprintf(acStack_160,0x40,"%s",pcVar1 + 0xc);
    if (pcVar3 != (char *)0x0) {
      *pcVar3 = '\"';
    }
    pcVar5 = strstr(pcVar5,"go_dev_addr=");
    if (pcVar5 == (char *)0x0) goto switchD_00015fa8_caseD_1;
    pcVar5 = pcVar5 + 0xc;
    pcVar1 = strchr(pcVar5,0x20);
    if (pcVar1 != (char *)0x0) {
      pcVar1[-1] = '\0';
    }
    pcVar1 = acStack_10e;
    sVar4 = 0x12;
    break;
  case 8:
    pcVar1 = strchr(pcVar5,0x20);
    if (pcVar1 == (char *)0x0) goto switchD_00015fa8_caseD_1;
    *pcVar1 = '\0';
    sVar4 = 0x20;
    pcVar1 = acStack_58;
    break;
  case 9:
    pcVar1 = strchr(pcVar5,0x20);
    if (pcVar1 != (char *)0x0) {
      *pcVar1 = '\0';
      snprintf(acStack_ea,0x12,"%s",pcVar5);
      *pcVar1 = ' ';
    }
switchD_00015fa8_caseD_3:
    pcVar5 = strstr(pcVar5,"p2p_dev_addr=");
    if (pcVar5 == (char *)0x0) goto switchD_00015fa8_caseD_1;
    pcVar5 = pcVar5 + 0xd;
    pcVar1 = strchr(pcVar5,0x20);
    if (pcVar1 != (char *)0x0) {
LAB_000162d8:
      *pcVar1 = '\0';
    }
LAB_000163f4:
    pcVar1 = local_fc;
    sVar4 = 0x12;
    break;
  case 10:
  case 0xb:
    pcVar1 = strchr(pcVar5,0x20);
    if (pcVar1 == (char *)0x0) {
      pcVar1 = acStack_ea;
      sVar4 = 0x12;
      break;
    }
    *pcVar1 = '\0';
    snprintf(acStack_ea,0x12,"%s",pcVar5);
    *pcVar1 = ' ';
    pcVar5 = strstr(pcVar5,"p2p_dev_addr=");
    if (pcVar5 == (char *)0x0) goto switchD_00015fa8_caseD_1;
    pcVar5 = pcVar5 + 0xd;
    pcVar1 = strchr(pcVar5,0x20);
    if (pcVar1 != (char *)0x0) {
      *pcVar1 = '\0';
    }
    goto LAB_000163f4;
  case 0xc:
    pcVar1 = strstr(pcVar5,"ssid=\"");
    if (pcVar1 == (char *)0x0) goto switchD_00015fa8_caseD_1;
    pcVar3 = strchr(pcVar1 + 6,0x22);
    if (pcVar3 != (char *)0x0) {
      *pcVar3 = '\0';
    }
    snprintf(acStack_180,0x20,"%s",pcVar1 + 6);
    if (pcVar3 != (char *)0x0) {
      *pcVar3 = '\"';
    }
    pcVar5 = strstr(pcVar5,"reason=");
    if (pcVar5 == (char *)0x0) goto switchD_00015fa8_caseD_1;
    pcVar5 = pcVar5 + 7;
    pcVar1 = strchr(pcVar5,0x20);
    if (pcVar1 != (char *)0x0) {
      *pcVar1 = '\0';
    }
    pcVar1 = acStack_38;
    sVar4 = 0x20;
  }
  snprintf(pcVar1,sVar4,"%s",pcVar5);
switchD_00015fa8_caseD_1:
  (*(code *)param_2[1])(&local_198,*param_2);
  return;
}
