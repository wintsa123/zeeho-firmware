// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strchr、FUN_000204c8、strcasecmp、atoi、FUN_000b452e，使用字符串 "CTRL_IFACE SET \'%s\'=\'%s\'"，并访问全局量 LAB_000ba2a8，根据条件分支处理。
// 名称：FUN_000ba25c
// 地址：0xba25c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000ba25c(int *param_1,char *param_2)

{
  byte *pbVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  void *pvVar6;
  void *__ptr;
  undefined4 *puVar7;
  void *pvVar8;
  undefined4 uVar9;
  int iVar10;
  char *pcVar11;
  byte *pbVar12;
  byte *__s;
  uint uVar13;
  uint uVar14;
  size_t sVar15;
  uint uVar16;
  int iVar17;
  undefined4 local_d0;
  int local_cc;
  undefined1 auStack_c8 [164];

  pcVar2 = strchr(param_2,0x20);
  if (pcVar2 == (char *)0x0) {
    return -1;
  }
  pcVar11 = pcVar2 + 1;
  *pcVar2 = '\0';
  FUN_000204c8(2,"CTRL_IFACE SET \'%s\'=\'%s\'",param_2,pcVar11);
  iVar3 = strcasecmp(param_2,"EAPOL::heldPeriod");
  if (iVar3 == 0) {
    iVar4 = atoi(pcVar11);
    iVar10 = -1;
    iVar17 = -1;
    iVar3 = -1;
  }
  else {
    iVar3 = strcasecmp(param_2,"EAPOL::authPeriod");
    if (iVar3 == 0) {
      iVar10 = atoi(pcVar11);
      iVar17 = -1;
    }
    else {
      iVar3 = strcasecmp(param_2,"EAPOL::startPeriod");
      if (iVar3 == 0) {
        iVar3 = atoi(pcVar11);
        iVar10 = -1;
        iVar4 = -1;
        iVar17 = -1;
        goto LAB_000ba2a8;
      }
      iVar3 = strcasecmp(param_2,"EAPOL::maxStart");
      if (iVar3 != 0) {
        iVar3 = strcasecmp(param_2,"dot11RSNAConfigPMKLifetime");
        if (iVar3 == 0) {
          iVar3 = atoi(pcVar11);
          uVar9 = 0;
        }
        else {
          iVar3 = strcasecmp(param_2,"dot11RSNAConfigPMKReauthThreshold");
          if (iVar3 == 0) {
            iVar3 = atoi(pcVar11);
            uVar9 = 1;
          }
          else {
            iVar3 = strcasecmp(param_2,"dot11RSNAConfigSATimeout");
            if (iVar3 != 0) {
              iVar3 = strcasecmp(param_2,"wps_fragment_size");
              if (iVar3 == 0) {
                iVar3 = atoi(pcVar11);
                param_1[0x33f] = iVar3;
                return 0;
              }
              iVar3 = strcasecmp(param_2,"ampdu");
              if (iVar3 == 0) {
                iVar3 = atoi(pcVar11);
                if (*(code **)(param_1[0x6a] + 0x148) == (code *)0x0) {
                  return -1;
                }
                iVar3 = (**(code **)(param_1[0x6a] + 0x148))(param_1[0x4a],iVar3);
                return iVar3 >> 0x1f;
              }
              iVar3 = strcasecmp(param_2,"tdls_disabled");
              if (iVar3 == 0) {
                iVar3 = atoi(pcVar11);
                FUN_000204c8(2,"TDLS: tdls_disabled=%d",iVar3);
                if (iVar3 == 0) {
                  uVar9 = 5;
                }
                else {
                  uVar9 = 6;
                }
                iVar4 = FUN_000b452e(param_1,uVar9,0);
                FUN_0003fcf4(param_1[0x6c],iVar3 == 0);
                return iVar4 >> 0x1f;
              }
              iVar3 = strcasecmp(param_2,"pno");
              if (iVar3 == 0) {
                iVar3 = atoi(pcVar11);
                if (iVar3 == 0) {
                  iVar3 = FUN_000d7b38(param_1);
                }
                else {
                  pcVar2 = strchr(pcVar11,0x20);
                  free((void *)param_1[0x96]);
                  iVar3 = 0;
                  if (pcVar2 != (char *)0x0) {
                    pcVar2 = strstr(pcVar2 + 1,"freq=");
                    iVar3 = 0;
                    if (pcVar2 != (char *)0x0) {
                      iVar3 = FUN_000b4618(param_1,pcVar2 + 5);
                    }
                  }
                  param_1[0x96] = iVar3;
                  iVar3 = FUN_000d78d0(param_1);
                }
                return iVar3;
              }
              iVar3 = strcasecmp(param_2,"radio_disabled");
              if (iVar3 == 0) {
                iVar3 = atoi(pcVar11);
                if (*(code **)(param_1[0x6a] + 0x1ac) == (code *)0x0) {
                  return -1;
                }
                iVar4 = (**(code **)(param_1[0x6a] + 0x1ac))(param_1[0x4a],iVar3);
                if (iVar4 < 0) {
                  return -1;
                }
                if (iVar3 == 0) {
                  return 0;
                }
                FUN_000ccbc0(param_1,2);
                return 0;
              }
              iVar3 = strcasecmp(param_2,"uapsd");
              if (iVar3 == 0) {
                iVar3 = strcmp(pcVar11,"disable");
                if (iVar3 == 0) {
                  param_1[0xde] = 0;
                  return 0;
                }
                iVar3 = atoi(pcVar11);
                pcVar2 = strchr(pcVar11,0x2c);
                if (pcVar2 == (char *)0x0) {
                  return -1;
                }
                iVar4 = atoi(pcVar2 + 1);
                pcVar2 = strchr(pcVar2 + 1,0x2c);
                if (pcVar2 == (char *)0x0) {
                  return -1;
                }
                iVar10 = atoi(pcVar2 + 1);
                pcVar2 = strchr(pcVar2 + 1,0x2c);
                if (pcVar2 == (char *)0x0) {
                  return -1;
                }
                iVar17 = atoi(pcVar2 + 1);
                param_1[0xde] = 1;
                param_1[0xdf] = (uint)(iVar3 != 0);
                if (iVar4 != 0) {
                  param_1[0xdf] = iVar3 != 0 | 2;
                }
                if (iVar10 != 0) {
                  param_1[0xdf] = param_1[0xdf] | 4;
                }
                if (iVar17 == 0) {
                  return 0;
                }
                param_1[0xdf] = param_1[0xdf] | 8;
                return 0;
              }
              iVar3 = strcasecmp(param_2,"ps");
              if (iVar3 == 0) {
                iVar3 = atoi(pcVar11);
                iVar3 = FUN_000b450c(param_1,iVar3,0xffffffff);
                return iVar3;
              }
              iVar3 = strcasecmp(param_2,"wifi_display");
              if (iVar3 == 0) {
                iVar3 = atoi(pcVar11);
                if (iVar3 == 0) {
                  uVar9 = 0;
                }
                else {
                  uVar9 = 1;
                  if (*(int *)(*param_1 + 0x60) == 0) {
                    return -1;
                  }
                }
                FUN_00061e82(*param_1,uVar9);
                return 0;
              }
              iVar3 = strcasecmp(param_2,"bssid_filter");
              if (iVar3 == 0) {
                uVar13 = 0;
                pvVar8 = (void *)0x0;
                for (; pvVar5 = pvVar8, *pcVar11 != '\0'; pcVar11 = pcVar11 + 1) {
                  iVar3 = FUN_0001f814(pcVar11,&local_d0);
                  if ((iVar3 != 0) ||
                     (uVar13 = uVar13 + 1, (int)((ulonglong)uVar13 * 6 >> 0x20) != 0))
                  goto LAB_000ba5f2;
                  sVar15 = uVar13 * 6;
                  pvVar5 = realloc(pvVar8,sVar15);
                  if (pvVar5 == (void *)0x0) goto LAB_000ba5f2;
                  *(undefined2 *)((int)pvVar5 + (sVar15 - 2)) = (undefined2)local_cc;
                  *(undefined4 *)((int)pvVar5 + (sVar15 - 6)) = local_d0;
                  pcVar11 = strchr(pcVar11,0x20);
                  if (pcVar11 == (char *)0x0) break;
                  pvVar8 = pvVar5;
                }
                FUN_00020888(2,"bssid_filter",pvVar5,uVar13 * 6);
                free((void *)param_1[0x4c]);
                param_1[0x4c] = (int)pvVar5;
                param_1[0x4d] = uVar13;
                return 0;
              }
              iVar3 = strcasecmp(param_2,"disallow_aps");
              if (iVar3 != 0) {
                iVar3 = strcasecmp(param_2,"no_keep_alive");
                if (iVar3 == 0) {
                  iVar3 = atoi(pcVar11);
                  *(byte *)((int)param_1 + 0xd82) =
                       *(byte *)((int)param_1 + 0xd82) & 0xfe | iVar3 != 0;
                  return 0;
                }
                iVar3 = strcasecmp(param_2,"dpp_configurator_params");
                if (iVar3 == 0) {
                  free((void *)param_1[0x3f7]);
                  pcVar2 = strdup(pcVar11);
                  param_1[0x3f7] = (int)pcVar2;
                  return 0;
                }
                iVar3 = strcasecmp(param_2,"dpp_init_max_tries");
                if (iVar3 == 0) {
                  iVar3 = atoi(pcVar11);
                  param_1[0x3fc] = iVar3;
                  return 0;
                }
                iVar3 = strcasecmp(param_2,"dpp_init_retry_time");
                if (iVar3 == 0) {
                  iVar3 = atoi(pcVar11);
                  param_1[0x3fd] = iVar3;
                  return 0;
                }
                iVar3 = strcasecmp(param_2,"dpp_resp_wait_time");
                if (iVar3 == 0) {
                  iVar3 = atoi(pcVar11);
                  param_1[0x3fe] = iVar3;
                  return 0;
                }
                iVar3 = strcasecmp(param_2,"dpp_resp_max_tries");
                if (iVar3 == 0) {
                  iVar3 = atoi(pcVar11);
                  param_1[0x3ff] = iVar3;
                  return 0;
                }
                iVar3 = strcasecmp(param_2,"dpp_resp_retry_time");
                if (iVar3 == 0) {
                  iVar3 = atoi(pcVar11);
                  param_1[0x400] = iVar3;
                  return 0;
                }
                iVar3 = strcmp(param_2,"blob");
                if (iVar3 == 0) {
                  pcVar2 = strchr(pcVar11,0x20);
                  if (pcVar2 == (char *)0x0) {
                    return -1;
                  }
                  *pcVar2 = '\0';
                  sVar15 = strlen(pcVar2 + 1);
                  if ((sVar15 & 1) != 0) {
                    return -1;
                  }
                  FUN_000204c8(2,"CTRL: Set blob \'%s\'",pcVar11);
                  puVar7 = (undefined4 *)FUN_000252ba(0x10);
                  if (puVar7 == (undefined4 *)0x0) {
                    return -1;
                  }
                  uVar13 = sVar15 >> 1;
                  pcVar11 = strdup(pcVar11);
                  *puVar7 = pcVar11;
                  pvVar8 = malloc(uVar13);
                  puVar7[1] = pvVar8;
                  if ((pcVar11 != (char *)0x0) && (pvVar8 != (void *)0x0)) {
                    iVar3 = FUN_0001f8f2(pcVar2 + 1,pvVar8,uVar13);
                    if (-1 < iVar3) {
                      iVar3 = param_1[0x33];
                      puVar7[2] = uVar13;
                      FUN_0001db6e(iVar3,puVar7);
                      return 0;
                    }
                    FUN_000204c8(2,"CTRL: Invalid blob hex data");
                  }
                  FUN_0001d9a2(puVar7);
                  return -1;
                }
                iVar3 = strcasecmp(param_2,"setband");
                if (iVar3 == 0) {
                  pcVar2 = strstr(pcVar11,"AUTO");
                  if (pcVar2 == (char *)0x0) {
                    pcVar2 = strstr(pcVar11,"5G");
                    uVar13 = (uint)(pcVar2 != (char *)0x0);
                    pcVar2 = strstr(pcVar11,"6G");
                    if (pcVar2 != (char *)0x0) {
                      uVar13 = uVar13 | 4;
                    }
                    pcVar2 = strstr(pcVar11,"2G");
                    if (pcVar2 == (char *)0x0) {
                      if (uVar13 == 0) {
                        return -1;
                      }
                    }
                    else {
                      uVar13 = uVar13 | 2;
                    }
                  }
                  else {
                    uVar13 = 0;
                  }
                  param_1[0x52] = uVar13;
                  if (*(code **)(param_1[0x6a] + 0x254) == (code *)0x0) {
                    return 0;
                  }
                  local_cc = (**(code **)(param_1[0x6a] + 0x254))(param_1[0x4a],uVar13);
                  if (local_cc == 0) {
                    memset(auStack_c8,0,0xa0);
                    local_d0 = 1;
                    FUN_000d2318(param_1,0x1b,&local_d0);
                    return 0;
                  }
                  return 0;
                }
                iVar3 = strcasecmp(param_2,"lci");
                if (iVar3 == 0) {
                  if ((pcVar2[1] == '\0') || (iVar3 = strcmp(pcVar11,"\"\""), iVar3 == 0)) {
                    FUN_00020f40(param_1[0x3d4]);
                    param_1[0x3d4] = 0;
                    return 0;
                  }
                  iVar3 = FUN_000210d0(pcVar11);
                  if (iVar3 == 0) {
                    return -1;
                  }
                  iVar4 = FUN_00024f92(param_1 + 0x3d5);
                  if (iVar4 == 0) {
                    FUN_00020f40(param_1[0x3d4]);
                    param_1[0x3d4] = iVar3;
                    return 0;
                  }
                  FUN_00020f40(iVar3);
                  return -1;
                }
                iVar3 = strcasecmp(param_2,"tdls_trigger_control");
                if (iVar3 == 0) {
                  iVar3 = atoi(pcVar11);
                  if (*(code **)(param_1[0x6a] + 0x278) == (code *)0x0) {
                    return -1;
                  }
                  iVar3 = (**(code **)(param_1[0x6a] + 0x278))(param_1[0x4a],iVar3);
                  return iVar3;
                }
                iVar3 = strcasecmp(param_2,"relative_rssi");
                if (iVar3 == 0) {
                  iVar3 = strcmp(pcVar11,"disable");
                  if (iVar3 == 0) {
                    param_1[0x3db] = 0;
                    return 0;
                  }
                  uVar13 = atoi(pcVar11);
                  if (uVar13 < 0x65) {
                    param_1[0x3dc] = uVar13;
                    param_1[0x3db] = 1;
                    return 0;
                  }
                  return -1;
                }
                iVar3 = strcasecmp(param_2,"relative_band_adjust");
                if (iVar3 == 0) {
                  pcVar2 = strchr(pcVar11,0x3a);
                  if (pcVar2 == (char *)0x0) {
                    return -1;
                  }
                  iVar3 = atoi(pcVar2 + 1);
                  if (200 < iVar3 + 100U) {
                    return -1;
                  }
                  iVar4 = strncmp(pcVar11,"2G",2);
                  if (iVar4 == 0) {
                    iVar4 = 2;
                  }
                  else {
                    iVar4 = strncmp(pcVar11,"5G",2);
                    if (iVar4 != 0) {
                      return -1;
                    }
                    iVar4 = 1;
                  }
                  param_1[0x3dd] = iVar4;
                  param_1[0x3de] = iVar3;
                  return 0;
                }
                iVar3 = strcasecmp(param_2,"ric_ies");
                if (iVar3 == 0) {
                  if ((pcVar2[1] == '\0') || (iVar3 = strcmp(pcVar11,"\"\""), iVar3 == 0)) {
                    FUN_00020f40(param_1[0x3df]);
                    param_1[0x3df] = 0;
                    return 0;
                  }
                  iVar3 = FUN_000210d0(pcVar11);
                  if (iVar3 == 0) {
                    return -1;
                  }
                  FUN_00020f40(param_1[0x3df]);
                  param_1[0x3df] = iVar3;
                  return 0;
                }
                iVar3 = strcasecmp(param_2,"roaming");
                if (iVar3 == 0) {
                  iVar3 = atoi(pcVar11);
                  if (*(code **)(param_1[0x6a] + 0x1d4) == (code *)0x0) {
                    return -1;
                  }
                  iVar3 = (**(code **)(param_1[0x6a] + 0x1d4))(param_1[0x4a],iVar3,0);
                  return iVar3;
                }
                iVar3 = strcasecmp(param_2,"enable_dscp_policy_capa");
                if (iVar3 == 0) {
                  iVar3 = atoi(pcVar11);
                  *(byte *)((int)param_1 + 0x10c7) =
                       *(byte *)((int)param_1 + 0x10c7) & 0xfe | iVar3 != 0;
                  return 0;
                }
                *pcVar2 = '=';
                iVar3 = FUN_0001de04(param_1[0x33],param_2,0xffffffff);
                if (iVar3 == 0) {
                  FUN_000cba78(param_1);
                  return 0;
                }
                if (iVar3 == 1) {
                  return 0;
                }
                return iVar3;
              }
              pvVar8 = (void *)0x0;
              uVar13 = 0;
              uVar16 = 0;
              pvVar5 = (void *)0x0;
              for (; __ptr = pvVar5, *pcVar11 != '\0'; pcVar11 = pcVar11 + 1) {
                iVar3 = strncmp(pcVar11,"bssid ",6);
                if (iVar3 != 0) {
                  iVar3 = strncmp(pcVar11,"ssid ",5);
                  if (iVar3 != 0) {
                    FUN_000204c8(2,"Unexpected disallow_aps value \'%s\'",pcVar11);
LAB_000ba6cc:
                    free(pvVar5);
LAB_000ba5f2:
                    free(pvVar8);
                    return -1;
                  }
                  pbVar12 = (byte *)(pcVar11 + 5);
                  pbVar1 = pbVar12;
                  do {
                    __s = pbVar1;
                    pbVar1 = __s + 1;
                  } while ((*__s & 0xdf) != 0);
                  uVar13 = uVar13 + 1;
                  if ((int)((ulonglong)uVar13 * 0x24 >> 0x20) != 0) goto LAB_000ba6cc;
                  __ptr = realloc(pvVar5,uVar13 * 0x24);
                  if (__ptr == (void *)0x0) goto LAB_000ba6cc;
                  uVar14 = (int)__s - (int)pbVar12;
                  if (((uVar14 & 1) == 0) && ((int)uVar14 < 0x41)) {
                    iVar3 = (int)uVar14 / 2;
                    iVar10 = (uVar13 * 0x24 - 0x24) + (int)__ptr;
                    iVar4 = FUN_0001f8f2(pbVar12,iVar10,iVar3);
                    if (-1 < iVar4) {
                      *(int *)(iVar10 + 0x20) = iVar3;
                      FUN_000208cc(2,"disallow_aps SSID",iVar10,iVar3);
                      goto LAB_000ba6e6;
                    }
                  }
                  free(__ptr);
                  free(pvVar8);
                  pcVar2 = "Invalid disallow_aps SSID value \'%s\'";
LAB_000ba6a4:
                  FUN_000204c8(2,pcVar2,pbVar12);
                  return -1;
                }
                pbVar12 = (byte *)(pcVar11 + 6);
                iVar3 = FUN_0001f8a6(pbVar12,&local_d0);
                if (iVar3 < 0) {
                  free(pvVar5);
                  free(pvVar8);
                  pcVar2 = "Invalid disallow_aps BSSID value \'%s\'";
                  goto LAB_000ba6a4;
                }
                uVar16 = uVar16 + 1;
                __s = pbVar12 + iVar3;
                if ((int)((ulonglong)uVar16 * 6 >> 0x20) != 0) goto LAB_000ba6cc;
                sVar15 = uVar16 * 6;
                pvVar6 = realloc(pvVar8,sVar15);
                if (pvVar6 == (void *)0x0) goto LAB_000ba6cc;
                *(undefined2 *)((int)pvVar6 + (sVar15 - 2)) = (undefined2)local_cc;
                *(undefined4 *)((int)pvVar6 + (sVar15 - 6)) = local_d0;
                pvVar8 = pvVar6;
LAB_000ba6e6:
                pcVar11 = strchr((char *)__s,0x20);
                if (pcVar11 == (char *)0x0) break;
                pvVar5 = __ptr;
              }
              FUN_00020888(2,"disallow_aps_bssid",pvVar8,uVar16 * 6);
              free((void *)param_1[0x4e]);
              param_1[0x4e] = (int)pvVar8;
              param_1[0x4f] = uVar16;
              FUN_000204c8(2,"disallow_aps_ssid_count %d",uVar13);
              free((void *)param_1[0x50]);
              iVar3 = param_1[0x3d];
              param_1[0x50] = (int)__ptr;
              param_1[0x51] = uVar13;
              if (iVar3 == 0) {
                return 0;
              }
              if ((uint)param_1[0x70] < 4) {
                return 0;
              }
              if (1 < *(uint *)(iVar3 + 0x230)) {
                return 0;
              }
              iVar4 = FUN_000cdecc(param_1,param_1 + 0x37);
              if ((iVar4 == 0) &&
                 (iVar3 = FUN_000cdf02(param_1,*(undefined4 *)(iVar3 + 0x10),
                                       *(undefined4 *)(iVar3 + 0x14)), iVar3 == 0)) {
                return 0;
              }
              FUN_000204c8(2,
                           "Disconnect and try to find another network because current AP was marked disallowed"
                          );
              param_1[0x3a] = 1;
              param_1[0x26d] = 0;
              *(byte *)((int)param_1 + 0xd82) = *(byte *)((int)param_1 + 0xd82) | 0x20;
              FUN_000caca2(param_1,3);
              FUN_000d5814(param_1,0,0);
              return 0;
            }
            iVar3 = atoi(pcVar11);
            uVar9 = 2;
          }
        }
        iVar3 = FUN_0004307a(param_1[0x6c],uVar9,iVar3);
        if (iVar3 == 0) {
          *pcVar2 = '=';
          FUN_0001de04(param_1[0x33],param_2,0xffffffff);
          return 0;
        }
        return -1;
      }
      iVar17 = atoi(pcVar11);
      iVar10 = -1;
    }
    iVar4 = -1;
    iVar3 = iVar4;
  }
LAB_000ba2a8:
  FUN_00083744(param_1[0x6e],iVar4,iVar10,iVar3,iVar17);
  return 0;
}
