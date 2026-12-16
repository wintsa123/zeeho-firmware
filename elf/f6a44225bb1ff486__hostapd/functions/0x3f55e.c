// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 strchr、FUN_000337a0、strcasecmp、atoi、free，使用字符串 "ext_mgmt_frame_handling"，并访问全局量 LAB_000991c8，根据条件分支处理。
// 名称：FUN_0003f55e
// 地址：0x3f55e
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0003f55e(undefined4 *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  byte bVar5;
  int *piVar6;
  code *pcVar7;
  char *__nptr;
  undefined4 local_c0;
  int iStack_bc;
  undefined1 auStack_b8 [160];

  pcVar1 = strchr(param_2,0x20);
  if (pcVar1 == (char *)0x0) {
    return -1;
  }
  __nptr = pcVar1 + 1;
  *pcVar1 = '\0';
  FUN_000337a0(2,&LAB_000991c8,param_2,__nptr);
  iVar2 = strcasecmp(param_2,"ext_mgmt_frame_handling");
  if (iVar2 == 0) {
    iVar2 = atoi(__nptr);
    bVar5 = *(byte *)(param_1 + 0x21a) & 0xfe | (byte)iVar2 & 1;
  }
  else {
    iVar2 = strcasecmp(param_2,"ext_eapol_frame_io");
    if (iVar2 != 0) {
      iVar2 = strcasecmp(param_2,"force_backlog_bytes");
      if (iVar2 == 0) {
        iVar2 = atoi(__nptr);
        *(bool *)(param_1 + 0x23d) = iVar2 != 0;
        return 0;
      }
      iVar2 = strcasecmp(param_2,"dpp_config_obj_override");
      if (iVar2 == 0) {
        free((void *)param_1[0x261]);
        pcVar1 = strdup(__nptr);
        param_1[0x261] = pcVar1;
        return 0;
      }
      iVar2 = strcasecmp(param_2,"dpp_discovery_override");
      if (iVar2 == 0) {
        free((void *)param_1[0x262]);
        pcVar1 = strdup(__nptr);
        param_1[0x262] = pcVar1;
        return 0;
      }
      iVar2 = strcasecmp(param_2,"dpp_groups_override");
      if (iVar2 == 0) {
        free((void *)param_1[0x263]);
        pcVar1 = strdup(__nptr);
        param_1[0x263] = pcVar1;
        return 0;
      }
      iVar2 = strcasecmp(param_2,"dpp_ignore_netaccesskey_mismatch");
      if (iVar2 == 0) {
        iVar2 = atoi(__nptr);
        *(byte *)(param_1 + 0x264) = *(byte *)(param_1 + 0x264) & 0xfe | (byte)iVar2 & 1;
        return 0;
      }
      iVar2 = strcasecmp(param_2,"dpp_test");
      if (iVar2 == 0) {
        iVar2 = atoi(__nptr);
        piVar6 = &DAT_000d02f4;
      }
      else {
        iVar2 = strcasecmp(param_2,"dpp_version_override");
        if (iVar2 != 0) {
          iVar2 = strcasecmp(param_2,"dpp_configurator_params");
          if (iVar2 == 0) {
            free((void *)param_1[0x24f]);
            pcVar1 = strdup(__nptr);
            param_1[0x24f] = pcVar1;
            return 0;
          }
          iVar2 = strcasecmp(param_2,"dpp_init_max_tries");
          if (iVar2 == 0) {
            iVar2 = atoi(__nptr);
            param_1[0x254] = iVar2;
            return 0;
          }
          iVar2 = strcasecmp(param_2,"dpp_init_retry_time");
          if (iVar2 == 0) {
            iVar2 = atoi(__nptr);
            param_1[0x255] = iVar2;
            return 0;
          }
          iVar2 = strcasecmp(param_2,"dpp_resp_wait_time");
          if (iVar2 == 0) {
            iVar2 = atoi(__nptr);
            param_1[0x256] = iVar2;
            return 0;
          }
          iVar2 = strcasecmp(param_2,"dpp_resp_max_tries");
          if (iVar2 == 0) {
            iVar2 = atoi(__nptr);
            param_1[599] = iVar2;
            return 0;
          }
          iVar2 = strcasecmp(param_2,"dpp_resp_retry_time");
          if (iVar2 == 0) {
            iVar2 = atoi(__nptr);
            param_1[600] = iVar2;
            return 0;
          }
          iVar2 = strcasecmp(param_2,"setband");
          if (iVar2 != 0) {
            iVar2 = FUN_0001e404(param_1[1],param_1[2],param_2,__nptr);
            if (iVar2 != 0) {
              return iVar2;
            }
            iVar2 = strcasecmp(param_2,"deny_mac_file");
            if (iVar2 == 0) {
              FUN_0003ee78(param_1);
            }
            else {
              iVar2 = strcasecmp(param_2,"accept_mac_file");
              if (iVar2 == 0) {
                FUN_0003f50c(param_1);
              }
              else {
                iVar2 = strncmp(param_2,"wme_ac_",7);
                if ((iVar2 == 0) || (iVar2 = strncmp(param_2,"wmm_ac_",7), iVar2 == 0)) {
                  param_1[0x163] = param_1[0x163] + 1;
                  iVar2 = FUN_000310b4(*param_1);
                  if (iVar2 != 0) {
                    FUN_000337a0(2,"Failed to update beacons with WMM parameters");
                  }
                }
                else {
                  iVar2 = strcmp(param_2,"wpa_passphrase");
                  if (((iVar2 == 0) || (iVar2 = strcmp(param_2,"sae_password"), iVar2 == 0)) ||
                     (iVar2 = strcmp(param_2,"sae_pwe"), iVar2 == 0)) {
                    if ((int)((uint)*(byte *)(param_1 + 4) << 0x1f) < 0) {
                      FUN_0002711a(param_1[2]);
                    }
                  }
                  else {
                    iVar2 = strcasecmp(param_2,"transition_disable");
                    if (iVar2 == 0) {
                      FUN_0002d382(param_1[0x153],*(undefined1 *)(param_1[2] + 0x51d));
                    }
                  }
                }
              }
            }
            iVar2 = strcmp(param_2,"ft_rsnxe_used");
            if (iVar2 == 0) {
              FUN_0002d6d4(param_1[0x153],*(undefined4 *)(param_1[2] + 0x49c));
            }
            else {
              iVar2 = strcmp(param_2,"oci_freq_override_eapol_m3");
              if (iVar2 == 0) {
                iVar2 = atoi(__nptr);
                uVar4 = 0;
              }
              else {
                iVar2 = strcmp(param_2,"oci_freq_override_eapol_g1");
                if (iVar2 == 0) {
                  iVar2 = atoi(__nptr);
                  uVar4 = 1;
                }
                else {
                  iVar2 = strcmp(param_2,"oci_freq_override_ft_assoc");
                  if (iVar2 != 0) {
                    iVar2 = strcmp(param_2,"oci_freq_override_fils_assoc");
                    if (iVar2 == 0) {
                      iVar2 = atoi(__nptr);
                      FUN_0002d6dc(param_1[0x153],3,iVar2);
                      return 0;
                    }
                    return 0;
                  }
                  iVar2 = atoi(__nptr);
                  uVar4 = 2;
                }
              }
              FUN_0002d6dc(param_1[0x153],uVar4,iVar2);
            }
            return 0;
          }
          pcVar1 = strstr(__nptr,"AUTO");
          if (pcVar1 == (char *)0x0) {
            pcVar1 = strstr(__nptr,"5G");
            bVar5 = pcVar1 != (char *)0x0;
            pcVar1 = strstr(__nptr,"6G");
            if (pcVar1 != (char *)0x0) {
              bVar5 = bVar5 | 4;
            }
            pcVar1 = strstr(__nptr,(char *)((int)&DAT_0009932c + 2));
            if (pcVar1 == (char *)0x0) {
              if (bVar5 == 0) {
                return -1;
              }
            }
            else {
              bVar5 = bVar5 | 2;
            }
          }
          else {
            bVar5 = 0;
          }
          if (param_1[0x147] == 0) {
            return 0;
          }
          if (param_1[0x148] == 0) {
            return 0;
          }
          pcVar7 = *(code **)(param_1[0x147] + 500);
          if (pcVar7 == (code *)0x0) {
            return 0;
          }
          iStack_bc = (*pcVar7)(param_1[0x148],bVar5);
          if (iStack_bc == 0) {
            memset(auStack_b8,0,0xa0);
            local_c0 = 1;
            FUN_000229e0(param_1,0x1b,&local_c0);
            return 0;
          }
          return 0;
        }
        iVar2 = atoi(__nptr);
        piVar6 = &DAT_000d01c4;
      }
      *piVar6 = iVar2;
      return 0;
    }
    uVar3 = atoi(__nptr);
    bVar5 = *(byte *)(param_1 + 0x21a) & 0xfd | (byte)((uVar3 & 1) << 1);
  }
  *(byte *)(param_1 + 0x21a) = bVar5;
  return 0;
}
