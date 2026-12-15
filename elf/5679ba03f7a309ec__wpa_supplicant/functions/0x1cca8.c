// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、atoi、FUN_00085750、FUN_000204c8、free，使用字符串 "temporary"，并访问全局量 LAB_0001ced6，根据条件分支处理。
// 名称：FUN_0001cca8
// 地址：0x1cca8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0001cca8(int param_1,char *param_2,char *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  void *pvVar10;
  size_t sVar11;
  char *local_28;
  int local_24;

  local_28 = param_3;
  local_24 = param_4;
  iVar1 = strcmp(param_2,"temporary");
  if (iVar1 == 0) {
    iVar1 = atoi(param_3);
    *(int *)(param_1 + 8) = iVar1;
    return 0;
  }
  iVar1 = strcmp(param_2,"priority");
  if (iVar1 == 0) {
    iVar1 = atoi(param_3);
    *(int *)(param_1 + 0xc) = iVar1;
    return 0;
  }
  iVar1 = strcmp(param_2,"sp_priority");
  if (iVar1 == 0) {
    uVar2 = atoi(param_3);
    if (uVar2 < 0x100) {
      *(uint *)(param_1 + 0x358) = uVar2;
      return 0;
    }
    return -1;
  }
  iVar1 = strcmp(param_2,"pcsc");
  if (iVar1 == 0) {
    iVar1 = atoi(param_3);
    *(int *)(param_1 + 0x10) = iVar1;
    return 0;
  }
  iVar1 = strcmp(param_2,"eap");
  if (iVar1 == 0) {
    local_24 = FUN_00085750(param_3,&local_28);
    if (local_28 == (char *)0x0 && local_24 == 0) {
      FUN_000204c8(5,"Line %d: unknown EAP type \'%s\' for a credential",param_4,param_3);
      return -1;
    }
    free(*(void **)(param_1 + 0x334));
    puVar3 = malloc(8);
    *(undefined4 **)(param_1 + 0x334) = puVar3;
    if (puVar3 == (undefined4 *)0x0) {
      return -1;
    }
    *puVar3 = local_28;
    puVar3[1] = local_24;
    return 0;
  }
  iVar1 = strcmp(param_2,"password");
  if ((iVar1 == 0) && (iVar1 = strncmp(param_3,"ext:",4), iVar1 == 0)) {
    iVar1 = FUN_0001fcb4(param_3);
    if (iVar1 == 0) {
      FUN_000202dc(*(undefined4 *)(param_1 + 0x1c));
      pcVar4 = strdup(param_3);
      *(undefined4 *)(param_1 + 0x20) = 1;
      *(char **)(param_1 + 0x1c) = pcVar4;
      return 0;
    }
    return -1;
  }
  iVar1 = strcmp(param_2,"update_identifier");
  if (iVar1 == 0) {
    iVar1 = atoi(param_3);
    *(int *)(param_1 + 0x350) = iVar1;
    return 0;
  }
  iVar1 = strcmp(param_2,"min_dl_bandwidth_home");
  if (iVar1 == 0) {
    iVar1 = atoi(param_3);
    *(int *)(param_1 + 0x35c) = iVar1;
    return 0;
  }
  iVar1 = strcmp(param_2,"min_ul_bandwidth_home");
  if (iVar1 == 0) {
    iVar1 = atoi(param_3);
    *(int *)(param_1 + 0x360) = iVar1;
    return 0;
  }
  iVar1 = strcmp(param_2,"min_dl_bandwidth_roaming");
  if (iVar1 == 0) {
    iVar1 = atoi(param_3);
    *(int *)(param_1 + 0x364) = iVar1;
    return 0;
  }
  iVar1 = strcmp(param_2,"min_ul_bandwidth_roaming");
  if (iVar1 == 0) {
    iVar1 = atoi(param_3);
    *(int *)(param_1 + 0x368) = iVar1;
    return 0;
  }
  iVar1 = strcmp(param_2,"max_bss_load");
  if (iVar1 == 0) {
    iVar1 = atoi(param_3);
    *(int *)(param_1 + 0x36c) = iVar1;
    return 0;
  }
  iVar1 = strcmp(param_2,"req_conn_capab");
  if (iVar1 == 0) {
    iVar1 = FUN_0001a2f0(*(undefined4 *)(param_1 + 0x374),*(int *)(param_1 + 0x370) + 1);
    if (iVar1 == 0) {
      return -1;
    }
    *(int *)(param_1 + 0x374) = iVar1;
    iVar5 = FUN_0001a2f0(*(undefined4 *)(param_1 + 0x378),*(int *)(param_1 + 0x370) + 1,4);
    if (iVar5 == 0) {
      return -1;
    }
    *(int *)(param_1 + 0x378) = iVar5;
    iVar6 = atoi(param_3);
    *(char *)(iVar1 + *(int *)(param_1 + 0x370)) = (char)iVar6;
    pcVar7 = strchr(param_3,0x3a);
    if (pcVar7 == (char *)0x0) {
      iVar1 = *(int *)(param_1 + 0x370);
      *(undefined4 *)(iVar5 + iVar1 * 4) = 0;
    }
    else {
      iVar1 = 0;
      pcVar4 = (char *)0x0;
      while( true ) {
        pcVar7 = pcVar7 + 1;
        iVar6 = iVar1 + 1;
        if (*pcVar7 == '\0') break;
        pcVar9 = (char *)FUN_0001a2f0(pcVar4,iVar6,4);
        if (pcVar9 == (char *)0x0) goto LAB_0001ced6;
        iVar1 = atoi(pcVar7);
        *(int *)(pcVar9 + iVar6 * 4 + -4) = iVar1;
        pcVar7 = strchr(pcVar7,0x2c);
        pcVar4 = pcVar9;
        if (pcVar7 == (char *)0x0) goto LAB_0001ceb0;
        iVar1 = iVar6;
      }
      iVar6 = iVar1;
LAB_0001ceb0:
      iVar8 = FUN_0001a2f0(pcVar4,iVar6 + 1,4);
      if (iVar8 == 0) goto LAB_0001ced6;
      *(undefined4 *)(iVar8 + iVar6 * 4) = 0xffffffff;
      iVar1 = *(int *)(param_1 + 0x370);
      *(int *)(iVar5 + iVar1 * 4) = iVar8;
    }
    *(int *)(param_1 + 0x370) = iVar1 + 1;
    return 0;
  }
  iVar1 = strcmp(param_2,"ocsp");
  if (iVar1 == 0) {
    iVar1 = atoi(param_3);
    *(int *)(param_1 + 0x37c) = iVar1;
    return 0;
  }
  iVar1 = strcmp(param_2,"sim_num");
  if (iVar1 == 0) {
    iVar1 = atoi(param_3);
    *(int *)(param_1 + 0x380) = iVar1;
    return 0;
  }
  iVar1 = strcmp(param_2,"engine");
  if (iVar1 == 0) {
    iVar1 = atoi(param_3);
    *(int *)(param_1 + 0x3c) = iVar1;
    return 0;
  }
  pcVar4 = (char *)FUN_0001fd50(param_3,&local_28);
  if ((pcVar4 == (char *)0x0) ||
     ((((iVar1 = strcmp(param_2,"excluded_ssid"), iVar1 != 0 &&
        (iVar1 = strcmp(param_2,"roaming_consortium"), iVar1 != 0)) &&
       (iVar1 = strcmp(param_2,"required_roaming_consortium"), iVar1 != 0)) &&
      (iVar1 = FUN_0001fcb4(pcVar4), iVar1 != 0)))) {
    FUN_000204c8(5,"Line %d: invalid field \'%s\' string value \'%s\'.",param_4,param_2,param_3);
  }
  else {
    iVar1 = strcmp(param_2,"realm");
    if (iVar1 == 0) {
      free(*(void **)(param_1 + 0x14));
      *(char **)(param_1 + 0x14) = pcVar4;
      return 0;
    }
    iVar1 = strcmp(param_2,"username");
    if (iVar1 == 0) {
      FUN_000202dc(*(undefined4 *)(param_1 + 0x18));
      *(char **)(param_1 + 0x18) = pcVar4;
      return 0;
    }
    iVar1 = strcmp(param_2,"password");
    if (iVar1 == 0) {
      FUN_000202dc(*(undefined4 *)(param_1 + 0x1c));
      *(char **)(param_1 + 0x1c) = pcVar4;
      *(undefined4 *)(param_1 + 0x20) = 0;
      return 0;
    }
    iVar1 = strcmp(param_2,"ca_cert");
    if (iVar1 == 0) {
      free(*(void **)(param_1 + 0x24));
      *(char **)(param_1 + 0x24) = pcVar4;
      return 0;
    }
    iVar1 = strcmp(param_2,"client_cert");
    if (iVar1 == 0) {
      free(*(void **)(param_1 + 0x28));
      *(char **)(param_1 + 0x28) = pcVar4;
      return 0;
    }
    iVar1 = strcmp(param_2,"private_key");
    if (iVar1 == 0) {
      free(*(void **)(param_1 + 0x2c));
      *(char **)(param_1 + 0x2c) = pcVar4;
      return 0;
    }
    iVar1 = strcmp(param_2,"private_key_passwd");
    if (iVar1 == 0) {
      FUN_000202dc(*(undefined4 *)(param_1 + 0x30));
      *(char **)(param_1 + 0x30) = pcVar4;
      return 0;
    }
    iVar1 = strcmp(param_2,"engine_id");
    if (iVar1 == 0) {
      free(*(void **)(param_1 + 0x40));
      *(char **)(param_1 + 0x40) = pcVar4;
      return 0;
    }
    iVar1 = strcmp(param_2,"ca_cert_id");
    if (iVar1 == 0) {
      free(*(void **)(param_1 + 0x44));
      *(char **)(param_1 + 0x44) = pcVar4;
      return 0;
    }
    iVar1 = strcmp(param_2,"cert_id");
    if (iVar1 == 0) {
      free(*(void **)(param_1 + 0x48));
      *(char **)(param_1 + 0x48) = pcVar4;
      return 0;
    }
    iVar1 = strcmp(param_2,"key_id");
    if (iVar1 == 0) {
      free(*(void **)(param_1 + 0x4c));
      *(char **)(param_1 + 0x4c) = pcVar4;
      return 0;
    }
    iVar1 = strcmp(param_2,"imsi");
    if (iVar1 == 0) {
      free(*(void **)(param_1 + 0x34));
      *(char **)(param_1 + 0x34) = pcVar4;
      return 0;
    }
    iVar1 = strcmp(param_2,"milenage");
    if (iVar1 == 0) {
      FUN_000202dc(*(undefined4 *)(param_1 + 0x38));
      *(char **)(param_1 + 0x38) = pcVar4;
      return 0;
    }
    iVar1 = strcmp(param_2,"domain_suffix_match");
    if (iVar1 == 0) {
      free(*(void **)(param_1 + 0x50));
      *(char **)(param_1 + 0x50) = pcVar4;
      return 0;
    }
    iVar1 = strcmp(param_2,"domain");
    if (iVar1 == 0) {
      iVar1 = FUN_0001a2f0(*(undefined4 *)(param_1 + 0x54),*(int *)(param_1 + 0x58) + 1,4);
      if (iVar1 != 0) {
        iVar5 = *(int *)(param_1 + 0x58);
        *(int *)(param_1 + 0x58) = iVar5 + 1;
        *(char **)(iVar1 + iVar5 * 4) = pcVar4;
        *(int *)(param_1 + 0x54) = iVar1;
        return 0;
      }
    }
    else {
      iVar1 = strcmp(param_2,"phase1");
      if (iVar1 == 0) {
        free(*(void **)(param_1 + 0x338));
        *(char **)(param_1 + 0x338) = pcVar4;
        return 0;
      }
      iVar1 = strcmp(param_2,"phase2");
      if (iVar1 == 0) {
        free(*(void **)(param_1 + 0x33c));
        *(char **)(param_1 + 0x33c) = pcVar4;
        return 0;
      }
      iVar1 = strcmp(param_2,"roaming_consortium");
      pcVar7 = local_28;
      if (iVar1 == 0) {
        if (local_28 + -3 < (char *)0xd) {
          memcpy((void *)(param_1 + 0x5c),pcVar4,(size_t)local_28);
          *(char **)(param_1 + 0x6c) = pcVar7;
          iVar1 = 0;
          goto LAB_0001d1b2;
        }
        pcVar7 = "Line %d: invalid roaming_consortium length %d (3..15 expected)";
        param_2 = local_28;
      }
      else {
        iVar1 = strcmp(param_2,"required_roaming_consortium");
        pcVar7 = local_28;
        if (iVar1 == 0) {
          if (local_28 + -3 < (char *)0xd) {
            memcpy((void *)(param_1 + 0x70),pcVar4,(size_t)local_28);
            *(char **)(param_1 + 0x80) = pcVar7;
            iVar1 = 0;
LAB_0001d1b2:
            free(pcVar4);
            return iVar1;
          }
          pcVar7 = "Line %d: invalid required_roaming_consortium length %d (3..15 expected)";
          param_2 = local_28;
        }
        else {
          iVar1 = strcmp(param_2,"roaming_consortiums");
          if (iVar1 == 0) {
            iVar1 = FUN_0001aada(param_1,pcVar4);
            if (iVar1 < 0) {
              FUN_000204c8(5,"Line %d: invalid roaming_consortiums",param_4);
            }
            goto LAB_0001d1b2;
          }
          iVar1 = strcmp(param_2,"excluded_ssid");
          if (iVar1 == 0) {
            if (local_28 < (char *)0x21) {
              iVar1 = FUN_0001a2f0(*(undefined4 *)(param_1 + 0x340),*(int *)(param_1 + 0x344) + 1,
                                   0x24);
              if (iVar1 != 0) {
                iVar5 = *(int *)(param_1 + 0x344);
                *(int *)(param_1 + 0x340) = iVar1;
                *(int *)(param_1 + 0x344) = iVar5 + 1;
                pvVar10 = memcpy((void *)(iVar5 * 0x24 + iVar1),pcVar4,(size_t)local_28);
                *(char **)((int)pvVar10 + 0x20) = local_28;
                iVar1 = 0;
                goto LAB_0001d1b2;
              }
              goto LAB_0001ced6;
            }
            pcVar7 = "Line %d: invalid excluded_ssid length %d";
            param_2 = local_28;
          }
          else {
            iVar1 = strcmp(param_2,"roaming_partner");
            if (iVar1 == 0) {
              iVar1 = FUN_0001a2f0(*(undefined4 *)(param_1 + 0x348),*(int *)(param_1 + 0x34c) + 1,
                                   0x88);
              if (iVar1 != 0) {
                *(int *)(param_1 + 0x348) = iVar1;
                pvVar10 = (void *)(*(int *)(param_1 + 0x34c) * 0x88 + iVar1);
                pcVar7 = strchr(pcVar4,0x2c);
                if (pcVar7 != (char *)0x0) {
                  pcVar9 = pcVar7 + 1;
                  *pcVar7 = '\0';
                  if ((int)pcVar9 - (int)pcVar4 < 0x81) {
                    memcpy(pvVar10,pcVar4,(int)pcVar9 - (int)pcVar4);
                    iVar1 = atoi(pcVar9);
                    *(int *)((int)pvVar10 + 0x80) = iVar1;
                    pcVar7 = strchr(pcVar9,0x2c);
                    if (pcVar7 != (char *)0x0) {
                      *pcVar7 = '\0';
                      iVar1 = atoi(pcVar7 + 1);
                      *(char *)((int)pvVar10 + 0x84) = (char)iVar1;
                      pcVar7 = strchr(pcVar7 + 1,0x2c);
                      if (pcVar7 != (char *)0x0) {
                        *pcVar7 = '\0';
                        sVar11 = strlen(pcVar7 + 1);
                        if (sVar11 < 3) {
                          memcpy((void *)((int)pvVar10 + 0x85),pcVar7 + 1,sVar11 + 1);
                          *(int *)(param_1 + 0x34c) = *(int *)(param_1 + 0x34c) + 1;
                          iVar1 = 0;
                          goto LAB_0001d1b2;
                        }
                      }
                    }
                  }
                }
              }
              goto LAB_0001ced6;
            }
            iVar1 = strcmp(param_2,"provisioning_sp");
            if (iVar1 == 0) {
              free(*(void **)(param_1 + 0x354));
              *(char **)(param_1 + 0x354) = pcVar4;
              return 0;
            }
            if (param_4 == 0) goto LAB_0001ced6;
            pcVar7 = "Line %d: unknown cred field \'%s\'.";
          }
        }
      }
      FUN_000204c8(5,pcVar7,param_4,param_2);
    }
  }
LAB_0001ced6:
  free(pcVar4);
  return -1;
}
