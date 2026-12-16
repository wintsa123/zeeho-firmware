// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strchr、strcmp、atoi、FUN_000574d8、FUN_000578bc，使用字符串 "discoverability"，并访问全局量 LAB_00142bf0_1，根据条件分支处理。
// 名称：FUN_000b4f38
// 地址：0xb4f38
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000b4f38(int *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  size_t sVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char *__nptr;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  if (*(int *)(*param_1 + 0x60) == 0) {
    return 0xffffffff;
  }
  uStack_20 = param_3;
  uStack_1c = param_4;
  pcVar1 = strchr(param_2,0x20);
  if (pcVar1 == (char *)0x0) {
    return 0xffffffff;
  }
  __nptr = pcVar1 + 1;
  *pcVar1 = '\0';
  iVar2 = strcmp(param_2,"discoverability");
  if (iVar2 == 0) {
    iVar2 = atoi(__nptr);
    FUN_000574d8(*(undefined4 *)(*param_1 + 0x60),iVar2);
    return 0;
  }
  iVar2 = strcmp(param_2,"managed");
  if (iVar2 == 0) {
    iVar2 = atoi(__nptr);
    FUN_000578bc(*(undefined4 *)(*param_1 + 0x60),iVar2);
    return 0;
  }
  iVar2 = strcmp(param_2,"listen_channel");
  if (iVar2 == 0) {
    uVar3 = atoi(__nptr);
    pcVar1 = strchr(__nptr,0x20);
    if (pcVar1 == (char *)0x0) {
      uVar4 = 0x51;
    }
    else {
      uVar4 = atoi(pcVar1);
      uVar4 = uVar4 & 0xff;
    }
    uVar5 = FUN_000578f0(*(undefined4 *)(*param_1 + 0x60),uVar4,uVar3 & 0xff,1);
  }
  else {
    iVar2 = strcmp(param_2,"ssid_postfix");
    if (iVar2 == 0) {
      sVar6 = strlen(__nptr);
      uVar5 = FUN_0005795c(*(undefined4 *)(*param_1 + 0x60),__nptr,sVar6);
    }
    else {
      iVar2 = strcmp(param_2,"noa");
      if (iVar2 == 0) {
        uVar3 = atoi(__nptr);
        pcVar1 = strchr(__nptr,0x2c);
        if (pcVar1 == (char *)0x0) {
          return 0xffffffff;
        }
        iVar2 = atoi(pcVar1 + 1);
        pcVar1 = strchr(pcVar1 + 1,0x2c);
        if (pcVar1 == (char *)0x0) {
          return 0xffffffff;
        }
        iVar7 = atoi(pcVar1 + 1);
        if (0xff < uVar3) {
          return 0xffffffff;
        }
        if (iVar2 < 0) {
          return 0xffffffff;
        }
        if (iVar7 < 0) {
          return 0xffffffff;
        }
        if ((uVar3 == 0) && (iVar7 != 0)) {
          return 0xffffffff;
        }
        FUN_000204c8(2,"CTRL_IFACE: P2P_SET GO NoA: count=%d start=%d duration=%d",uVar3,iVar2,iVar7
                    );
        uVar5 = FUN_0004ed88(param_1,uVar3 & 0xff,iVar2,iVar7);
        return uVar5;
      }
      iVar2 = strcmp(param_2,"ps");
      if (iVar2 == 0) {
        iVar2 = atoi(__nptr);
        iVar9 = -1;
        iVar7 = -1;
      }
      else {
        iVar2 = strcmp(param_2,"oppps");
        if (iVar2 == 0) {
          iVar7 = atoi(__nptr);
          iVar9 = -1;
          iVar2 = -1;
        }
        else {
          iVar2 = strcmp(param_2,"ctwindow");
          if (iVar2 != 0) {
            iVar2 = strcmp(param_2,"disabled");
            if (iVar2 == 0) {
              iVar2 = atoi(__nptr);
              pcVar1 = "disabled";
              *(int *)(*param_1 + 0x90) = iVar2;
              if (iVar2 == 0) {
                pcVar1 = "enabled";
              }
              FUN_000204c8(2,"P2P functionality %s",pcVar1);
              if (*(int *)(*param_1 + 0x90) == 0) {
                return 0;
              }
              FUN_0004e4e8(param_1);
              param_1[0x2d9] = 0;
              *(undefined2 *)(param_1 + 0x2da) = 0;
              FUN_000575b0(*(undefined4 *)(*param_1 + 0x60));
              return 0;
            }
            iVar2 = strcmp(param_2,"conc_pref");
            if (iVar2 == 0) {
              iVar2 = strcmp(__nptr,"sta");
              if (iVar2 == 0) {
                iVar2 = *param_1;
                uVar5 = 1;
              }
              else {
                iVar2 = strcmp(__nptr,"p2p");
                if (iVar2 != 0) {
                  FUN_000204c8(3,"Invalid conc_pref value");
                  return 0xffffffff;
                }
                iVar2 = *param_1;
                uVar5 = 2;
              }
              *(undefined4 *)(iVar2 + 0xb0) = uVar5;
              FUN_000204c8(2,"Single channel concurrency preference: %s",__nptr);
              return 0;
            }
            iVar2 = strcmp(param_2,"force_long_sd");
            if (iVar2 == 0) {
              iVar2 = atoi(__nptr);
              param_1[0x2f3] = iVar2;
              return 0;
            }
            iVar2 = strcmp(param_2,"peer_filter");
            if (iVar2 == 0) {
              iVar2 = FUN_0001f814(__nptr,&uStack_20);
              if (iVar2 == 0) {
                FUN_00057a40(*(undefined4 *)(*param_1 + 0x60),&uStack_20);
                return 0;
              }
            }
            else {
              iVar2 = strcmp(param_2,"cross_connect");
              if (iVar2 == 0) {
                iVar2 = atoi(__nptr);
                uVar5 = FUN_0004ed9c(param_1,iVar2);
                return uVar5;
              }
              iVar2 = strcmp(param_2,"go_apsd");
              if (iVar2 == 0) {
                iVar2 = strcmp(__nptr,"disable");
                if (iVar2 == 0) {
                  param_1[0xe0] = 0;
                  return 0;
                }
                param_1[0xe0] = 1;
                iVar2 = atoi(__nptr);
                param_1[0xe1] = iVar2;
                return 0;
              }
              iVar2 = strcmp(param_2,"client_apsd");
              if (iVar2 == 0) {
                iVar2 = strcmp(__nptr,"disable");
                if (iVar2 == 0) {
                  param_1[0xde] = 0;
                  return 0;
                }
                iVar2 = atoi(__nptr);
                pcVar1 = strchr(__nptr,0x2c);
                if (pcVar1 != (char *)0x0) {
                  iVar7 = atoi(pcVar1 + 1);
                  pcVar1 = strchr(pcVar1 + 1,0x2c);
                  if (pcVar1 != (char *)0x0) {
                    iVar9 = atoi(pcVar1 + 1);
                    pcVar1 = strchr(pcVar1 + 1,0x2c);
                    if (pcVar1 != (char *)0x0) {
                      iVar8 = atoi(pcVar1 + 1);
                      param_1[0xde] = 1;
                      param_1[0xdf] = (uint)(iVar2 != 0);
                      if (iVar7 != 0) {
                        param_1[0xdf] = iVar2 != 0 | 2;
                      }
                      if (iVar9 != 0) {
                        param_1[0xdf] = param_1[0xdf] | 4;
                      }
                      if (iVar8 == 0) {
                        return 0;
                      }
                      param_1[0xdf] = param_1[0xdf] | 8;
                      return 0;
                    }
                  }
                }
              }
              else {
                iVar2 = strcmp(param_2,"disallow_freq");
                if (iVar2 == 0) {
                  if ((*(int *)(*param_1 + 0x60) != 0) &&
                     (iVar2 = FUN_0001fe04(*param_1 + 0xa0,__nptr), -1 < iVar2)) {
                    for (uVar3 = 0; uVar3 < *(uint *)(*param_1 + 0xa4); uVar3 = uVar3 + 1) {
                      iVar2 = *(int *)(*param_1 + 0xa0);
                      FUN_000204c8(2,"P2P: Disallowed frequency range %u-%u",
                                   *(undefined4 *)(iVar2 + uVar3 * 8),
                                   *(undefined4 *)(iVar2 + uVar3 * 8 + 4));
                    }
                    FUN_0004f4d2(param_1,4);
                    return 0;
                  }
                }
                else {
                  iVar2 = strcmp(param_2,"disc_int");
                  if (iVar2 == 0) {
                    iVar2 = atoi(__nptr);
                    pcVar1 = strchr(__nptr,0x20);
                    if (pcVar1 != (char *)0x0) {
                      *pcVar1 = '\0';
                      iVar7 = atoi(pcVar1 + 1);
                      pcVar1 = strchr(pcVar1 + 1,0x20);
                      if (pcVar1 != (char *)0x0) {
                        *pcVar1 = '\0';
                        iVar9 = atoi(pcVar1 + 1);
                        uVar5 = FUN_00058678(*(undefined4 *)(*param_1 + 0x60),iVar2,iVar7,iVar9);
                        return uVar5;
                      }
                    }
                  }
                  else {
                    iVar2 = strcmp(param_2,"per_sta_psk");
                    if (iVar2 == 0) {
                      iVar2 = atoi(__nptr);
                      *(byte *)(*param_1 + 0xb4) = *(byte *)(*param_1 + 0xb4) & 0xfe | iVar2 != 0;
                      return 0;
                    }
                    iVar2 = strcmp(param_2,"disable_ip_addr_req");
                    if (iVar2 == 0) {
                      iVar2 = atoi(__nptr);
                      *(byte *)(param_1 + 0x315) =
                           *(byte *)(param_1 + 0x315) & 0xfb | (iVar2 != 0) << 2;
                      return 0;
                    }
                    iVar2 = strcmp(param_2,"override_pref_op_chan");
                    if (iVar2 == 0) {
                      uVar3 = atoi(__nptr);
                      pcVar1 = strchr(__nptr,0x3a);
                      if (pcVar1 != (char *)0x0) {
                        uVar4 = atoi(pcVar1 + 1);
                        FUN_00059058(*(undefined4 *)(*param_1 + 0x60),uVar3 & 0xff,uVar4 & 0xff);
                        return 0;
                      }
                    }
                    else {
                      FUN_000204c8(2,&LAB_00142bf0_1,param_2);
                    }
                  }
                }
              }
            }
            return 0xffffffff;
          }
          iVar9 = atoi(__nptr);
          iVar7 = -1;
          iVar2 = -1;
        }
      }
      uVar5 = FUN_000b450c(param_1,iVar2,iVar7,iVar9);
    }
  }
  return uVar5;
}
