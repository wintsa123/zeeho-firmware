// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 recvfrom、__errno_location、strerror、FUN_000337a0、malloc，使用字符串 "recvfrom(ctrl_iface): %s"，并访问全局量 LAB_000419e6，根据条件分支处理。
// 名称：FUN_000419b0
// 地址：0x419b0
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_000419b0(int param_1,int param_2)

{
  char cVar1;
  ssize_t sVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  size_t __n;
  char *param4;
  char *pcVar13;
  uint uVar14;
  socklen_t local_1ac;
  sockaddr asStack_1a8 [8];
  char acStack_128 [4];
  char acStack_124 [3];
  char acStack_121 [3];
  char acStack_11e [2];
  char acStack_11c [248];

  local_1ac = 0x80;
  sVar2 = recvfrom(param_1,acStack_128,0xff,0,asStack_1a8,&local_1ac);
  if (sVar2 < 0) {
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    pcVar10 = "recvfrom(ctrl_iface): %s";
    uVar5 = 5;
LAB_000419e6:
    FUN_000337a0(uVar5,pcVar10,pcVar4);
    return;
  }
  acStack_128[sVar2] = '\0';
  FUN_000337a0(2,"Global ctrl_iface command: %s",acStack_128);
  pcVar4 = malloc(0x1000);
  if (pcVar4 == (char *)0x0) {
    sVar2 = sendto(param_1,"FAIL\n",5,0,asStack_1a8,local_1ac);
    if (-1 < sVar2) {
      return;
    }
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    pcVar10 = "CTRL: sendto failed: %s";
    uVar5 = 2;
    goto LAB_000419e6;
  }
  pcVar4[0] = 'O';
  pcVar4[1] = 'K';
  pcVar4[2] = '\n';
  iVar6 = strncmp(acStack_128,"IFNAME=",7);
  if ((iVar6 == 0) && (pcVar10 = strchr(acStack_121,0x20), pcVar10 != (char *)0x0)) {
    *pcVar10 = '\0';
    iVar6 = FUN_0003e304(param_2,acStack_121);
    if (iVar6 == 0) {
      strcpy(pcVar4,"FAIL-NO-IFNAME-MATCH\n");
      __n = 0x15;
      goto LAB_00041a76;
    }
    __n = FUN_0003fb58(iVar6,pcVar10 + 1,pcVar4,asStack_1a8,local_1ac);
LAB_00041abe:
    if (-1 < (int)__n) goto LAB_00041a76;
LAB_00041b72:
    pcVar10 = "FAIL\n";
  }
  else {
    iVar6 = strcmp(acStack_128,"PING");
    if (iVar6 != 0) {
      iVar6 = strncmp(acStack_128,"RELOG",5);
      if (iVar6 == 0) {
        iVar6 = FUN_0003386c();
        if (iVar6 < 0) goto LAB_00041b72;
      }
      else {
        iVar6 = strcmp(acStack_128,"FLUSH");
        if (iVar6 == 0) {
          DAT_000d01c4 = 2;
          DAT_000d02f4 = iVar6;
          FUN_000600b0(*(undefined4 *)(param_2 + 0x44));
        }
        else {
          iVar6 = strncmp(acStack_128,"ADD ",4);
          if (iVar6 == 0) {
            iVar6 = FUN_00020670(param_2,acStack_124);
            if (iVar6 < 0) {
              pcVar11 = "Adding interface %s failed";
              pcVar10 = acStack_124;
LAB_00041b2c:
              FUN_000337a0(5,pcVar11,pcVar10);
              goto LAB_00041b72;
            }
          }
          else {
            iVar6 = strncmp(acStack_128,"REMOVE ",7);
            if (iVar6 == 0) {
              iVar6 = FUN_00020a8c(param_2,acStack_121);
              if (iVar6 < 0) {
                pcVar11 = "Removing interface %s failed";
                pcVar10 = acStack_121;
                goto LAB_00041b2c;
              }
            }
            else {
              iVar6 = strcmp(acStack_128,"ATTACH");
              pcVar10 = (char *)0x0;
              if (iVar6 == 0) {
LAB_00041b62:
                iVar6 = FUN_0003e134(param_2 + 0x20,asStack_1a8,local_1ac,pcVar10);
              }
              else {
                iVar6 = strncmp(acStack_128,"ATTACH ",7);
                if (iVar6 == 0) {
                  pcVar10 = acStack_121;
                  goto LAB_00041b62;
                }
                iVar6 = strcmp(acStack_128,"DETACH");
                if (iVar6 != 0) {
                  iVar6 = strncmp(acStack_128,"DUP_NETWORK ",0xc);
                  if (iVar6 != 0) {
                    iVar6 = strncmp(acStack_128,"INTERFACES",10);
                    if (iVar6 == 0) {
                      pcVar11 = strstr(acStack_11e,"ctrl");
                      pcVar10 = pcVar4;
                      for (uVar9 = 0; uVar9 < *(uint *)(param_2 + 0x18); uVar9 = uVar9 + 1) {
                        iVar6 = *(int *)(*(int *)(param_2 + 0x34) + uVar9 * 4);
                        for (uVar14 = 0; uVar14 < *(uint *)(iVar6 + 0x24); uVar14 = uVar14 + 1) {
                          pcVar12 = pcVar4 + (0x100 - (int)pcVar10);
                          pcVar13 = *(char **)(**(int **)(iVar6 + 0xc) + uVar14 * 4);
                          if (pcVar11 == (char *)0x0) {
                            pcVar13 = (char *)snprintf(pcVar10,(size_t)pcVar12,"%s\n",pcVar13);
                          }
                          else {
                            param4 = *(char **)(pcVar13 + 0x1d8);
                            if (param4 == (char *)0x0) {
                              param4 = "N/A";
                            }
                            pcVar13 = (char *)snprintf(pcVar10,(size_t)pcVar12,"%s ctrl_iface=%s\n",
                                                       pcVar13,param4);
                          }
                          if (((int)pcVar13 < 0) || (pcVar12 <= pcVar13)) {
                            *pcVar10 = '\0';
                            goto LAB_00041e24;
                          }
                          pcVar10 = pcVar10 + (int)pcVar13;
                        }
                      }
LAB_00041e24:
                      __n = (int)pcVar10 - (int)pcVar4;
                      goto LAB_00041abe;
                    }
                    iVar6 = strcmp(acStack_128,"TERMINATE");
                    if (iVar6 != 0) {
                      FUN_000337a0(2,"Unrecognized global ctrl_iface command ignored");
                      goto LAB_00041b72;
                    }
                    FUN_00032964();
                    goto LAB_00041af0;
                  }
                  pcVar10 = strchr(acStack_11c,0x20);
                  if (pcVar10 == (char *)0x0) {
                    pcVar11 = "DUP: no src ifname found in cmd: \'%s\'";
                    pcVar10 = acStack_11c;
                  }
                  else {
                    *pcVar10 = '\0';
                    iVar6 = FUN_0003e304(param_2,acStack_11c);
                    if (iVar6 == 0) {
                      pcVar11 = "DUP: no src ifname found: \'%s\'";
                      pcVar10 = acStack_11c;
                    }
                    else {
                      pcVar10 = pcVar10 + 1;
                      pcVar11 = strchr(pcVar10,0x20);
                      if (pcVar11 == (char *)0x0) {
                        pcVar11 = "DUP: no dst ifname found in cmd: \'%s\'";
                        pcVar10 = acStack_11c;
                      }
                      else {
                        *pcVar11 = '\0';
                        iVar7 = FUN_0003e304(param_2,pcVar10);
                        if (iVar7 != 0) {
                          pcVar11 = pcVar11 + 1;
                          pcVar10 = (char *)FUN_000342d6(0x100);
                          if (pcVar10 == (char *)0x0) {
                            pcVar12 = "DUP: cannot allocate buffer to stringify %s";
LAB_00041c1a:
                            uVar5 = 5;
LAB_00041d88:
                            FUN_000337a0(uVar5,pcVar12,pcVar11);
                            free(pcVar10);
                          }
                          else {
                            iVar8 = strcmp(pcVar11,"wpa");
                            if (iVar8 == 0) {
                              pcVar12 = "%d";
                              iVar8 = *(int *)(*(int *)(iVar6 + 8) + 0x178);
LAB_00041c32:
                              snprintf(pcVar10,0x100,pcVar12,iVar8);
                            }
                            else {
                              iVar8 = strcmp(pcVar11,"wpa_key_mgmt");
                              if ((iVar8 == 0) && (*(int *)(*(int *)(iVar6 + 8) + 0x180) != 0)) {
                                uVar9 = FUN_0003ef30(iVar6 + 8,pcVar10,0x100);
                                if (0xff < uVar9) {
LAB_00041d24:
                                  pcVar12 = "DUP: cannot stringify %s";
                                  goto LAB_00041c1a;
                                }
                              }
                              else {
                                iVar8 = strcmp(pcVar11,"wpa_pairwise");
                                if (((iVar8 != 0) ||
                                    (iVar8 = *(int *)(*(int *)(iVar6 + 8) + 0x19c), iVar8 == 0)) &&
                                   ((iVar8 = strcmp(pcVar11,"rsn_pairwise"), iVar8 != 0 ||
                                    (iVar8 = *(int *)(*(int *)(iVar6 + 8) + 0x1cc), iVar8 == 0)))) {
                                  iVar8 = strcmp(pcVar11,"wpa_passphrase");
                                  if ((iVar8 == 0) &&
                                     (iVar8 = *(int *)(*(int *)(iVar6 + 8) + 0x124), iVar8 != 0)) {
                                    pcVar12 = "%s";
                                    goto LAB_00041c32;
                                  }
                                  iVar8 = strcmp(pcVar11,"wpa_psk");
                                  if ((iVar8 == 0) &&
                                     ((int)((uint)*(byte *)(*(int *)(iVar6 + 8) + 0x108) << 0x1c) <
                                      0)) {
                                    FUN_00032dd8(pcVar10,0x100,
                                                 *(int *)(*(int *)(iVar6 + 8) + 0x120) + 0x2c,0x20);
                                    goto LAB_00041c68;
                                  }
                                  pcVar12 = "DUP: %s cannot be duplicated";
                                  uVar5 = 4;
                                  goto LAB_00041d88;
                                }
                                iVar6 = FUN_00037abc(pcVar10,pcVar10 + 0x100,iVar8,&DAT_00091e1e);
                                if (iVar6 < 0) goto LAB_00041d24;
                              }
                            }
LAB_00041c68:
                            iVar6 = FUN_0001e404(*(undefined4 *)(iVar7 + 4),
                                                 *(undefined4 *)(iVar7 + 8),pcVar11,pcVar10);
                            free(pcVar10);
                            if (iVar6 == 0) {
                              strcpy(pcVar4,"OK\n");
                              goto LAB_00041af0;
                            }
                          }
                          goto LAB_00041b72;
                        }
                        pcVar11 = "DUP: no dst ifname found: \'%s\'";
                      }
                    }
                  }
                  goto LAB_00041b2c;
                }
                iVar6 = FUN_0003e1d0(param_2 + 0x20,asStack_1a8,local_1ac);
              }
              if (iVar6 != 0) goto LAB_00041b72;
            }
          }
        }
      }
LAB_00041af0:
      __n = 3;
      goto LAB_00041a76;
    }
    pcVar10 = "PONG\n";
  }
  __n = 5;
  cVar1 = pcVar10[4];
  *(undefined4 *)pcVar4 = *(undefined4 *)pcVar10;
  pcVar4[4] = cVar1;
LAB_00041a76:
  sVar2 = sendto(param_1,pcVar4,__n,0,asStack_1a8,local_1ac);
  if (sVar2 < 0) {
    piVar3 = __errno_location();
    pcVar10 = strerror(*piVar3);
    FUN_000337a0(2,"CTRL: sendto failed: %s",pcVar10);
  }
  free(pcVar4);
  return;
}
