// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strcmp、malloc、snprintf、FUN_0008577c、FUN_0001faa0，使用字符串 "temporary"，并访问全局量 LAB_0001d3ca，根据条件分支处理。
// 名称：FUN_0001d3b4
// 地址：0x1d3b4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

char * FUN_0001d3b4(int param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined *puVar6;
  int iVar7;
  uint uVar8;
  size_t sVar9;
  char *pcVar10;
  int iVar11;

  iVar2 = strcmp(param_2,"temporary");
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 8);
LAB_0001d3ca:
    pcVar1 = malloc(0x14);
    if (pcVar1 != (char *)0x0) {
      snprintf(pcVar1,0x14,"%d",iVar2);
    }
    return pcVar1;
  }
  iVar2 = strcmp(param_2,"priority");
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0xc);
    goto LAB_0001d3ca;
  }
  iVar2 = strcmp(param_2,"sp_priority");
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0x358);
    goto LAB_0001d3ca;
  }
  iVar2 = strcmp(param_2,"pcsc");
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0x10);
    goto LAB_0001d3ca;
  }
  iVar2 = strcmp(param_2,"eap");
  if (iVar2 == 0) {
    puVar5 = *(undefined4 **)(param_1 + 0x334);
    if (puVar5 == (undefined4 *)0x0) {
      return (char *)0x0;
    }
    pcVar1 = (char *)FUN_0008577c(*puVar5,puVar5[1]);
    goto LAB_0001d422;
  }
  iVar2 = strcmp(param_2,"update_identifier");
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0x350);
    goto LAB_0001d3ca;
  }
  iVar2 = strcmp(param_2,"min_dl_bandwidth_home");
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0x35c);
    goto LAB_0001d3ca;
  }
  iVar2 = strcmp(param_2,"min_ul_bandwidth_home");
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0x360);
    goto LAB_0001d3ca;
  }
  iVar2 = strcmp(param_2,"min_dl_bandwidth_roaming");
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0x364);
    goto LAB_0001d3ca;
  }
  iVar2 = strcmp(param_2,"min_ul_bandwidth_roaming");
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0x368);
    goto LAB_0001d3ca;
  }
  iVar2 = strcmp(param_2,"max_bss_load");
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0x36c);
    goto LAB_0001d3ca;
  }
  iVar2 = strcmp(param_2,"req_conn_capab");
  if (iVar2 == 0) {
    if (*(int *)(param_1 + 0x370) == 0) {
      return (char *)0x0;
    }
    pcVar1 = malloc(4000);
    if (pcVar1 == (char *)0x0) {
      return (char *)0x0;
    }
    uVar8 = 0;
    pcVar10 = pcVar1;
    while( true ) {
      if (*(uint *)(param_1 + 0x370) <= uVar8) {
        return pcVar1;
      }
      puVar6 = &DAT_00157976;
      if (uVar8 != 0) {
        puVar6 = &DAT_00157b0f;
      }
      pcVar3 = (char *)snprintf(pcVar10,(size_t)(pcVar1 + (4000 - (int)pcVar10)),"%s%u",puVar6,
                                (uint)*(byte *)(*(int *)(param_1 + 0x374) + uVar8));
      if ((int)pcVar3 < 0) break;
      if (pcVar1 + (4000 - (int)pcVar10) <= pcVar3) {
        return pcVar1;
      }
      pcVar10 = pcVar10 + (int)pcVar3;
      iVar2 = *(int *)(*(int *)(param_1 + 0x378) + uVar8 * 4);
      if (iVar2 != 0) {
        for (iVar11 = 0; iVar7 = *(int *)(iVar2 + iVar11 * 4), iVar7 != -1; iVar11 = iVar11 + 1) {
          puVar6 = &DAT_000ed385;
          if (iVar11 == 0) {
            puVar6 = &LAB_0014c3c4_1;
          }
          pcVar3 = (char *)snprintf(pcVar10,(size_t)(pcVar1 + (4000 - (int)pcVar10)),"%s%d",puVar6,
                                    iVar7);
          if ((int)pcVar3 < 0) {
            return pcVar1;
          }
          if (pcVar1 + (4000 - (int)pcVar10) <= pcVar3) {
            return pcVar1;
          }
          pcVar10 = pcVar10 + (int)pcVar3;
        }
      }
      uVar8 = uVar8 + 1;
    }
    return pcVar1;
  }
  iVar2 = strcmp(param_2,"ocsp");
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0x37c);
    goto LAB_0001d3ca;
  }
  iVar2 = strcmp(param_2,"realm");
  if (iVar2 == 0) {
    pcVar1 = *(char **)(param_1 + 0x14);
  }
  else {
    iVar2 = strcmp(param_2,"username");
    if (iVar2 == 0) {
      pcVar1 = *(char **)(param_1 + 0x18);
    }
    else {
      iVar2 = strcmp(param_2,"password");
      if (iVar2 == 0) {
        iVar2 = *(int *)(param_1 + 0x1c);
        goto LAB_0001d572;
      }
      iVar2 = strcmp(param_2,"ca_cert");
      if (iVar2 == 0) {
        pcVar1 = *(char **)(param_1 + 0x24);
      }
      else {
        iVar2 = strcmp(param_2,"client_cert");
        if (iVar2 == 0) {
          pcVar1 = *(char **)(param_1 + 0x28);
        }
        else {
          iVar2 = strcmp(param_2,"private_key");
          if (iVar2 == 0) {
            pcVar1 = *(char **)(param_1 + 0x2c);
          }
          else {
            iVar2 = strcmp(param_2,"private_key_passwd");
            if (iVar2 == 0) {
              iVar2 = *(int *)(param_1 + 0x30);
LAB_0001d572:
              if (iVar2 == 0) {
                return (char *)0x0;
              }
              pcVar1 = (char *)((int)&DAT_0010bf59 + 1);
              goto LAB_00019ef8;
            }
            iVar2 = strcmp(param_2,"imsi");
            if (iVar2 == 0) {
              pcVar1 = *(char **)(param_1 + 0x34);
            }
            else {
              iVar2 = strcmp(param_2,"milenage");
              if (iVar2 == 0) {
                iVar2 = *(int *)(param_1 + 0x38);
                goto LAB_0001d572;
              }
              iVar2 = strcmp(param_2,"domain_suffix_match");
              if (iVar2 == 0) {
                pcVar1 = *(char **)(param_1 + 0x50);
              }
              else {
                iVar2 = strcmp(param_2,"domain");
                if (iVar2 == 0) {
                  if (*(int *)(param_1 + 0x58) == 0) {
                    return (char *)0x0;
                  }
                  pcVar1 = malloc(4000);
                  if (pcVar1 == (char *)0x0) {
                    return (char *)0x0;
                  }
                  uVar8 = 0;
                  pcVar10 = pcVar1;
                  while( true ) {
                    if (*(uint *)(param_1 + 0x58) <= uVar8) {
                      return pcVar1;
                    }
                    if (uVar8 == 0) {
                      pcVar3 = "";
                    }
                    else {
                      pcVar3 = "\n";
                    }
                    pcVar3 = (char *)snprintf(pcVar10,(size_t)(pcVar1 + (4000 - (int)pcVar10)),
                                              "%s%s",pcVar3,
                                              *(char **)(*(int *)(param_1 + 0x54) + uVar8 * 4));
                    if ((int)pcVar3 < 0) break;
                    if (pcVar1 + (4000 - (int)pcVar10) <= pcVar3) {
                      return pcVar1;
                    }
                    pcVar10 = pcVar10 + (int)pcVar3;
                    uVar8 = uVar8 + 1;
                  }
                  return pcVar1;
                }
                iVar2 = strcmp(param_2,"phase1");
                if (iVar2 == 0) {
                  pcVar1 = *(char **)(param_1 + 0x338);
                }
                else {
                  iVar2 = strcmp(param_2,"phase2");
                  if (iVar2 == 0) {
                    pcVar1 = *(char **)(param_1 + 0x33c);
                  }
                  else {
                    iVar2 = strcmp(param_2,"roaming_consortium");
                    if (iVar2 == 0) {
                      iVar2 = *(int *)(param_1 + 0x6c);
                      if (iVar2 == 0) {
                        return (char *)0x0;
                      }
                      sVar9 = iVar2 * 2 + 1;
                      pcVar1 = malloc(sVar9);
                      if (pcVar1 == (char *)0x0) {
                        return (char *)0x0;
                      }
                      param_1 = param_1 + 0x5c;
LAB_0001d720:
                      FUN_0001faa0(pcVar1,sVar9,param_1,iVar2);
                      return pcVar1;
                    }
                    iVar2 = strcmp(param_2,"required_roaming_consortium");
                    if (iVar2 == 0) {
                      iVar2 = *(int *)(param_1 + 0x80);
                      if (iVar2 == 0) {
                        return (char *)0x0;
                      }
                      sVar9 = iVar2 * 2 + 1;
                      pcVar1 = malloc(sVar9);
                      if (pcVar1 == (char *)0x0) {
                        return (char *)0x0;
                      }
                      param_1 = param_1 + 0x70;
                      goto LAB_0001d720;
                    }
                    iVar2 = strcmp(param_2,"roaming_consortiums");
                    if (iVar2 == 0) {
                      if (*(int *)(param_1 + 0x330) == 0) {
                        return (char *)0x0;
                      }
                      sVar9 = *(int *)(param_1 + 0x330) * 0x1e + 1;
                      pcVar1 = malloc(sVar9);
                      if (pcVar1 == (char *)0x0) {
                        return (char *)0x0;
                      }
                      iVar2 = param_1 + 0x84;
                      pcVar10 = pcVar1;
                      puVar5 = (undefined4 *)(param_1 + 0x2a0);
                      for (uVar8 = 0; uVar8 < *(uint *)(param_1 + 0x330); uVar8 = uVar8 + 1) {
                        pcVar3 = pcVar10;
                        if (uVar8 != 0) {
                          pcVar3 = pcVar10 + 1;
                          *pcVar10 = ',';
                        }
                        iVar11 = FUN_0001faa0(pcVar3,pcVar1 + (sVar9 - (int)pcVar3),iVar2,*puVar5);
                        iVar2 = iVar2 + 0xf;
                        pcVar10 = pcVar3 + iVar11;
                        puVar5 = puVar5 + 1;
                      }
                      *pcVar10 = '\0';
                      return pcVar1;
                    }
                    iVar2 = strcmp(param_2,"excluded_ssid");
                    if (iVar2 == 0) {
                      if (*(int *)(param_1 + 0x344) == 0) {
                        return (char *)0x0;
                      }
                      pcVar1 = malloc(4000);
                      if (pcVar1 == (char *)0x0) {
                        return (char *)0x0;
                      }
                      uVar8 = 0;
                      pcVar10 = pcVar1;
                      while( true ) {
                        if (*(uint *)(param_1 + 0x344) <= uVar8) {
                          return pcVar1;
                        }
                        iVar2 = uVar8 * 0x24 + *(int *)(param_1 + 0x340);
                        pcVar3 = "\n";
                        if (uVar8 == 0) {
                          pcVar3 = "";
                        }
                        pcVar4 = (char *)FUN_0001fc60(iVar2,*(undefined4 *)(iVar2 + 0x20));
                        pcVar3 = (char *)snprintf(pcVar10,(size_t)(pcVar1 + (4000 - (int)pcVar10)),
                                                  "%s%s",pcVar3,pcVar4);
                        if ((int)pcVar3 < 0) break;
                        if (pcVar1 + (4000 - (int)pcVar10) <= pcVar3) {
                          return pcVar1;
                        }
                        pcVar10 = pcVar10 + (int)pcVar3;
                        uVar8 = uVar8 + 1;
                      }
                      return pcVar1;
                    }
                    iVar2 = strcmp(param_2,"roaming_partner");
                    if (iVar2 == 0) {
                      if (*(int *)(param_1 + 0x34c) == 0) {
                        return (char *)0x0;
                      }
                      pcVar1 = malloc(4000);
                      if (pcVar1 == (char *)0x0) {
                        return (char *)0x0;
                      }
                      uVar8 = 0;
                      pcVar10 = pcVar1;
                      while( true ) {
                        if (*(uint *)(param_1 + 0x34c) <= uVar8) {
                          return pcVar1;
                        }
                        pcVar3 = (char *)(uVar8 * 0x88 + *(int *)(param_1 + 0x348));
                        if (uVar8 == 0) {
                          pcVar4 = "";
                        }
                        else {
                          pcVar4 = "\n";
                        }
                        pcVar3 = (char *)snprintf(pcVar10,(size_t)(pcVar1 + (4000 - (int)pcVar10)),
                                                  "%s%s,%d,%u,%s",pcVar4,pcVar3,
                                                  *(int *)(pcVar3 + 0x80),(uint)(byte)pcVar3[0x84],
                                                  pcVar3 + 0x85);
                        if ((int)pcVar3 < 0) break;
                        if (pcVar1 + (4000 - (int)pcVar10) <= pcVar3) {
                          return pcVar1;
                        }
                        pcVar10 = pcVar10 + (int)pcVar3;
                        uVar8 = uVar8 + 1;
                      }
                      return pcVar1;
                    }
                    iVar2 = strcmp(param_2,"provisioning_sp");
                    if (iVar2 != 0) {
                      return (char *)0x0;
                    }
                    pcVar1 = *(char **)(param_1 + 0x354);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0001d422:
  if (pcVar1 == (char *)0x0) {
    return (char *)0x0;
  }
LAB_00019ef8:
  pcVar1 = strdup(pcVar1);
  return pcVar1;
}
