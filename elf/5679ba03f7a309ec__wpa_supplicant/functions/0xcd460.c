// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 block、FUN_000252ba、FUN_000204c8、driver、ctrl_interface，使用字符串 "Override interface parameter: driver (\'%s\' …"，并访问全局量 LAB_000cd624，根据条件分支处理。
// 名称：FUN_000cd460
// 地址：0xcd460
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000cd694) */

int * FUN_000cd460(int *param_1,undefined4 *param_2,int *param_3)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  size_t sVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  ushort uVar8;
  undefined4 uVar9;
  char *pcVar10;
  int iVar11;
  char *pcVar12;
  code *pcVar13;
  uint uVar14;
  char *pcVar15;
  int *piVar16;
  char *pcVar17;
  int *__s2;
  char *pcVar18;
  char *pcVar19;
  char *__s;
  size_t local_ec;
  undefined4 *local_e4;
  undefined1 uStack_d1;
  undefined1 auStack_d0 [48];
  int local_a0;
  int local_98;
  int iStack_94;
  int local_90;
  int iStack_8c;
  byte local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_40;

  if (param_1 == (int *)0x0) {
    return (int *)0x0;
  }
  if (param_2 == (undefined4 *)0x0) {
    return (int *)0x0;
  }
  piVar1 = (int *)FUN_000252ba(0x10c8);
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  piVar1[0x89] = 1;
  if (param_3 == (int *)0x0) {
    param_3 = piVar1;
  }
  piVar1[0x99] = 5;
  piVar1[0x75] = 1;
  piVar1[0x73] = 0;
  piVar1[0x52] = 0;
  piVar1[0x3d2] = (int)(piVar1 + 0x3d2);
  piVar1[0x3d3] = (int)(piVar1 + 0x3d2);
  piVar1[0x3d9] = (int)(piVar1 + 0x3d9);
  piVar1[0x3da] = (int)(piVar1 + 0x3d9);
  piVar1[4] = (int)param_3;
  piVar1[5] = (int)param_3;
  piVar1[0x42f] = (int)(piVar1 + 0x42f);
  piVar1[0x430] = (int)(piVar1 + 0x42f);
  pcVar19 = (char *)*param_2;
  uVar9 = param_2[1];
  pcVar17 = (char *)param_2[2];
  pcVar15 = (char *)param_2[3];
  __s = (char *)param_2[5];
  pcVar18 = (char *)param_2[6];
  pcVar10 = (char *)param_2[4];
  *piVar1 = (int)param_1;
  iVar11 = param_2[7];
  if (param_1[0xd] != 0) {
    FUN_000204c8(2,"Override interface parameter: driver (\'%s\' -> \'%s\')",pcVar15);
    pcVar15 = (char *)param_1[0xd];
  }
  if (param_1[0xe] != 0) {
    FUN_000204c8(2,"Override interface parameter: ctrl_interface (\'%s\' -> \'%s\')",param_2[2]);
    pcVar17 = (char *)param_1[0xe];
  }
  pcVar6 = pcVar17;
  if (pcVar17 == (char *)0x0) {
    pcVar6 = "N/A";
  }
  pcVar2 = pcVar18;
  if (pcVar18 == (char *)0x0) {
    pcVar2 = "N/A";
  }
  pcVar7 = "default";
  if (pcVar15 != (char *)0x0) {
    pcVar7 = pcVar15;
  }
  pcVar12 = "N/A";
  if (pcVar19 != (char *)0x0) {
    pcVar12 = pcVar19;
  }
  FUN_000204c8(2,
               "Initializing interface \'%s\' conf \'%s\' driver \'%s\' ctrl_interface \'%s\' bridge \'%s\'"
               ,__s,pcVar12,pcVar7,pcVar6,pcVar2);
  if (pcVar19 == (char *)0x0) {
    iVar3 = FUN_0001db82(pcVar17,pcVar10);
    piVar1[0x33] = iVar3;
LAB_000cd624:
    if (piVar1[0x33] == 0) {
      pcVar18 = "\nNo configuration found.";
    }
    else {
LAB_000cd5f6:
      if (__s != (char *)0x0) {
        sVar4 = strlen(__s);
        if (sVar4 < 100) {
          __s2 = piVar1 + 0x14;
          FUN_000252c2(__s2,__s,100);
          if (pcVar18 == (char *)0x0) {
LAB_000cd672:
            FUN_00083ac6(piVar1[0x6e],0);
            FUN_00083afc(piVar1[0x6e],0);
            do {
              if (pcVar15 != (char *)0x0) {
                pcVar18 = pcVar15;
                do {
                  pcVar10 = strchr(pcVar18,0x2c);
                  if (pcVar10 == (char *)0x0) {
                    local_ec = strlen(pcVar18);
                  }
                  else {
                    local_ec = (int)pcVar10 - (int)pcVar18;
                  }
                  local_e4 = &DAT_0015ff00;
                  iVar3 = 0;
                  while( true ) {
                    if ((undefined4 *)*local_e4 == (undefined4 *)0x0) break;
                    pcVar17 = *(char **)*local_e4;
                    sVar4 = strlen(pcVar17);
                    if (((sVar4 == local_ec) &&
                        (iVar5 = strncmp(pcVar18,pcVar17,local_ec), iVar5 == 0)) &&
                       (iVar5 = FUN_000c8fbe(piVar1,iVar3), iVar5 == 0)) goto LAB_000cd72c;
                    iVar3 = iVar3 + 1;
                    local_e4 = local_e4 + 1;
                  }
                  pcVar18 = pcVar10 + 1;
                } while (pcVar10 != (char *)0x0);
                pcVar18 = "Unsupported driver \'%s\'";
LAB_000cd6e8:
                FUN_00020a34(piVar1,5,pcVar18,pcVar15);
                goto LAB_000cd568;
              }
              iVar3 = 0;
              while (iVar5 = FUN_000c8fbe(piVar1,iVar3), iVar5 != 0) {
                iVar3 = iVar3 + 1;
                if ((&DAT_0015ff00)[iVar3] == 0) goto LAB_000cd568;
              }
LAB_000cd72c:
              pcVar13 = *(code **)(piVar1[0x6a] + 0x74);
              if (pcVar13 == (code *)0x0) {
                pcVar13 = *(code **)(piVar1[0x6a] + 0x14);
                if (pcVar13 != (code *)0x0) {
                  iVar3 = (*pcVar13)(piVar1,__s2);
                  goto LAB_000cd762;
                }
                piVar1[0x4a] = 0;
              }
              else {
                iVar3 = (*pcVar13)(piVar1,__s2,piVar1[0x4b]);
LAB_000cd762:
                piVar1[0x4a] = iVar3;
                if (iVar3 != 0) {
                  if ((*(code **)(piVar1[0x6a] + 0x1c) != (code *)0x0) &&
                     (iVar3 = (**(code **)(piVar1[0x6a] + 0x1c))
                                        (iVar3,*(undefined4 *)(piVar1[0x33] + 0x48)), iVar3 < 0)) {
                    pcVar18 = "Driver interface rejected driver_param \'%s\'";
                    pcVar15 = *(char **)(piVar1[0x33] + 0x48);
                    goto LAB_000cd6e8;
                  }
                  if (((*(code **)(piVar1[0x6a] + 0x44) != (code *)0x0) &&
                      (pcVar18 = (char *)(**(code **)(piVar1[0x6a] + 0x44))(piVar1[0x4a]),
                      pcVar18 != (char *)0x0)) && (iVar3 = strcmp(pcVar18,(char *)__s2), iVar3 != 0)
                     ) {
                    FUN_00020a34(piVar1,2,"Driver interface replaced interface name with \'%s\'",
                                 pcVar18);
                    FUN_000252c2(__s2,pcVar18,100);
                  }
                  if (((*(code **)(piVar1[0x6a] + 0x14c) == (code *)0x0) ||
                      (pcVar18 = (char *)(**(code **)(piVar1[0x6a] + 0x14c))(piVar1[0x4a]),
                      pcVar18 == (char *)0x0)) || (*pcVar18 == '\0')) {
                    pcVar18 = (char *)0x0;
                  }
                  iVar3 = *(int *)*piVar1;
                  goto LAB_000cd826;
                }
              }
              if ((pcVar15 == (char *)0x0) ||
                 (pcVar15 = strchr(pcVar15,0x2c), pcVar15 == (char *)0x0)) goto LAB_000cd792;
              pcVar15 = pcVar15 + 1;
              FUN_00020a34(piVar1,2,
                           "Failed to initialize driver interface - try next driver wrapper");
            } while( true );
          }
          sVar4 = strlen(pcVar18);
          if (sVar4 < 0x10) {
            FUN_000252c2(piVar1 + 0x2d,pcVar18,0x10);
            goto LAB_000cd672;
          }
          pcVar15 = "\nToo long bridge interface name \'%s\'.";
        }
        else {
          pcVar15 = "\nToo long interface name \'%s\'.";
          pcVar18 = __s;
        }
        goto LAB_000cd562;
      }
      pcVar18 = "\nInterface name is required.";
    }
LAB_000cd62e:
    FUN_000204c8(5,pcVar18);
  }
  else {
    iVar3 = FUN_00025148(pcVar19);
    piVar1[0x31] = iVar3;
    if (iVar3 == 0) {
      pcVar15 = "Failed to get absolute path for configuration file \'%s\'.";
      pcVar18 = pcVar19;
    }
    else {
      FUN_000204c8(2,"Configuration file \'%s\' -> \'%s\'",pcVar19,iVar3,pcVar7,pcVar6,pcVar2);
      iVar3 = FUN_00025d50(piVar1[0x31],0);
      piVar1[0x33] = iVar3;
      if (iVar3 == 0) {
        pcVar18 = (char *)piVar1[0x31];
      }
      else {
        iVar3 = FUN_00025148(uVar9);
        piVar1[0x32] = iVar3;
        if ((iVar3 == 0) || (iVar3 = FUN_00025d50(iVar3,piVar1[0x33]), iVar3 != 0)) {
          if (pcVar17 != (char *)0x0) {
            free(*(void **)(piVar1[0x33] + 0x20));
            iVar3 = piVar1[0x33];
            pcVar19 = strdup(pcVar17);
            *(char **)(iVar3 + 0x20) = pcVar19;
          }
          if (pcVar10 == (char *)0x0) {
            if (iVar11 == 0) goto LAB_000cd624;
LAB_000cd604:
            if (pcVar17 != (char *)0x0) goto LAB_000cd624;
            free(*(void **)(piVar1[0x33] + 0x20));
            *(undefined4 *)(piVar1[0x33] + 0x20) = 0;
          }
          else {
            free(*(void **)(piVar1[0x33] + 0x48));
            iVar3 = piVar1[0x33];
            pcVar10 = strdup(pcVar10);
            *(char **)(iVar3 + 0x48) = pcVar10;
            if (iVar11 != 0) goto LAB_000cd604;
          }
          goto LAB_000cd5f6;
        }
        pcVar18 = (char *)piVar1[0x32];
      }
      pcVar15 = "Failed to read or parse configuration \'%s\'.";
    }
LAB_000cd562:
    FUN_000204c8(5,pcVar15,pcVar18);
  }
  goto LAB_000cd568;
