// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 strcmp、strncmp、FUN_0003386c、FUN_000337a0、FUN_00042fd0，使用字符串 "PING"，并访问全局量 LAB_0003fb7e，根据条件分支处理。
// 名称：FUN_0003fb58
// 地址：0x3fb58
// 组件：hostapd
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

uint FUN_0003fb58(int *param_1,char *param_2,char *param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  void *pvVar6;
  undefined1 *puVar7;
  size_t sVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  ulong uVar12;
  ushort **ppuVar13;
  ulong uVar14;
  char *pcVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  char *pcVar18;
  code *pcVar19;
  uint uVar20;
  int iVar21;
  ulonglong *puVar22;
  undefined4 uVar23;
  byte *__s;
  bool bVar24;
  int local_98 [2];
  char *local_90 [2];
  undefined4 local_88;
  undefined4 local_84;

  param_3[0] = 'O';
  param_3[1] = 'K';
  param_3[2] = '\n';
  iVar2 = strcmp(param_2,"PING");
  if (iVar2 == 0) {
    pcVar18 = "PONG\n";
    goto LAB_0003fb7e;
  }
  iVar2 = strncmp(param_2,"RELOG",5);
  if (iVar2 == 0) {
    iVar2 = FUN_0003386c();
    goto LAB_0003fb9a;
  }
  iVar2 = strncmp(param_2,"NOTE ",5);
  if (iVar2 == 0) {
    FUN_000337a0(3,"NOTE: %s",param_2 + 5);
    return 3;
  }
  iVar2 = strcmp(param_2,"STATUS");
  if (iVar2 == 0) {
    uVar3 = FUN_00042fd0(param_1,param_3,0x1000);
    goto LAB_0003fbda;
  }
  iVar2 = strcmp(param_2,"STATUS-DRIVER");
  if (iVar2 == 0) {
    if (((param_1[0x147] != 0) &&
        (pcVar19 = *(code **)(param_1[0x147] + 0x1d0), pcVar19 != (code *)0x0)) &&
       (param_1[0x148] != 0)) {
      uVar3 = (*pcVar19)(param_1[0x148],param_3,0x1000);
      goto LAB_0003fbda;
    }
  }
  else {
    iVar2 = strcmp(param_2,"MIB");
    if (iVar2 == 0) {
      iVar2 = FUN_0007e61c(param_1,param_3,0x1000);
      if ((-1 < iVar2) &&
         (iVar4 = FUN_0002ba04(param_1[0x153],param_3 + iVar2,0x1000 - iVar2), -1 < iVar4)) {
        iVar2 = iVar2 + iVar4;
        iVar4 = FUN_0002614a(param_1,param_3 + iVar2,0x1000 - iVar2);
        if (-1 < iVar4) {
          iVar2 = iVar2 + iVar4;
          iVar4 = FUN_0003cbc8(param_1[0x14c],param_3 + iVar2,0x1000 - iVar2);
          if (-1 < iVar4) {
            return iVar2 + iVar4;
          }
        }
      }
    }
    else {
      iVar2 = strncmp(param_2,"MIB ",4);
      if (iVar2 != 0) {
        iVar2 = strcmp(param_2,"STA-FIRST");
        if (iVar2 == 0) {
          uVar3 = FUN_00042c68(param_1,param_3,0x1000);
        }
        else {
          iVar2 = strncmp(param_2,"STA ",4);
          if (iVar2 == 0) {
            uVar3 = FUN_00042c82(param_1,param_2 + 4,param_3,0x1000);
          }
          else {
            iVar2 = strncmp(param_2,"STA-NEXT ",9);
            if (iVar2 != 0) {
              iVar2 = strcmp(param_2,"ATTACH");
              pcVar18 = (char *)0x0;
              if (iVar2 == 0) {
LAB_0003fcde:
                iVar2 = FUN_0003e134(param_1 + 0x15c,param_4,param_5,pcVar18);
              }
              else {
                iVar2 = strncmp(param_2,"ATTACH ",7);
                if (iVar2 == 0) {
                  pcVar18 = param_2 + 7;
                  goto LAB_0003fcde;
                }
                iVar2 = strcmp(param_2,"DETACH");
                if (iVar2 == 0) {
                  iVar2 = FUN_0003e1d0(param_1 + 0x15c,param_4,param_5);
                }
                else {
                  iVar2 = strncmp(param_2,"LEVEL ",6);
                  if (iVar2 == 0) {
                    iVar2 = FUN_0003e23c(param_1 + 0x15c,param_4,param_5,param_2 + 6);
                  }
                  else {
                    iVar2 = strncmp(param_2,"NEW_STA ",8);
                    if (iVar2 == 0) {
                      FUN_000337a0(2,"CTRL_IFACE NEW_STA %s",param_2 + 8);
                      iVar2 = FUN_00032b4c(param_2 + 8,&local_88);
                      if (iVar2 == 0) {
                        local_84._0_2_ = local_84._1_2_;
                        iVar2 = FUN_00027d9a(param_1,&local_88);
                        if (iVar2 != 0) {
                          return 3;
                        }
                        FUN_000337a0(2,
                                     "Add new STA %02x:%02x:%02x:%02x:%02x:%02x based on ctrl_iface notification"
                                     ,(uint)local_88 & 0xff,local_88._1_1_,
                                     (uint)local_88 >> 0x10 & 0xff,(uint)local_88 >> 0x18,
                                     (byte)local_84,local_84._1_1_);
                        iVar2 = FUN_000288a4(param_1,&local_88);
                        if (iVar2 != 0) {
                          FUN_0001f284(param_1,iVar2,0);
                          return 3;
                        }
                      }
                      goto LAB_0003fefe;
                    }
                    iVar2 = strncmp(param_2,"DEAUTHENTICATE ",0xf);
                    if (iVar2 == 0) {
                      iVar2 = FUN_00042d50(param_1,param_2 + 0xf);
                    }
                    else {
                      iVar2 = strncmp(param_2,"DISASSOCIATE ",0xd);
                      if (iVar2 == 0) {
                        iVar2 = FUN_00042e60(param_1,param_2 + 0xd);
                      }
                      else {
                        iVar2 = strncmp(param_2,"POLL_STA ",9);
                        if (iVar2 == 0) {
                          iVar2 = FUN_00042f70(param_1,param_2 + 9);
                        }
                        else {
                          iVar2 = strcmp(param_2,"STOP_AP");
                          if (iVar2 != 0) {
                            iVar2 = strncmp(param_2,"SA_QUERY ",9);
                            if (iVar2 == 0) {
                              FUN_000337a0(2,"CTRL_IFACE SA_QUERY %s",param_2 + 9);
                              iVar2 = FUN_00032b4c(param_2 + 9,&local_88);
                              if ((iVar2 == 0) && (iVar2 = FUN_00034118(local_90,2), -1 < iVar2)) {
                                FUN_0002f33c(param_1,&local_88,local_90);
                                return 3;
                              }
                            }
                            else {
                              iVar2 = strncmp(param_2,"SET_QOS_MAP_SET ",0x10);
                              if (iVar2 == 0) {
                                param_2 = param_2 + 0x10;
                                uVar3 = 0;
                                puVar17 = &local_88;
                                do {
                                  uVar5 = atoi(param_2);
                                  if (0xff < uVar5) {
LAB_0003fed2:
                                    FUN_000337a0(3,"Invalid QoS Map Set");
                                    goto LAB_0003fefe;
                                  }
                                  uVar20 = uVar3 + 1;
                                  *(char *)puVar17 = (char)uVar5;
                                  uVar3 = uVar20 & 0xff;
                                  param_2 = strchr(param_2,0x2c);
                                  if (param_2 == (char *)0x0) {
                                    if ((uVar3 < 0x10) || ((int)(uVar20 * -0x80000000) < 0))
                                    goto LAB_0003fed2;
                                    iVar2 = FUN_00023b28(param_1,&local_88,uVar3);
                                    if (iVar2 == 0) {
                                      memcpy((void *)(param_1[2] + 0x358),&local_88,uVar3);
                                      *(uint *)(param_1[2] + 0x394) = uVar3;
                                      return 3;
                                    }
                                    FUN_000337a0(3,"Failed to set QoS Map Set");
                                    goto LAB_0003fefe;
                                  }
                                  param_2 = param_2 + 1;
                                  puVar17 = (undefined4 *)((int)puVar17 + 1);
                                } while (uVar3 != 0x3a);
                                FUN_000337a0(5,"Too many qos_map_set parameters");
                              }
                              else {
                                iVar2 = strncmp(param_2,"SEND_QOS_MAP_CONF ",0x12);
                                if (iVar2 == 0) {
                                  iVar2 = param_1[2];
                                  uVar3 = (uint)*(byte *)(iVar2 + 0x394);
                                  if (uVar3 == 0) {
                                    FUN_000337a0(3,"QoS Map Set is not set");
                                  }
                                  else {
                                    iVar4 = FUN_00032b4c(param_2 + 0x12,&local_88);
                                    if (iVar4 == 0) {
                                      iVar4 = FUN_00027d9a(param_1,&local_88);
                                      if (iVar4 == 0) {
                                        FUN_000337a0(2,
                                                  "Station %02x:%02x:%02x:%02x:%02x:%02x not found for QoS Map Configuration message"
                                                  ,(uint)local_88 & 0xff,local_88._1_1_,
                                                  local_88._2_1_,local_88._3_1_,local_84 & 0xff,
                                                  local_84._1_1_);
                                      }
                                      else if ((int)((uint)*(byte *)(iVar4 + 0x4e) << 0x1f) < 0) {
                                        iVar4 = FUN_00033cfc(uVar3 + 4);
                                        if (iVar4 != 0) {
                                          FUN_0003e34a(iVar4,1);
                                          FUN_0003e34a(iVar4,4);
                                          FUN_0003e34a(iVar4,0x6e);
                                          FUN_0003e34a(iVar4,uVar3);
                                          pvVar6 = (void *)FUN_00033de6(iVar4,uVar3);
                                          memcpy(pvVar6,(void *)(iVar2 + 0x358),uVar3);
                                          iVar2 = FUN_00023998(param_1,*(undefined4 *)
                                                                        (*param_1 + 0x474),0,
                                                               &local_88,*(undefined4 *)(iVar4 + 8),
                                                               *(undefined4 *)(iVar4 + 4));
                                          FUN_00033dac(iVar4);
                                          goto joined_r0x00040034;
                                        }
                                      }
                                      else {
                                        FUN_000337a0(2,
                                                  "Station %02x:%02x:%02x:%02x:%02x:%02x did not indicate support for QoS Map"
                                                  ,(uint)local_88 & 0xff,local_88._1_1_,
                                                  local_88._2_1_,local_88._3_1_,local_84 & 0xff,
                                                  local_84._1_1_);
                                      }
                                    }
                                  }
                                }
                                else {
                                  iVar2 = strncmp(param_2,"HS20_WNM_NOTIF ",0xf);
                                  if (iVar2 == 0) {
                                    iVar2 = FUN_00032b4c(param_2 + 0xf,&local_88);
                                    if (iVar2 == 0) {
                                      pcVar18 = (char *)0x0;
                                      if (param_2[0x20] != '\0') {
                                        if (param_2[0x20] != ' ') goto LAB_0003fefe;
                                        pcVar18 = (char *)0x0;
                                        if (param_2[0x21] != '\0') {
                                          pcVar18 = param_2 + 0x21;
                                        }
                                      }
                                      iVar2 = FUN_00081622(param_1,&local_88,1,pcVar18);
                                      goto joined_r0x00040034;
                                    }
                                  }
                                  else {
                                    iVar2 = strncmp(param_2,"HS20_DEAUTH_REQ ",0x10);
                                    if (iVar2 == 0) {
                                      iVar2 = FUN_00032b4c(param_2 + 0x10,&local_88);
                                      if ((iVar2 == 0) &&
                                         (pcVar18 = strchr(param_2 + 0x10,0x20),
                                         pcVar18 != (char *)0x0)) {
                                        uVar3 = atoi(pcVar18 + 1);
                                        pcVar18 = strchr(pcVar18 + 1,0x20);
                                        if (pcVar18 != (char *)0x0) {
                                          iVar2 = atoi(pcVar18 + 1);
                                          pcVar18 = strchr(pcVar18 + 1,0x20);
                                          if (pcVar18 == (char *)0x0) {
                                            pcVar18 = (char *)0x0;
                                            uVar5 = 0;
                                          }
                                          else {
                                            pcVar18 = pcVar18 + 1;
                                            uVar5 = strlen(pcVar18);
                                          }
                                          iVar4 = FUN_00033cfc(uVar5 + 4);
                                          if (iVar4 != 0) {
                                            FUN_0003e34a(iVar4,uVar3 & 0xff);
                                            puVar7 = (undefined1 *)FUN_00033de6(iVar4,2);
                                            puVar7[1] = (char)((uint)iVar2 >> 8);
                                            *puVar7 = (char)iVar2;
                                            FUN_0003e34a(iVar4,uVar5 & 0xff);
                                            if (pcVar18 != (char *)0x0) {
                                              pvVar6 = (void *)FUN_00033de6(iVar4,uVar5);
                                              memcpy(pvVar6,pcVar18,uVar5);
                                            }
                                            FUN_000337a0(2,
                                                  "HS 2.0: Send WNM-Notification to %02x:%02x:%02x:%02x:%02x:%02x to indicate imminent deauthentication (code=%d reauth_delay=%d)"
                                                  ,(uint)local_88 & 0xff,local_88._1_1_,
                                                  (uint)local_88 >> 0x10 & 0xff,
                                                  (uint)local_88 >> 0x18,(byte)local_84,
                                                  local_84._1_1_,uVar3,iVar2);
                                            iVar2 = FUN_00081704(param_1,&local_88,iVar4);
                                            FUN_00033dac(iVar4);
                                            goto joined_r0x00040034;
                                          }
                                        }
                                      }
                                    }
                                    else {
                                      iVar2 = strcmp(param_2,"GET_CONFIG");
                                      if (iVar2 == 0) {
                                        uVar3 = FUN_0003f08c(param_1,param_3,0x1000);
                                        goto LAB_0003fbda;
                                      }
                                      iVar2 = strncmp(param_2,"SET ",4);
                                      if (iVar2 == 0) {
                                        iVar2 = FUN_0003f55e(param_1,param_2 + 4);
                                        goto joined_r0x00040034;
                                      }
                                      iVar2 = strncmp(param_2,"GET ",4);
                                      if (iVar2 == 0) {
                                        param_2 = param_2 + 4;
                                        FUN_000337a0(2,"CTRL_IFACE GET \'%s\'",param_2);
                                        iVar2 = strcmp(param_2,"version");
                                        if (iVar2 == 0) {
                                          strcpy(param_3,"2.10-rtw-9-g422792039");
                                          return 0x15;
                                        }
                                        iVar2 = strcmp(param_2,"tls_library");
                                        if (iVar2 == 0) {
                                          uVar3 = FUN_000743ea(param_3,0x1000);
LAB_0004021e:
                                          if (uVar3 < 0x1000) {
                                            return uVar3;
                                          }
                                        }
                                      }
                                      else {
                                        iVar2 = strncmp(param_2,"ENABLE",6);
                                        if (iVar2 == 0) {
                                          iVar2 = FUN_000202d8(*param_1);
                                          if (-1 < iVar2) {
                                            return 3;
                                          }
                                          FUN_000337a0(5,"Enabling of interface failed");
                                        }
                                        else {
                                          iVar2 = strcmp(param_2,"RELOAD_WPA_PSK");
                                          if (iVar2 == 0) {
                                            iVar2 = param_1[2];
                                            FUN_000267d6(iVar2 + 0x120);
                                            iVar2 = FUN_000271b4(iVar2);
                                            if (-1 < iVar2) {
                                              FUN_00027d78(param_1,0x3e47d,0);
                                              return 3;
                                            }
                                            FUN_000337a0(5,"Reloading WPA-PSK passwords failed: %d")
                                            ;
                                          }
                                          else {
                                            iVar2 = strncmp(param_2,"RELOAD",6);
                                            if (iVar2 == 0) {
                                              iVar2 = FUN_0001f858(*param_1);
                                              if (-1 < iVar2) {
                                                return 3;
                                              }
                                              FUN_000337a0(5,&LAB_00099730);
                                            }
                                            else {
                                              iVar2 = strncmp(param_2,"DISABLE",7);
                                              if (iVar2 != 0) {
                                                iVar2 = strcmp(param_2,"UPDATE_BEACON");
                                                if (iVar2 == 0) {
                                                  iVar2 = FUN_00031010(param_1);
                                                }
                                                else {
                                                  iVar2 = strncmp(param_2,"RADAR ",6);
                                                  if (iVar2 != 0) {
                                                    iVar2 = strncmp(param_2,"MGMT_TX ",8);
                                                    if (iVar2 == 0) {
                                                      param_2 = param_2 + 8;
                                                      FUN_000337a0(2,&LAB_00099792,param_2);
                                                      sVar8 = strlen(param_2);
                                                      if ((sVar8 & 1) == 0) {
                                                        uVar3 = sVar8 >> 1;
                                                        pvVar6 = malloc(uVar3);
                                                        if (pvVar6 != (void *)0x0) {
                                                          iVar2 = FUN_00032c2a(param_2,pvVar6,uVar3)
                                                          ;
                                                          if (-1 < iVar2) {
                                                            iVar2 = FUN_000238ee(param_1,pvVar6,
                                                                                 uVar3,0,0,0,0);
                                                            free(pvVar6);
                                                            goto joined_r0x00040034;
                                                          }
                                                          free(pvVar6);
                                                        }
                                                      }
                                                      goto LAB_0003fefe;
                                                    }
                                                    iVar2 = strncmp(param_2,
                                                  "MGMT_TX_STATUS_PROCESS ",0x17);
                                                  if (iVar2 == 0) {
                                                    iVar2 = FUN_0003e528(param_1,param_2 + 0x17);
                                                  }
                                                  else {
                                                    iVar2 = strncmp(param_2,"MGMT_RX_PROCESS ",0x10)
                                                    ;
                                                    if (iVar2 == 0) {
                                                      iVar2 = FUN_0003e604(param_1,param_2 + 0x10);
                                                    }
                                                    else {
                                                      iVar2 = strncmp(param_2,"EAPOL_RX ",9);
                                                      if (iVar2 == 0) {
                                                        iVar2 = FUN_0003e6f4(param_1,param_2 + 9);
                                                      }
                                                      else {
                                                        iVar2 = strncmp(param_2,"EAPOL_TX ",9);
                                                        if (iVar2 == 0) {
                                                          iVar2 = FUN_0003e774(param_1,param_2 + 9);
                                                        }
                                                        else {
                                                          iVar2 = strncmp(param_2,
                                                  "DATA_TEST_CONFIG ",0x11);
                                                  if (iVar2 == 0) {
                                                    iVar2 = atoi(param_2 + 0x11);
                                                    iVar4 = param_1[0x21b];
                                                    if (iVar2 == 0) {
                                                      if (iVar4 == 0) {
                                                        return 3;
                                                      }
                                                      FUN_00058578(iVar4);
                                                      pcVar18 = "test data: Disabled";
                                                      param_1[0x21b] = 0;
LAB_000403f6:
                                                      FUN_000338a0(param_1[0x14a],2,pcVar18);
                                                      return 3;
                                                    }
                                                    if (iVar4 != 0) {
                                                      return 3;
                                                    }
                                                    pcVar18 = strstr(param_2 + 0x11," ifname=");
                                                    if (pcVar18 == (char *)0x0) {
                                                      pcVar18 = (char *)param_1[2];
                                                    }
                                                    else {
                                                      pcVar18 = pcVar18 + 8;
                                                    }
                                                    iVar2 = FUN_00058300(pcVar18,(int)param_1 + 0x11
                                                                         ,0x800,&LAB_0003e834_1,
                                                                         param_1,1);
                                                    param_1[0x21b] = iVar2;
                                                    if (iVar2 != 0) {
                                                      pcVar18 = "test data: Enabled";
                                                      goto LAB_000403f6;
                                                    }
                                                    goto LAB_0003fefe;
                                                  }
                                                  iVar2 = strncmp(param_2,"DATA_TEST_TX ",0xd);
                                                  if (iVar2 == 0) {
                                                    iVar2 = FUN_0003f9f0(param_1,param_2 + 0xd);
                                                  }
                                                  else {
                                                    iVar2 = strncmp(param_2,"DATA_TEST_FRAME ",0x10)
                                                    ;
                                                    if (iVar2 != 0) {
                                                      iVar2 = strncmp(param_2,"TEST_ALLOC_FAIL ",
                                                                      0x10);
                                                      if ((((iVar2 == 0) ||
                                                           (iVar2 = strcmp(param_2,"GET_ALLOC_FAIL")
                                                           , iVar2 == 0)) ||
                                                          (iVar2 = strncmp(param_2,"TEST_FAIL ",10),
                                                          iVar2 == 0)) ||
                                                         (iVar2 = strcmp(param_2,"GET_FAIL"),
                                                         iVar2 == 0)) goto LAB_0003fefe;
                                                      iVar2 = strncmp(param_2,"RESET_PN ",9);
                                                      if (iVar2 == 0) {
                                                        iVar2 = FUN_0003e9e4(param_1,param_2 + 9);
                                                        goto LAB_0003fb9a;
                                                      }
                                                      iVar2 = strncmp(param_2,"SET_KEY ",8);
                                                      if (iVar2 == 0) {
                                                        iVar2 = atoi(param_2 + 8);
                                                        pcVar18 = strchr(param_2 + 8,0x20);
                                                        if (((pcVar18 != (char *)0x0) &&
                                                            (iVar4 = FUN_00032b4c(pcVar18 + 1,
                                                                                  local_98),
                                                            iVar4 == 0)) && (pcVar18[0x12] == ' '))
                                                        {
                                                          iVar4 = atoi(pcVar18 + 0x13);
                                                          pcVar18 = strchr(pcVar18 + 0x13,0x20);
                                                          if (pcVar18 != (char *)0x0) {
                                                            iVar9 = atoi(pcVar18 + 1);
                                                            pcVar18 = strchr(pcVar18 + 1,0x20);
                                                            if (pcVar18 != (char *)0x0) {
                                                              iVar10 = FUN_00032c2a(pcVar18 + 1,
                                                                                    local_90,6);
                                                              if ((-1 < iVar10) &&
                                                                 (pcVar18[0xd] == ' ')) {
                                                                pcVar18 = pcVar18 + 0xe;
                                                                pcVar11 = strchr(pcVar18,0x20);
                                                                if (pcVar11 != (char *)0x0) {
                                                                  iVar21 = ((int)pcVar11 -
                                                                           (int)pcVar18) / 2;
                                                                  iVar10 = FUN_00032c2a(pcVar18,&
                                                  local_88,iVar21);
                                                  if ((-1 < iVar10) && (pcVar18[iVar21 * 2] == ' '))
                                                  {
                                                    iVar10 = atoi(pcVar18 + iVar21 * 2 + 1);
                                                    pcVar18 = strchr(pcVar18 + iVar21 * 2 + 1,0x20);
                                                    if (pcVar18 == (char *)0x0) {
                                                      FUN_000337a0(3,"TESTING: Set key");
                                                      iVar2 = FUN_000238a6(param_1[2],param_1,iVar2,
                                                                           local_98,iVar4,0,iVar9,
                                                                           local_90,6,&local_88,
                                                                           iVar21,iVar10);
                                                      goto LAB_0003fb9a;
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    iVar2 = strncmp(param_2,"RESEND_M1 ",10);
                                                    if (iVar2 != 0) {
                                                      iVar2 = strncmp(param_2,"RESEND_M3 ",10);
                                                      if (iVar2 == 0) {
                                                        pcVar18 = strstr(param_2 + 10,"plaintext");
                                                        iVar2 = FUN_00032b4c(param_2 + 10,&local_88)
                                                        ;
                                                        if (((iVar2 != 0) ||
                                                            (iVar2 = FUN_00027d9a(param_1,&local_88)
                                                            , iVar2 == 0)) ||
                                                           (*(int *)(iVar2 + 0x9c) == 0))
                                                        goto LAB_0003fefe;
                                                        bVar24 = false;
                                                        if ((pcVar18 != (char *)0x0) &&
                                                           (*(int *)(iVar2 + 0x150) != 0)) {
                                                          bVar24 = true;
                                                          FUN_000337a0(3,
                                                  "TESTING: Clear TK for %02x:%02x:%02x:%02x:%02x:%02x"
                                                  ,*(undefined1 *)(iVar2 + 8),
                                                  *(undefined1 *)(iVar2 + 9),
                                                  *(undefined1 *)(iVar2 + 10),
                                                  *(undefined1 *)(iVar2 + 0xb),
                                                  *(undefined1 *)(iVar2 + 0xc),
                                                  *(undefined1 *)(iVar2 + 0xd));
                                                  FUN_000238a6(param_1[2],param_1,0,iVar2 + 8,
                                                               *(undefined4 *)(iVar2 + 0x154),0,0,0,
                                                               0,0,0,0x20);
                                                  }
                                                  FUN_000337a0(3,
                                                  "TESTING: Send M3 to %02x:%02x:%02x:%02x:%02x:%02x"
                                                  ,*(undefined1 *)(iVar2 + 8),
                                                  *(undefined1 *)(iVar2 + 9),
                                                  *(undefined1 *)(iVar2 + 10),
                                                  *(undefined1 *)(iVar2 + 0xb),
                                                  *(undefined1 *)(iVar2 + 0xc),
                                                  *(undefined1 *)(iVar2 + 0xd));
                                                  uVar16 = 0x3ec49;
                                                  if (!bVar24) {
                                                    uVar16 = 0;
                                                  }
                                                  iVar2 = FUN_0002d3dc(*(undefined4 *)(iVar2 + 0x9c)
                                                                       ,uVar16,param_1,iVar2);
                                                  }
                                                  else {
                                                    iVar2 = strncmp(param_2,"RESEND_GROUP_M1 ",0x10)
                                                    ;
                                                    if (iVar2 == 0) {
                                                      pcVar18 = strstr(param_2 + 0x10,"plaintext");
                                                      iVar2 = FUN_00032b4c(param_2 + 0x10,&local_88)
                                                      ;
                                                      if (((iVar2 != 0) ||
                                                          (iVar2 = FUN_00027d9a(param_1,&local_88),
                                                          iVar2 == 0)) ||
                                                         (*(int *)(iVar2 + 0x9c) == 0))
                                                      goto LAB_0003fefe;
                                                      bVar24 = false;
                                                      if ((pcVar18 != (char *)0x0) &&
                                                         (*(int *)(iVar2 + 0x150) != 0)) {
                                                        FUN_000337a0(3,
                                                  "TESTING: Clear TK for %02x:%02x:%02x:%02x:%02x:%02x"
                                                  ,*(undefined1 *)(iVar2 + 8),
                                                  *(undefined1 *)(iVar2 + 9),
                                                  *(undefined1 *)(iVar2 + 10),
                                                  *(undefined1 *)(iVar2 + 0xb),
                                                  *(undefined1 *)(iVar2 + 0xc),
                                                  *(undefined1 *)(iVar2 + 0xd));
                                                  bVar24 = true;
                                                  FUN_000238a6(param_1[2],param_1,0,iVar2 + 8,
                                                               *(undefined4 *)(iVar2 + 0x154),0,0,0,
                                                               0,0,0,0x20);
                                                  }
                                                  FUN_000337a0(3,
                                                  "TESTING: Send group M1 for the same GTK and zero RSC to %02x:%02x:%02x:%02x:%02x:%02x"
                                                  ,*(undefined1 *)(iVar2 + 8),
                                                  *(undefined1 *)(iVar2 + 9),
                                                  *(undefined1 *)(iVar2 + 10),
                                                  *(undefined1 *)(iVar2 + 0xb),
                                                  *(undefined1 *)(iVar2 + 0xc),
                                                  *(undefined1 *)(iVar2 + 0xd));
                                                  uVar16 = 0x3ec49;
                                                  if (!bVar24) {
                                                    uVar16 = 0;
                                                  }
                                                  iVar2 = FUN_0002d57c(*(undefined4 *)(iVar2 + 0x9c)
                                                                       ,uVar16,param_1,iVar2);
                                                  }
                                                  else {
                                                    iVar2 = strncmp(param_2,"REKEY_PTK ",10);
                                                    if (iVar2 == 0) {
                                                      iVar2 = FUN_00032b4c(param_2 + 10,&local_88);
                                                      if (((iVar2 != 0) ||
                                                          (iVar2 = FUN_00027d9a(param_1,&local_88),
                                                          iVar2 == 0)) ||
                                                         (*(int *)(iVar2 + 0x9c) == 0))
                                                      goto LAB_0003fefe;
                                                      iVar2 = FUN_0002d6a8(param_1[0x153]);
                                                    }
                                                    else {
                                                      iVar2 = strcmp(param_2,"REKEY_GTK");
                                                      if (iVar2 != 0) {
                                                        iVar2 = strncmp(param_2,"GET_PMK ",8);
                                                        if (iVar2 != 0) {
                                                          iVar2 = strncmp(param_2,"REGISTER_FRAME ",
                                                                          0xf);
                                                          if (iVar2 == 0) {
                                                            uVar3 = strtol(param_2 + 0x10,local_90,
                                                                           0x10);
                                                            if (*local_90[0] == ' ') {
                                                              pcVar11 = local_90[0] + 1;
                                                              local_90[0] = pcVar11;
                                                              pcVar18 = strchr(pcVar11,0x20);
                                                              if (pcVar18 == (char *)0x0) {
                                                                sVar8 = strlen(pcVar11);
                                                                uVar5 = sVar8 >> 1;
                                                                uVar16 = 0;
                                                              }
                                                              else {
                                                                uVar5 = (int)pcVar18 - (int)pcVar11;
                                                                pcVar18 = strstr(pcVar18,"multicast"
                                                                                );
                                                                uVar16 = 0;
                                                                if (pcVar18 != (char *)0x0) {
                                                                  uVar16 = 1;
                                                                }
                                                              }
                                                              iVar2 = FUN_00032c2a(pcVar11,&local_88
                                                                                   ,uVar5);
                                                              if ((((iVar2 == 0) &&
                                                                   (param_1[0x147] != 0)) &&
                                                                  (param_1[0x148] != 0)) &&
                                                                 (pcVar19 = *(code **)(param_1[0x147
                                                  ] + 0x23c), pcVar19 != (code *)0x0)) {
                                                    iVar2 = (*pcVar19)(param_1[0x148],uVar3 & 0xffff
                                                                       ,&local_88,uVar5,uVar16);
                                                    goto LAB_0003fb9a;
                                                  }
                                                  }
                                                  goto LAB_0003fefe;
                                                  }
                                                  iVar2 = strncmp(param_2,"CHAN_SWITCH ",0xc);
                                                  if (iVar2 == 0) {
                                                    iVar2 = FUN_0003eca8(*param_1,param_2 + 0xc);
                                                    goto joined_r0x00040034;
                                                  }
                                                  iVar2 = strncmp(param_2,"VENDOR ",7);
                                                  if (iVar2 == 0) {
                                                    uVar12 = strtoul(param_2 + 7,(char **)&local_88,
                                                                     0x10);
                                                    ppuVar13 = __ctype_b_loc();
                                                    if ((int)((uint)(*ppuVar13)[*local_88] << 0x1f)
                                                        < 0) {
                                                      uVar14 = strtoul((char *)local_88,
                                                                       (char **)&local_88,10);
                                                      if (*local_88 == 0) {
LAB_00040b82:
                                                        uVar3 = 0;
                                                        pvVar6 = (void *)0x0;
LAB_00040b86:
                                                        local_88 = (byte *)strstr(param_2 + 7,
                                                                                  "nested=");
                                                        if (local_88 == (byte *)0x0) {
                                                          uVar16 = 2;
                                                        }
                                                        else {
                                                          iVar2 = atoi((char *)(local_88 + 7));
                                                          uVar16 = 0;
                                                          if (iVar2 != 0) {
                                                            uVar16 = 1;
                                                          }
                                                        }
                                                        iVar2 = FUN_00033cfc(0x7ff);
                                                        if (iVar2 != 0) {
                                                          if ((param_1[0x147] == 0) ||
                                                             (pcVar19 = *(code **)(param_1[0x147] +
                                                                                  0x188),
                                                             pcVar19 == (code *)0x0)) {
                                                            uVar3 = 0xffffffff;
                                                          }
                                                          else {
                                                            uVar3 = (*pcVar19)(param_1[0x148],uVar12
                                                                               ,uVar14,pvVar6,uVar3,
                                                                               uVar16,iVar2);
                                                            if (uVar3 == 0) {
                                                              uVar3 = FUN_00032dd8(param_3,0x1000,
                                                                                   *(undefined4 *)
                                                                                    (iVar2 + 8),
                                                                                   *(undefined4 *)
                                                                                    (iVar2 + 4));
                                                            }
                                                          }
                                                          FUN_00033dac(iVar2);
                                                          free(pvVar6);
                                                          goto LAB_0003fbda;
                                                        }
                                                        free(pvVar6);
                                                      }
                                                      else {
                                                        __s = local_88 + 1;
                                                        if ((int)((uint)(*ppuVar13)[*local_88] <<
                                                                 0x1f) < 0) {
                                                          local_88 = __s;
                                                          pcVar18 = strchr((char *)__s,0x20);
                                                          if (pcVar18 == (char *)0x0) {
                                                            uVar3 = strlen((char *)__s);
                                                          }
                                                          else {
                                                            uVar3 = (int)pcVar18 - (int)__s;
                                                          }
                                                          if (uVar3 == 0) goto LAB_00040b82;
                                                          uVar3 = uVar3 >> 1;
                                                          pvVar6 = malloc(uVar3);
                                                          if (pvVar6 != (void *)0x0) {
                                                            iVar2 = FUN_00032c2a(__s,pvVar6,uVar3);
                                                            if (iVar2 == 0) goto LAB_00040b86;
                                                            FUN_000337a0(2,
                                                  "Vendor command: wrong parameter format");
                                                  free(pvVar6);
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_2,"ERP_FLUSH");
                                                    if (iVar2 == 0) {
                                                      FUN_00025e14(param_1);
                                                      return 3;
                                                    }
                                                    iVar2 = strncmp(param_2,"EAPOL_REAUTH ",0xd);
                                                    if (iVar2 == 0) {
                                                      iVar2 = FUN_00032b4c(param_2 + 0xd,&local_88);
                                                      if (((iVar2 == 0) &&
                                                          (iVar2 = FUN_00027d9a(param_1,&local_88),
                                                          iVar2 != 0)) &&
                                                         (*(int *)(iVar2 + 0x5c) != 0)) {
                                                        FUN_00039f90();
                                                        return 3;
                                                      }
                                                    }
                                                    else {
                                                      iVar2 = strncmp(param_2,"EAPOL_SET ",10);
                                                      if (iVar2 == 0) {
                                                        iVar2 = FUN_00032b4c(param_2 + 10,&local_88)
                                                        ;
                                                        if ((iVar2 == 0) && (param_2[0x1b] == ' '))
                                                        {
                                                          pcVar18 = strchr(param_2 + 0x1c,0x20);
                                                          if (pcVar18 != (char *)0x0) {
                                                            *pcVar18 = '\0';
                                                            iVar2 = FUN_00027d9a(param_1,&local_88);
                                                            if ((iVar2 != 0) &&
                                                               (*(int *)(iVar2 + 0x5c) != 0)) {
                                                              iVar2 = FUN_00039fd4(*(int *)(iVar2 +
                                                  0x5c),param_2 + 0x1c,pcVar18 + 1);
                                                  goto joined_r0x00040034;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    iVar2 = strncmp(param_2,"LOG_LEVEL",9);
                                                    if (iVar2 == 0) {
                                                      if (param_2[9] == '\0') {
                                                        pcVar18 = (char *)FUN_00033c74(DAT_000cf808)
                                                        ;
                                                        uVar3 = snprintf(param_3,0x1000,

                                                  "Current level: %s\nTimestamp: %d\n",pcVar18,
                                                  DAT_000d02d4);
                                                  if (uVar3 < 0x1000) {
                                                    return uVar3;
                                                  }
                                                  return 0;
                                                  }
                                                  pcVar18 = param_2 + 9;
                                                  do {
                                                    pcVar11 = pcVar18;
                                                    pcVar18 = pcVar11 + 1;
                                                  } while (*pcVar11 == ' ');
                                                  pcVar15 = strchr(pcVar11,0x20);
                                                  pcVar18 = (char *)0x0;
                                                  if (pcVar15 != (char *)0x0) {
                                                    *pcVar15 = '\0';
                                                    pcVar18 = pcVar15;
                                                    do {
                                                      pcVar18 = pcVar18 + 1;
                                                    } while (*pcVar18 == ' ');
                                                  }
                                                  if (*pcVar11 == '\0') {
LAB_00040d02:
                                                    if ((pcVar18 != (char *)0x0) &&
                                                       (*pcVar18 != '\0')) {
                                                      DAT_000d02d4 = atoi(pcVar18);
                                                    }
                                                    param_3[0] = 'O';
                                                    param_3[1] = 'K';
                                                    param_3[2] = '\n';
                                                    return 3;
                                                  }
                                                  iVar2 = FUN_00033c8c(pcVar11);
                                                  if (-1 < iVar2) {
                                                    DAT_000cf808 = iVar2;
                                                    goto LAB_00040d02;
                                                  }
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_2,"TRACK_STA_LIST");
                                                    if (iVar2 == 0) {
                                                      iVar2 = *param_1;
                                                      if (*(int *)(iVar2 + 0x4f4) == 0) {
                                                        return 0;
                                                      }
                                                      FUN_00030284(iVar2,0);
                                                      FUN_00033fae(&local_88);
                                                      pcVar18 = param_3;
                                                      for (iVar4 = *(int *)(iVar2 + 0x4f0);
                                                          iVar4 != iVar2 + 0x4ec;
                                                          iVar4 = *(int *)(iVar4 + 4)) {
                                                        uVar3 = (int)local_88 -
                                                                *(int *)(iVar4 + 0x10);
                                                        if ((int)(local_84 - *(int *)(iVar4 + 0x14))
                                                            < 0) {
                                                          uVar3 = uVar3 - 1;
                                                        }
                                                        pcVar11 = (char *)snprintf(pcVar18,(size_t)(
                                                  param_3 + (0x1000 - (int)pcVar18)),
                                                  "%02x:%02x:%02x:%02x:%02x:%02x %u %d\n",
                                                  (uint)*(byte *)(iVar4 + 8),
                                                  (uint)*(byte *)(iVar4 + 9),
                                                  (uint)*(byte *)(iVar4 + 10),
                                                  (uint)*(byte *)(iVar4 + 0xb),
                                                  (uint)*(byte *)(iVar4 + 0xc),
                                                  (uint)*(byte *)(iVar4 + 0xd),uVar3,
                                                  *(int *)(iVar4 + 0x18));
                                                  if (((int)pcVar11 < 0) ||
                                                     (param_3 + (0x1000 - (int)pcVar18) <= pcVar11))
                                                  break;
                                                  pcVar18 = pcVar18 + (int)pcVar11;
                                                  }
                                                  goto LAB_00040d88;
                                                  }
                                                  iVar2 = strcmp(param_2,"PMKSA");
                                                  if (iVar2 == 0) {
                                                    uVar3 = FUN_000434f8(param_1,param_3,0x1000);
                                                    goto LAB_0003fbda;
                                                  }
                                                  iVar2 = strcmp(param_2,"PMKSA_FLUSH");
                                                  if (iVar2 == 0) {
                                                    FUN_00043500(param_1);
                                                    return 3;
                                                  }
                                                  iVar2 = strncmp(param_2,"PMKSA_ADD ",10);
                                                  if (iVar2 == 0) {
                                                    iVar2 = FUN_00043508(param_1,param_2 + 10);
                                                    goto LAB_0003fb9a;
                                                  }
                                                  iVar2 = strncmp(param_2,"SET_NEIGHBOR ",0xd);
                                                  if (iVar2 == 0) {
                                                    if ((int)((uint)*(byte *)(param_1[2] + 0x4c4) <<
                                                             0x1e) < 0) {
                                                      iVar2 = FUN_00032b4c(param_2 + 0xd,local_90);
                                                      if (iVar2 == 0) {
                                                        pcVar18 = strstr(param_2 + 0xd,"ssid=");
                                                        if ((pcVar18 == (char *)0x0) ||
                                                           (iVar2 = FUN_00033516(pcVar18 + 5,
                                                                                 &local_88),
                                                           iVar2 != 0)) {
                                                          FUN_000337a0(5,
                                                  "CTRL: SET_NEIGHBOR: Bad or missing SSID");
                                                  }
                                                  else {
                                                    if (pcVar18[5] == '\"') {
                                                      iVar2 = 0x22;
                                                    }
                                                    else {
                                                      iVar2 = 0x20;
                                                    }
                                                    pcVar18 = strchr(pcVar18 + 6,iVar2);
                                                    if (pcVar18 != (char *)0x0) {
                                                      pcVar18 = strstr(pcVar18,"nr=");
                                                      if (pcVar18 == (char *)0x0) {
                                                        FUN_000337a0(5,
                                                  "CTRL: SET_NEIGHBOR: Missing Neighbor Report element"
                                                  );
                                                  }
                                                  else {
                                                    pcVar15 = strchr(pcVar18,0x20);
                                                    pcVar11 = pcVar15;
                                                    if (pcVar15 != (char *)0x0) {
                                                      pcVar11 = pcVar15 + 1;
                                                      *pcVar15 = '\0';
                                                    }
                                                    iVar4 = FUN_00033f3c(pcVar18 + 3);
                                                    if (iVar4 != 0) {
                                                      uVar3 = 0;
                                                      if (pcVar11 == (char *)0x0) {
                                                        iVar9 = 0;
                                                        iVar10 = 0;
                                                        bVar24 = false;
LAB_00040fd8:
                                                        iVar2 = FUN_00031406(param_1,local_90,
                                                                             &local_88,iVar4,iVar10,
                                                                             iVar9,bVar24,
                                                                             uVar3 & 0xff);
                                                      }
                                                      else {
                                                        pcVar18 = strstr(pcVar11,"lci=");
                                                        iVar10 = 0;
                                                        if (pcVar18 == (char *)0x0) {
LAB_00040f68:
                                                          pcVar18 = strstr(pcVar11,"civic=");
                                                          if (pcVar18 == (char *)0x0) {
                                                            iVar9 = 0;
LAB_00040fa8:
                                                            pcVar18 = strstr(pcVar11,"stat");
                                                            bVar24 = pcVar18 != (char *)0x0;
                                                            pcVar18 = strstr(pcVar11,
                                                  "bss_parameter=");
                                                  if ((pcVar18 == (char *)0x0) ||
                                                     (uVar3 = atoi(pcVar18 + 0xe), uVar3 < 0x100))
                                                  goto LAB_00040fd8;
                                                  pcVar18 =
                                                  "CTRL: SET_NEIGHBOR: Bad bss_parameters subelement"
                                                  ;
                                                  }
                                                  else {
                                                    pcVar15 = strchr(pcVar18,0x20);
                                                    pcVar11 = pcVar15;
                                                    if (pcVar15 != (char *)0x0) {
                                                      pcVar11 = pcVar15 + 1;
                                                      *pcVar15 = '\0';
                                                    }
                                                    iVar9 = FUN_00033f3c(pcVar18 + 6);
                                                    if (iVar9 != 0) {
                                                      if (pcVar11 == (char *)0x0) {
                                                        bVar24 = false;
                                                        goto LAB_00040fd8;
                                                      }
                                                      goto LAB_00040fa8;
                                                    }
                                                    pcVar18 =
                                                  "CTRL: SET_NEIGHBOR: Bad civic subelement";
                                                  }
                                                  FUN_000337a0(5,pcVar18);
                                                  }
                                                  else {
                                                    pcVar15 = strchr(pcVar18,0x20);
                                                    pcVar11 = pcVar15;
                                                    if (pcVar15 != (char *)0x0) {
                                                      pcVar11 = pcVar15 + 1;
                                                      *pcVar15 = '\0';
                                                    }
                                                    iVar10 = FUN_00033f3c(pcVar18 + 4);
                                                    if (iVar10 != 0) {
                                                      if (pcVar11 == (char *)0x0) {
                                                        iVar9 = 0;
                                                        bVar24 = false;
                                                        goto LAB_00040fd8;
                                                      }
                                                      goto LAB_00040f68;
                                                    }
                                                    FUN_000337a0(5,
                                                  "CTRL: SET_NEIGHBOR: Bad LCI subelement");
                                                  iVar9 = 0;
                                                  }
                                                  iVar2 = -1;
                                                  }
                                                  FUN_00033dac(iVar4);
                                                  FUN_00033dac(iVar10);
                                                  FUN_00033dac(iVar9);
                                                  goto joined_r0x00040034;
                                                  }
                                                  FUN_000337a0(5,
                                                  "CTRL: SET_NEIGHBOR: Bad Neighbor Report element")
                                                  ;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    FUN_000337a0(5,"CTRL: SET_NEIGHBOR: Bad BSSID");
                                                  }
                                                  }
                                                  else {
                                                    FUN_000337a0(5,
                                                  "CTRL: SET_NEIGHBOR: Neighbor report is not enabled"
                                                  );
                                                  }
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_2,"SHOW_NEIGHBOR");
                                                    if (iVar2 == 0) {
                                                      if ((int)((uint)*(byte *)(param_1[2] + 0x4c4)
                                                               << 0x1e) < 0) {
                                                        uVar3 = FUN_000312b0(param_1,param_3,0x1000)
                                                        ;
                                                        goto LAB_0003fbda;
                                                      }
                                                      FUN_000337a0(5,
                                                  "CTRL: SHOW_NEIGHBOR: Neighbor report is not enabled"
                                                  );
                                                  }
                                                  else {
                                                    iVar2 = strncmp(param_2,"REMOVE_NEIGHBOR ",0x10)
                                                    ;
                                                    if (iVar2 == 0) {
                                                      iVar2 = FUN_00032b4c(param_2 + 0x10,local_90);
                                                      if (iVar2 == 0) {
                                                        pcVar18 = strstr(param_2 + 0x10,"ssid=");
                                                        puVar17 = (undefined4 *)0x0;
                                                        if (pcVar18 != (char *)0x0) {
                                                          iVar2 = FUN_00033516(pcVar18 + 5,&local_88
                                                                               ,pcVar18);
                                                          if (iVar2 != 0) {
                                                            FUN_000337a0(5,
                                                  "CTRL: REMOVE_NEIGHBOR: Bad SSID");
                                                  goto LAB_0003fefe;
                                                  }
                                                  puVar17 = &local_88;
                                                  }
                                                  iVar2 = FUN_000313e0(param_1,local_90,puVar17);
                                                  goto joined_r0x00040034;
                                                  }
                                                  FUN_000337a0(5,"CTRL: REMOVE_NEIGHBOR: Bad BSSID")
                                                  ;
                                                  }
                                                  else {
                                                    iVar2 = strncmp(param_2,"REQ_LCI ",8);
                                                    if (iVar2 == 0) {
                                                      iVar2 = FUN_00032b4c(param_2 + 8,&local_88);
                                                      if (iVar2 == 0) {
                                                        iVar2 = FUN_00031c54(param_1,&local_88);
                                                        goto joined_r0x00040034;
                                                      }
                                                      FUN_000337a0(3,
                                                  "CTRL: REQ_LCI: Invalid MAC address");
                                                  }
                                                  else {
                                                    local_98[0] = strncmp(param_2,"REQ_RANGE ",10);
                                                    if (local_98[0] == 0) {
                                                      param_2 = param_2 + 10;
                                                      iVar2 = FUN_00033434(param_2,&DAT_00091e1e,
                                                                           local_98);
                                                      if ((iVar2 == 0) ||
                                                         (iVar2 = FUN_00032b4c(iVar2,local_90),
                                                         iVar2 != 0)) {
                                                        FUN_000337a0(3,
                                                  "CTRL: REQ_RANGE - Bad destination address");
                                                  }
                                                  else {
                                                    pcVar18 = (char *)FUN_00033434(param_2,&
                                                  DAT_00091e1e,local_98);
                                                  if ((((pcVar18 != (char *)0x0) &&
                                                       (uVar3 = atoi(pcVar18), uVar3 < 0x10000)) &&
                                                      (pcVar18 = (char *)FUN_00033434(param_2,&
                                                  DAT_00091e1e,local_98), pcVar18 != (char *)0x0))
                                                  && (uVar5 = atoi(pcVar18), uVar5 - 1 < 0xf)) {
                                                    iVar2 = 0;
                                                    puVar17 = &local_88;
                                                    while (iVar4 = FUN_00033434(param_2,&
                                                  DAT_00091e1e,local_98), iVar4 != 0) {
                                                    if (iVar2 == 0x10) {
                                                      FUN_000337a0(3,
                                                  "CTRL: REQ_RANGE: Too many responders");
                                                  goto LAB_0003fefe;
                                                  }
                                                  iVar4 = FUN_00032b4c(iVar4,puVar17);
                                                  if (iVar4 != 0) {
                                                    FUN_000337a0(3,
                                                  "CTRL: REQ_RANGE: Bad responder address");
                                                  goto LAB_0003fefe;
                                                  }
                                                  iVar2 = iVar2 + 1;
                                                  puVar17 = (undefined4 *)((int)puVar17 + 6);
                                                  }
                                                  if (iVar2 != 0) {
                                                    iVar2 = FUN_00031d80(param_1,local_90,
                                                                         uVar3 & 0xffff,uVar5 & 0xff
                                                                         ,&local_88,iVar2);
                                                    goto joined_r0x00040034;
                                                  }
                                                  FUN_000337a0(3,
                                                  "CTRL: REQ_RANGE - No FTM responder address");
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    iVar2 = strncmp(param_2,"REQ_BEACON ",0xb);
                                                    if (iVar2 != 0) {
                                                      iVar2 = strcmp(param_2,"DRIVER_FLAGS");
                                                      if (iVar2 == 0) {
                                                        iVar2 = *param_1;
                                                        puVar22 = (ulonglong *)(iVar2 + 0x438);
                                                        pcVar18 = param_3 + 0x12;
                                                        snprintf(param_3,0x1000,"%016llX:\n",
                                                                 *puVar22);
                                                        uVar3 = 0;
                                                        do {
                                                          uVar5 = *(uint *)(iVar2 + 0x43c);
                                                          if (((*(uint *)puVar22 >> (uVar3 & 0xff) |
                                                                uVar5 << (0x20 - uVar3 & 0xff) |
                                                               uVar5 >> (uVar3 - 0x20 & 0xff)) & 1)
                                                              != 0) {
                                                            pcVar11 = (char *)FUN_000841a4(1 << (
                                                  uVar3 & 0xff),
                                                  0 << (uVar3 & 0xff) | 1 << (uVar3 - 0x20 & 0xff) |
                                                  1U >> (0x20 - uVar3 & 0xff));
                                                  pcVar11 = (char *)snprintf(pcVar18,(size_t)(
                                                  param_3 + (0x1000 - (int)pcVar18)),"%s\n",pcVar11)
                                                  ;
                                                  if (((int)pcVar11 < 0) ||
                                                     (param_3 + (0x1000 - (int)pcVar18) <= pcVar11))
                                                  goto LAB_0003fefe;
                                                  pcVar18 = pcVar18 + (int)pcVar11;
                                                  }
                                                  uVar3 = uVar3 + 1;
                                                  } while (uVar3 != 0x40);
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_2,"DRIVER_FLAGS2");
                                                    if (iVar2 != 0) {
                                                      iVar2 = strcmp(param_2,"TERMINATE");
                                                      if (iVar2 == 0) {
                                                        FUN_00032964();
                                                        return 3;
                                                      }
                                                      iVar2 = strncmp(param_2,"ACCEPT_ACL ",0xb);
                                                      if (iVar2 == 0) {
                                                        pcVar18 = param_2 + 0xb;
                                                        iVar2 = strncmp(pcVar18,"ADD_MAC ",8);
                                                        if (iVar2 == 0) {
                                                          iVar2 = FUN_0003eebe(param_1[2] + 0x158,
                                                                               param_1[2] + 0x15c,
                                                                               param_2 + 0x13);
                                                          goto joined_r0x00040034;
                                                        }
                                                        iVar2 = strncmp(pcVar18,"DEL_MAC ",8);
                                                        if (iVar2 != 0) {
                                                          iVar2 = strcmp(pcVar18,"SHOW");
                                                          if (iVar2 != 0) {
                                                            iVar2 = strcmp(pcVar18,"CLEAR");
                                                            if (iVar2 != 0) {
                                                              return 3;
                                                            }
                                                            iVar2 = param_1[2];
                                                            while (*(int *)(iVar2 + 0x15c) != 0) {
                                                              FUN_00019e98(iVar2 + 0x158,
                                                                           iVar2 + 0x15c,
                                                                           *(undefined4 *)
                                                                            (iVar2 + 0x158));
                                                            }
                                                            goto LAB_00041442;
                                                          }
                                                          uVar16 = *(undefined4 *)
                                                                    (param_1[2] + 0x158);
                                                          uVar23 = *(undefined4 *)
                                                                    (param_1[2] + 0x15c);
LAB_00041464:
                                                          uVar3 = FUN_0003f2c0(uVar16,uVar23,param_3
                                                                               ,0x1000);
                                                          goto LAB_0003fbda;
                                                        }
                                                        iVar2 = FUN_0003f9b0(param_1[2] + 0x158,
                                                                             param_1[2] + 0x15c,
                                                                             param_2 + 0x13);
                                                        if (iVar2 == 0) {
LAB_00041442:
                                                          FUN_0003f50c(param_1);
                                                          return 3;
                                                        }
                                                      }
                                                      else {
                                                        iVar2 = strncmp(param_2,"DENY_ACL ",9);
                                                        if (iVar2 == 0) {
                                                          pcVar18 = param_2 + 9;
                                                          iVar2 = strncmp(pcVar18,"ADD_MAC ",8);
                                                          if (iVar2 != 0) {
                                                            iVar2 = strncmp(pcVar18,"DEL_MAC ",8);
                                                            if (iVar2 != 0) {
                                                              iVar2 = strcmp(pcVar18,"SHOW");
                                                              if (iVar2 != 0) {
                                                                iVar2 = strcmp(pcVar18,"CLEAR");
                                                                if (iVar2 != 0) {
                                                                  return 3;
                                                                }
                                                                iVar2 = param_1[2];
                                                                while (*(int *)(iVar2 + 0x164) != 0)
                                                                {
                                                                  FUN_00019e98(iVar2 + 0x160,
                                                                               iVar2 + 0x164,
                                                                               *(undefined4 *)
                                                                                (iVar2 + 0x160));
                                                                }
                                                                return 3;
                                                              }
                                                              uVar16 = *(undefined4 *)
                                                                        (param_1[2] + 0x160);
                                                              uVar23 = *(undefined4 *)
                                                                        (param_1[2] + 0x164);
                                                              goto LAB_00041464;
                                                            }
                                                            iVar2 = FUN_0003f9b0(param_1[2] + 0x160,
                                                                                 param_1[2] + 0x164,
                                                                                 param_2 + 0x11);
                                                            goto joined_r0x00040034;
                                                          }
                                                          iVar2 = FUN_0003eebe(param_1[2] + 0x160,
                                                                               param_1[2] + 0x164,
                                                                               param_2 + 0x11);
                                                          if (iVar2 == 0) {
                                                            FUN_0003ee78(param_1);
                                                            return 3;
                                                          }
                                                        }
                                                        else {
                                                          iVar2 = strncmp(param_2,"DPP_QR_CODE ",0xc
                                                                         );
                                                          if (iVar2 == 0) {
                                                            iVar2 = FUN_0006a9d4(param_1,param_2 +
                                                  0xc);
                                                  }
                                                  else {
                                                    iVar2 = strncmp(param_2,"DPP_NFC_URI ",0xc);
                                                    if (iVar2 == 0) {
                                                      iVar2 = FUN_0006aa84(param_1,param_2 + 0xc);
                                                    }
                                                    else {
                                                      iVar2 = strncmp(param_2,
                                                  "DPP_NFC_HANDOVER_REQ ",0x15);
                                                  if (iVar2 == 0) {
                                                    iVar2 = FUN_0006aa9c(param_1,param_2 + 0x14);
                                                  }
                                                  else {
                                                    iVar2 = strncmp(param_2,"DPP_NFC_HANDOVER_SEL ",
                                                                    0x15);
                                                    if (iVar2 == 0) {
                                                      iVar2 = FUN_0006ab0c(param_1,param_2 + 0x14);
                                                    }
                                                    else {
                                                      iVar2 = strncmp(param_2,"DPP_BOOTSTRAP_GEN ",
                                                                      0x12);
                                                      if (iVar2 != 0) {
                                                        iVar2 = strncmp(param_2,
                                                  "DPP_BOOTSTRAP_REMOVE ",0x15);
                                                  if (iVar2 == 0) {
                                                    iVar2 = FUN_0005fa9a(*(undefined4 *)
                                                                          (*(int *)*param_1 + 0x44),
                                                                         param_2 + 0x15);
                                                    goto LAB_0003fb9a;
                                                  }
                                                  iVar2 = strncmp(param_2,"DPP_BOOTSTRAP_GET_URI ",
                                                                  0x16);
                                                  if (iVar2 == 0) {
                                                    iVar2 = atoi(param_2 + 0x16);
                                                    pcVar18 = (char *)FUN_0005facc(*(undefined4 *)
                                                                                    (*(int *)*
                                                  param_1 + 0x44),iVar2);
                                                  if (pcVar18 != (char *)0x0) {
                                                    uVar3 = snprintf(param_3,0x1000,"%s",pcVar18);
                                                    goto LAB_0004021e;
                                                  }
                                                  goto LAB_0003fefe;
                                                  }
                                                  iVar2 = strncmp(param_2,"DPP_BOOTSTRAP_INFO ",0x13
                                                                 );
                                                  if (iVar2 == 0) {
                                                    iVar2 = atoi(param_2 + 0x13);
                                                    uVar3 = FUN_0005fad8(*(undefined4 *)
                                                                          (*(int *)*param_1 + 0x44),
                                                                         iVar2,param_3,0x1000);
                                                    goto LAB_0003fbda;
                                                  }
                                                  iVar2 = strncmp(param_2,"DPP_BOOTSTRAP_SET ",0x12)
                                                  ;
                                                  if (iVar2 == 0) {
                                                    iVar2 = atoi(param_2 + 0x12);
                                                    pcVar18 = strchr(param_2 + 0x12,0x20);
                                                    iVar2 = FUN_0005fb88(*(undefined4 *)
                                                                          (*(int *)*param_1 + 0x44),
                                                                         iVar2,pcVar18);
                                                  }
                                                  else {
                                                    iVar2 = strncmp(param_2,"DPP_AUTH_INIT ",0xe);
                                                    if (iVar2 == 0) {
                                                      iVar2 = FUN_0006ae48(param_1,param_2 + 0xd);
                                                    }
                                                    else {
                                                      iVar2 = strncmp(param_2,"DPP_LISTEN ",0xb);
                                                      if (iVar2 == 0) {
                                                        iVar2 = FUN_0006b154(param_1,param_2 + 0xb);
                                                      }
                                                      else {
                                                        iVar2 = strcmp(param_2,"DPP_STOP_LISTEN");
                                                        if (iVar2 == 0) {
                                                          FUN_0006b760(param_1);
                                                          FUN_0006b1d4(param_1);
                                                          return 3;
                                                        }
                                                        iVar2 = strncmp(param_2,
                                                  "DPP_CONFIGURATOR_ADD",0x14);
                                                  if (iVar2 == 0) {
                                                    iVar2 = FUN_0005fdc0(*(undefined4 *)
                                                                          (*(int *)*param_1 + 0x44),
                                                                         param_2 + 0x14);
                                                    goto LAB_000415a8;
                                                  }
                                                  iVar2 = strncmp(param_2,"DPP_CONFIGURATOR_REMOVE "
                                                                  ,0x18);
                                                  if (iVar2 == 0) {
                                                    iVar2 = FUN_0005ff48(*(undefined4 *)
                                                                          (*(int *)*param_1 + 0x44),
                                                                         param_2 + 0x18);
                                                  }
                                                  else {
                                                    iVar2 = strncmp(param_2,"DPP_CONFIGURATOR_SIGN "
                                                                    ,0x16);
                                                    if (iVar2 == 0) {
                                                      iVar2 = FUN_0006b500(param_1,param_2 + 0x15);
                                                    }
                                                    else {
                                                      iVar2 = strncmp(param_2,
                                                  "DPP_CONFIGURATOR_GET_KEY ",0x19);
                                                  if (iVar2 == 0) {
                                                    iVar2 = atoi(param_2 + 0x19);
                                                    uVar3 = FUN_0005ff78(*(undefined4 *)
                                                                          (*(int *)*param_1 + 0x44),
                                                                         iVar2,param_3,0x1000);
                                                    goto LAB_0003fbda;
                                                  }
                                                  iVar2 = strncmp(param_2,"DPP_PKEX_ADD ",0xd);
                                                  if (iVar2 == 0) {
                                                    iVar2 = FUN_0006b574(param_1,param_2 + 0xc);
                                                    goto LAB_000415a8;
                                                  }
                                                  iVar2 = strncmp(param_2,"DPP_PKEX_REMOVE ",0x10);
                                                  if (iVar2 == 0) {
                                                    iVar2 = FUN_0006b700(param_1,param_2 + 0x10);
                                                    goto LAB_0003fb9a;
                                                  }
                                                  iVar2 = strncmp(param_2,"DPP_CONTROLLER_START ",
                                                                  0x15);
                                                  if (iVar2 == 0) {
                                                    pcVar18 = param_2 + 0x14;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_2,"DPP_CONTROLLER_START");
                                                    pcVar18 = (char *)0x0;
                                                    if (iVar2 != 0) {
                                                      iVar2 = strcmp(param_2,"DPP_CONTROLLER_STOP");
                                                      if (iVar2 == 0) {
                                                        FUN_00069d5c(*(undefined4 *)
                                                                      (*(int *)*param_1 + 0x44));
                                                        return 3;
                                                      }
                                                      iVar2 = strncmp(param_2,"DPP_CHIRP ",10);
                                                      if (iVar2 == 0) {
                                                        iVar2 = FUN_0006c8b8(param_1,param_2 + 9);
                                                        goto LAB_0003fb9a;
                                                      }
                                                      iVar2 = strcmp(param_2,"DPP_STOP_CHIRP");
                                                      if (iVar2 == 0) {
                                                        FUN_0006b8a4(param_1);
                                                        return 3;
                                                      }
                                                      iVar2 = strncmp(param_2,"GET_CAPABILITY ",0xf)
                                                      ;
                                                      if (iVar2 != 0) {
                                                        iVar2 = strcmp(param_2,"PTKSA_CACHE_LIST");
                                                        if (iVar2 == 0) {
                                                          uVar3 = FUN_0006d91e(param_1[0x242],
                                                                               param_3,0x1000);
                                                        }
                                                        else {
                                                          iVar2 = strncmp(param_2,"DRIVER ",7);
                                                          if (iVar2 != 0) {
                                                            pcVar18 = "UNKNOWN COMMAND\n";
                                                            do {
                                                              pcVar11 = pcVar18 + 8;
                                                              uVar16 = *(undefined4 *)(pcVar18 + 4);
                                                              *(undefined4 *)param_3 =
                                                                   *(undefined4 *)pcVar18;
                                                              *(undefined4 *)(param_3 + 4) = uVar16;
                                                              param_3 = param_3 + 8;
                                                              pcVar18 = pcVar11;
                                                            } while (pcVar11 != "");
                                                            return 0x10;
                                                          }
                                                          if (*(code **)(param_1[0x147] + 0x184) ==
                                                              (code *)0x0) goto LAB_0003fefe;
                                                          uVar3 = (**(code **)(param_1[0x147] +
                                                                              0x184))(param_1[0x148]
                                                                                      ,param_2 + 7,
                                                                                      param_3,0x1000
                                                                                     );
                                                          if (uVar3 == 0) {
                                                            snprintf(param_3,0x1000,"%s\n","OK");
                                                            return 3;
                                                          }
                                                        }
                                                        goto LAB_0003fbda;
                                                      }
                                                      param_2 = param_2 + 0xf;
                                                      FUN_000337a0(2,
                                                  "CTRL_IFACE: GET_CAPABILITY \'%s\'",param_2);
                                                  iVar2 = strcmp(param_2,"dpp");
                                                  if (iVar2 == 0) {
                                                    strcpy(param_3,"DPP=2");
                                                    return 5;
                                                  }
                                                  FUN_000337a0(2,
                                                  "CTRL_IFACE: Unknown GET_CAPABILITY field \'%s\'",
                                                  param_2);
                                                  goto LAB_0003fefe;
                                                  }
                                                  }
                                                  iVar2 = FUN_0006b7e4(param_1,pcVar18);
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  goto LAB_0003fb9a;
                                                  }
                                                  iVar2 = FUN_0005f908(*(undefined4 *)
                                                                        (*(int *)*param_1 + 0x44),
                                                                       param_2 + 0x12);
                                                  }
                                                  }
                                                  }
                                                  }
LAB_000415a8:
                                                  if (-1 < iVar2) {
                                                    uVar3 = snprintf(param_3,0x1000,"%d",iVar2);
                                                    return uVar3;
                                                  }
                                                  }
                                                  }
                                                  goto LAB_0003fefe;
                                                  }
                                                  iVar2 = *param_1;
                                                  puVar22 = (ulonglong *)(iVar2 + 0x440);
                                                  pcVar18 = param_3 + 0x12;
                                                  snprintf(param_3,0x1000,"%016llX:\n",*puVar22);
                                                  uVar3 = 0;
                                                  do {
                                                    uVar5 = *(uint *)(iVar2 + 0x444);
                                                    if (((*(uint *)puVar22 >> (uVar3 & 0xff) |
                                                          uVar5 << (0x20 - uVar3 & 0xff) |
                                                         uVar5 >> (uVar3 - 0x20 & 0xff)) & 1) != 0)
                                                    {
                                                      pcVar11 = (char *)FUN_00084738(1 << (uVar3 &
                                                  0xff),0 << (uVar3 & 0xff) |
                                                        1 << (uVar3 - 0x20 & 0xff) |
                                                        1U >> (0x20 - uVar3 & 0xff));
                                                  pcVar11 = (char *)snprintf(pcVar18,(size_t)(
                                                  param_3 + (0x1000 - (int)pcVar18)),"%s\n",pcVar11)
                                                  ;
                                                  if (((int)pcVar11 < 0) ||
                                                     (param_3 + (0x1000 - (int)pcVar18) <= pcVar11))
                                                  goto LAB_0003fefe;
                                                  pcVar18 = pcVar18 + (int)pcVar11;
                                                  }
                                                  uVar3 = uVar3 + 1;
                                                  } while (uVar3 != 0x40);
                                                  }
LAB_00040d88:
                                                  uVar3 = (int)pcVar18 - (int)param_3;
                                                  goto LAB_0003fbda;
                                                  }
                                                  iVar2 = FUN_00032b4c(param_2 + 0xb,&local_88);
                                                  if ((iVar2 == 0) &&
                                                     (pcVar18 = strchr(param_2 + 0xb,0x20),
                                                     pcVar18 != (char *)0x0)) {
                                                    pcVar11 = pcVar18 + 1;
                                                    iVar2 = strncmp(pcVar11,"req_mode=",9);
                                                    uVar3 = 0;
                                                    if (iVar2 == 0) {
                                                      uVar3 = FUN_00032af4(pcVar18 + 10);
                                                      if (((int)uVar3 < 0) ||
                                                         (pcVar11 = strchr(pcVar18 + 0xc,0x20),
                                                         pcVar11 == (char *)0x0)) goto LAB_0003fefe;
                                                      uVar3 = uVar3 & 0xff;
                                                      pcVar11 = pcVar11 + 1;
                                                    }
                                                    iVar2 = FUN_00033f3c(pcVar11);
                                                    if (iVar2 != 0) {
                                                      iVar4 = FUN_00031fc4(param_1,&local_88,uVar3,
                                                                           iVar2);
                                                      FUN_00033dac(iVar2);
                                                      if (-1 < iVar4) {
                                                        uVar3 = snprintf(param_3,0x1000,"%d",iVar4);
                                                        goto LAB_0003fbda;
                                                      }
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  goto LAB_0003fefe;
                                                  }
                                                  iVar2 = FUN_00032b4c(param_2 + 8,&local_88);
                                                  if (iVar2 != 0) goto LAB_0003fefe;
                                                  iVar2 = FUN_00027d9a(param_1,&local_88);
                                                  if ((iVar2 == 0) || (*(int *)(iVar2 + 0x9c) == 0))
                                                  {
                                                    uVar3 = local_84 >> 8 & 0xff;
                                                    pcVar18 =
                                                  "No STA WPA state machine for %02x:%02x:%02x:%02x:%02x:%02x"
                                                  ;
                                                  local_84 = local_84 & 0xff;
LAB_000409a4:
                                                  FUN_000337a0(2,pcVar18,(undefined1)local_88,
                                                               local_88._1_1_,
                                                               (uint)local_88 >> 0x10 & 0xff,
                                                               (uint)local_88 >> 0x18,local_84,uVar3
                                                              );
                                                  iVar2 = FUN_0002bf52(param_1[0x153],&local_88,0);
                                                  if (iVar2 == 0) goto LAB_0003fefe;
                                                  local_90[0] = *(char **)(iVar2 + 0x58);
                                                  iVar2 = iVar2 + 0x18;
                                                  }
                                                  else {
                                                    local_84._0_2_ = local_84._1_2_;
                                                    iVar2 = FUN_0002bc98(*(int *)(iVar2 + 0x9c),
                                                                         local_90);
                                                    if ((iVar2 == 0) || (local_90[0] == (char *)0x0)
                                                       ) {
                                                      uVar3 = (uint)local_84._1_1_;
                                                      pcVar18 =
                                                  "No PMK stored for %02x:%02x:%02x:%02x:%02x:%02x";
                                                  local_84 = (uint)(byte)local_84;
                                                  goto LAB_000409a4;
                                                  }
                                                  }
                                                  uVar3 = FUN_00032dd8(param_3,0x1000,iVar2,
                                                                       local_90[0]);
                                                  goto LAB_0003fbda;
                                                  }
                                                  iVar2 = FUN_0002d67c(param_1[0x153]);
                                                  }
                                                  }
                                                  }
                                                  goto LAB_0003fb9a;
                                                  }
                                                  param_2 = param_2 + 10;
                                                  pcVar18 = strstr(param_2,"plaintext");
                                                  iVar2 = FUN_00032b4c(param_2,&local_88);
                                                  if (((iVar2 == 0) &&
                                                      (iVar2 = FUN_00027d9a(param_1,&local_88),
                                                      iVar2 != 0)) && (*(int *)(iVar2 + 0x9c) != 0))
                                                  {
                                                    bVar24 = false;
                                                    if ((pcVar18 != (char *)0x0) &&
                                                       (*(int *)(iVar2 + 0x150) != 0)) {
                                                      bVar24 = true;
                                                      FUN_000337a0(3,
                                                  "TESTING: Clear TK for %02x:%02x:%02x:%02x:%02x:%02x"
                                                  ,*(undefined1 *)(iVar2 + 8),
                                                  *(undefined1 *)(iVar2 + 9),
                                                  *(undefined1 *)(iVar2 + 10),
                                                  *(undefined1 *)(iVar2 + 0xb),
                                                  *(undefined1 *)(iVar2 + 0xc),
                                                  *(undefined1 *)(iVar2 + 0xd));
                                                  FUN_000238a6(param_1[2],param_1,0,iVar2 + 8,
                                                               *(undefined4 *)(iVar2 + 0x154),0,0,0,
                                                               0,0,0,0x20);
                                                  }
                                                  FUN_000337a0(3,
                                                  "TESTING: Send M1 to %02x:%02x:%02x:%02x:%02x:%02x"
                                                  ,*(undefined1 *)(iVar2 + 8),
                                                  *(undefined1 *)(iVar2 + 9),
                                                  *(undefined1 *)(iVar2 + 10),
                                                  *(undefined1 *)(iVar2 + 0xb),
                                                  *(undefined1 *)(iVar2 + 0xc),
                                                  *(undefined1 *)(iVar2 + 0xd));
                                                  uVar23 = *(undefined4 *)(iVar2 + 0x9c);
                                                  pcVar18 = strstr(param_2,"change-anonce");
                                                  uVar16 = 0x3ec49;
                                                  if (!bVar24) {
                                                    uVar16 = 0;
                                                  }
                                                  iVar2 = FUN_0002d38a(uVar23,pcVar18 != (char *)0x0
                                                                       ,uVar16,param_1,iVar2);
                                                  goto LAB_0003fb9a;
                                                  }
                                                  }
                                                  goto LAB_0003fefe;
                                                  }
                                                  iVar2 = FUN_0003e924(param_1,param_2 + 0x10);
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
LAB_0003fb9a:
                                                  if (-1 < iVar2) {
                                                    return 3;
                                                  }
                                                  goto LAB_0003fefe;
                                                  }
                                                  iVar2 = FUN_0003e358(param_1,param_2 + 6);
                                                }
                                                goto joined_r0x00040034;
                                              }
                                              iVar2 = FUN_00020dd0(*param_1);
                                              if (-1 < iVar2) {
                                                return 3;
                                              }
                                              FUN_000337a0(5,&LAB_00099756);
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            goto LAB_0003fefe;
                          }
                          iVar2 = FUN_000434e0(param_1);
                        }
                      }
                    }
                  }
                }
              }
joined_r0x00040034:
              if (iVar2 == 0) {
                return 3;
              }
              goto LAB_0003fefe;
            }
            uVar3 = FUN_00042d00(param_1,param_2 + 9,param_3,0x1000);
          }
        }
LAB_0003fbda:
        if (-1 < (int)uVar3) {
          return uVar3;
        }
      }
    }
  }
LAB_0003fefe:
  pcVar18 = "FAIL\n";
LAB_0003fb7e:
  cVar1 = pcVar18[4];
  *(undefined4 *)param_3 = *(undefined4 *)pcVar18;
  param_3[4] = cVar1;
  return 5;
}