LAB_000cd826:
  if (pcVar18 == (char *)0x0) goto LAB_000cd8dc;
  if (iVar3 == 0) {
    pcVar15 = pcVar18;
    goto LAB_000cd832;
  }
  pcVar15 = *(char **)(iVar3 + 4);
  if ((pcVar15 != (char *)0x0) && (iVar5 = strcmp(pcVar18,pcVar15), iVar5 == 0)) {
    FUN_000204c8(2,"Add interface %s to existing radio %s",__s2,pcVar18);
    iVar3 = *(int *)(pcVar15 + 0x18);
    piVar1[2] = iVar3;
    piVar1[3] = (int)(pcVar15 + 0x18);
    *(int **)(iVar3 + 4) = piVar1 + 2;
    goto LAB_000cd88c;
  }
  iVar3 = *(int *)(iVar3 + 0x18);
  goto LAB_000cd826;
LAB_000cd792:
  pcVar18 = "Failed to initialize driver interface";
  goto LAB_000cd696;
LAB_000cd8dc:
  pcVar15 = "N/A";
LAB_000cd832:
  FUN_000204c8(2,"Add interface %s to a new radio %s",__s2,pcVar15);
  pcVar15 = (char *)FUN_000252ba(0x28);
  if (pcVar15 == (char *)0x0) {
    piVar1[1] = 0;
  }
  else {
    if (pcVar18 != (char *)0x0) {
      FUN_000252c2(pcVar15,pcVar18,0x10);
    }
    *(char **)(pcVar15 + 0x20) = pcVar15 + 0x20;
    *(char **)(pcVar15 + 0x24) = pcVar15 + 0x20;
    piVar1[2] = (int)(pcVar15 + 0x18);
    piVar1[3] = (int)(pcVar15 + 0x18);
    *(int **)(pcVar15 + 0x1c) = piVar1 + 2;
LAB_000cd88c:
    *(int **)(pcVar15 + 0x18) = piVar1 + 2;
    piVar1[1] = (int)pcVar15;
    iVar3 = FUN_000d50a8(piVar1);
    if (-1 < iVar3) {
      piVar16 = (int *)0x0;
      if ((char)piVar1[0x2d] != '\0') {
        piVar16 = piVar1 + 0x2d;
      }
      FUN_00043066(piVar1[0x6c],__s2,piVar16);
      FUN_00042fa8(piVar1[0x6c],*(undefined4 *)(piVar1[0x33] + 0x28));
      if ((*(int *)(piVar1[0x33] + 0x4c) == 0) || (iVar3 = FUN_0004307a(piVar1[0x6c],0), iVar3 == 0)
         ) {
        if ((*(int *)(piVar1[0x33] + 0x50) != 0) &&
           (iVar3 = FUN_0004307a(piVar1[0x6c],1), iVar3 != 0)) {
          pcVar18 = "Invalid WPA parameter value for dot11RSNAConfigPMKReauthThreshold";
          goto LAB_000cd696;
        }
        if ((*(int *)(piVar1[0x33] + 0x54) != 0) &&
           (iVar3 = FUN_0004307a(piVar1[0x6c],2), iVar3 != 0)) {
          pcVar18 = "Invalid WPA parameter value for dot11RSNAConfigSATimeout";
          goto LAB_000cd696;
        }
        if (*(code **)(piVar1[0x6a] + 0x54) == (code *)0x0) {
          piVar1[0x352] = 0;
        }
        else {
          iVar3 = (**(code **)(piVar1[0x6a] + 0x54))
                            (piVar1[0x4a],piVar1 + 0x353,(int)piVar1 + 0xd4e,&uStack_d1);
          piVar1[0x352] = iVar3;
          if (iVar3 != 0) {
            for (uVar8 = 0; uVar8 < *(ushort *)(piVar1 + 0x353); uVar8 = uVar8 + 1) {
              if (*(int *)(iVar3 + 0x28) != 0) {
                piVar1[0x354] = 3;
                break;
              }
              if ((*(ushort *)(iVar3 + 0x14) & 2) == 0) {
                if ((*(ushort *)(iVar3 + 0x14) != 0) && (piVar1[0x354] == 0)) {
                  piVar1[0x354] = 1;
                }
              }
              else {
                piVar1[0x354] = 2;
              }
              iVar3 = iVar3 + 0x19c;
            }
          }
        }
        if (*(code **)(piVar1[0x6a] + 0x38) == (code *)0x0) {
          iVar3 = -1;
        }
        else {
          iVar3 = (**(code **)(piVar1[0x6a] + 0x38))(piVar1[0x4a],auStack_d0);
          if (iVar3 == 0) {
            piVar1[0x351] = 1;
            piVar1[0xb8] = local_98;
            piVar1[0xb9] = iStack_94;
            piVar1[199] = local_70;
            piVar1[0xba] = local_90;
            piVar1[0xbb] = iStack_8c;
            piVar1[0xbc] = local_a0;
            piVar1[0xbd] = local_40;
            piVar1[0xbe] = local_60;
            piVar1[0xc2] = local_84;
            piVar1[0xc3] = local_80;
            piVar1[0xc4] = local_7c;
            piVar1[0xc5] = local_78;
            piVar1[0xc6] = local_74;
            piVar1[200] = local_6c;
            piVar1[0xc9] = local_68;
            piVar1[0xca] = local_64;
            piVar1[0xbf] = local_54;
            piVar1[0xc0] = local_50;
            piVar1[0xc1] = local_4c;
            piVar1[0x366] = local_58;
            uVar14 = (uint)local_88;
            *(byte *)((int)piVar1 + 0xd82) =
                 *(byte *)((int)piVar1 + 0xd82) & 0xf7 | (byte)((uVar14 & 1) << 3);
            if ((int)(uVar14 << 0x1e) < 0) {
              piVar1[0x361] = piVar1[0x361] | 1;
            }
            if ((local_70 != 0) && ((int)(uVar14 << 0x1d) < 0)) {
              piVar1[0x361] = piVar1[0x361] | 6;
            }
            FUN_000c8e04(piVar1,0);
            if (((piVar1[0xbf] != 0) && (2 < (uint)piVar1[0xc1])) &&
               ((int)((uint)*(byte *)(piVar1[0xbf] + 2) << 0x19) < 0)) {
              *(byte *)(piVar1 + 0x418) = *(byte *)(piVar1 + 0x418) | 4;
            }
          }
        }
        if (piVar1[0xc9] == 0) {
          piVar1[0xc9] = 1000;
        }
        if ((piVar1[0xb8] & 0x20000000U) != 0) {
          piVar1[0x2b1] = iVar11;
        }
        if (piVar1[0x366] == 0) {
          piVar1[0x366] = 1;
        }
        iVar5 = FUN_000cd2d0(piVar1);
        if ((iVar5 < 0) || ((iVar11 == 0 && (iVar11 = FUN_0003fa62(piVar1[0x6c]), iVar11 != 0))))
        goto LAB_000cd568;
        iVar11 = piVar1[0x33];
        if ((*(char *)(iVar11 + 0x98) == '\0') ||
           (((*(char *)(iVar11 + 0x99) == '\0' || (*(code **)(piVar1[0x6a] + 100) == (code *)0x0))
            || (iVar11 = (**(code **)(piVar1[0x6a] + 100))(piVar1[0x4a],iVar11 + 0x98), iVar11 == 0)
            ))) {
          iVar11 = FUN_00072800(piVar1);
          if (iVar11 != 0) goto LAB_000cd568;
          iVar11 = FUN_000c6526(piVar1,0xc90b7);
          piVar1[0x345] = iVar11;
          if (iVar11 != 0) {
            iVar11 = FUN_0003b7b6(piVar1);
            if ((-1 < iVar11) && (iVar11 = FUN_000d4fd8(piVar1), -1 < iVar11)) {
              FUN_00043072(piVar1[0x6c],piVar1[0x6e]);
              iVar11 = FUN_000c0140(piVar1);
              piVar1[0x6f] = iVar11;
              if (iVar11 == 0) {
                pcVar15 =
                "Failed to initialize control interface \'%s\'.\nYou may have another wpa_supplicant process already running or the file was\nleft by an unclean termination of wpa_supplicant in which case you will need\nto manually remove this file before starting wpa_supplicant again.\n"
                ;
                pcVar18 = *(char **)(piVar1[0x33] + 0x20);
                goto LAB_000cd562;
              }
              iVar11 = FUN_000c6f04(piVar1);
              piVar1[0x344] = iVar11;
              if (iVar11 == 0) {
                pcVar18 = "Failed to initialize GAS query";
                goto LAB_000cd62e;
              }
              if ((((piVar1[0xb8] & 0x20000000U) == 0) || (piVar1[0x2b1] != 0)) &&
                 (iVar11 = FUN_0004d774(*piVar1,piVar1), iVar11 < 0)) {
                pcVar18 = "Failed to init P2P";
                goto LAB_000cd696;
              }
              iVar11 = FUN_0001e9dc(piVar1);
              if (((-1 < iVar11) &&
                  ((iVar3 != 0 || (iVar11 = FUN_000c9178(piVar1,auStack_d0), -1 < iVar11)))) &&
                 (iVar11 = FUN_000ca794(piVar1), -1 < iVar11)) {
                FUN_0002236c(piVar1);
                FUN_000d7d24(piVar1,*(undefined4 *)(piVar1[0x33] + 0x310));
                FUN_00063964(piVar1);
                FUN_000d5684(piVar1);
                if (param_2[7] != 0) {
LAB_000cdc12:
                  piVar1[6] = *param_1;
                  *param_1 = (int)piVar1;
                  FUN_00020a34(piVar1,2,"Added interface %s",__s2);
                  FUN_000ccbc0(piVar1,0);
                  iVar11 = *piVar1;
                  if (*(int *)(iVar11 + 0x60) != 0) {
                    return piVar1;
                  }
                  if (*(int *)(iVar11 + 0x90) != 0) {
                    return piVar1;
                  }
                  if (*(int *)(piVar1[0x33] + 0x270) != 0) {
                    return piVar1;
                  }
                  if ((piVar1[0xb8] & 0x20000000U) == 0) {
                    return piVar1;
                  }
                  iVar11 = FUN_0004d562(piVar1,*(undefined4 *)(iVar11 + 0x40));
                  if (iVar11 < 0) {
                    FUN_000204c8(3,"P2P: Failed to enable P2P Device interface");
                    return piVar1;
                  }
                  return piVar1;
                }
                iVar11 = FUN_0001df66(piVar1);
                if (iVar11 == 0) {
                  for (piVar16 = *(int **)piVar1[0x33]; piVar16 != (int *)0x0;
                      piVar16 = (int *)*piVar16) {
                    FUN_0001e032(piVar1,piVar16);
                  }
                  goto LAB_000cdc12;
                }
                uVar9 = 1;
                goto LAB_000cd578;
              }
            }
            goto LAB_000cd568;
          }
          pcVar18 = "Failed to initialize GAS server";
          goto LAB_000cd62e;
        }
        pcVar18 = "Failed to set country";
        uVar9 = 2;
      }
      else {
        pcVar18 = "Invalid WPA parameter value for dot11RSNAConfigPMKLifetime";
LAB_000cd696:
        uVar9 = 5;
      }
      FUN_00020a34(piVar1,uVar9,pcVar18);
    }
  }
LAB_000cd568:
  FUN_000204c8(2,"Failed to add interface %s",param_2[5]);
  uVar9 = 0;
LAB_000cd578:
  FUN_000cb248(piVar1,uVar9,0);
  return (int *)0x0;
}
