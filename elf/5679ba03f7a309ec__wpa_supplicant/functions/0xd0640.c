// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_0001eba0、FUN_0001eb52、FUN_0001fc60、FUN_0001ebde、FUN_00020a34，使用字符串 "osen=1"，并访问全局量 DAT_0015037f，根据条件分支处理。
// 名称：FUN_000d0640
// 地址：0xd0640
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000d0640(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined2 uVar7;
  bool bVar8;
  byte bVar9;
  byte bVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  char *pcVar14;
  uint uVar15;
  int iVar16;
  undefined4 extraout_r1;
  int iVar17;
  int iVar18;
  int extraout_r2;
  uint extraout_r2_00;
  int *piVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined *puVar22;
  undefined *puVar23;
  size_t __n;
  uint uVar24;
  int *piVar25;
  undefined1 uVar26;
  undefined1 uVar27;
  bool bVar28;
  int *piVar29;
  void *__s1;
  int iVar30;
  undefined8 uVar31;
  uint local_a0;
  undefined1 auStack_78 [20];
  uint local_64;
  uint local_50;
  uint local_4c;
  int local_48;
  uint local_44;
  int local_40;
  uint local_3c;
  int local_38;
  uint local_2c;

  iVar11 = FUN_0001eba0(param_3,0x50f201);
  uVar26 = 0;
  if (iVar11 != 0) {
    uVar26 = *(undefined1 *)(iVar11 + 1);
  }
  iVar11 = FUN_0001eb52(param_3,0x30);
  if (iVar11 == 0) {
    uVar27 = 0;
  }
  else {
    uVar27 = *(undefined1 *)(iVar11 + 1);
  }
  iVar11 = FUN_0001eba0(param_3,0x506f9a12);
  if (param_6 != 0) {
    uVar1 = *(undefined1 *)(param_3 + 0x20);
    uVar2 = *(undefined1 *)(param_3 + 0x21);
    uVar3 = *(undefined1 *)(param_3 + 0x22);
    uVar4 = *(undefined1 *)(param_3 + 0x23);
    uVar5 = *(undefined1 *)(param_3 + 0x24);
    uVar6 = *(undefined1 *)(param_3 + 0x25);
    uVar12 = FUN_0001fc60(param_3 + 0x2c,*(undefined4 *)(param_3 + 0x4c));
    uVar7 = *(undefined2 *)(param_3 + 0x56);
    uVar20 = *(undefined4 *)(param_3 + 0x60);
    uVar21 = *(undefined4 *)(param_3 + 0x50);
    iVar13 = FUN_0001eba0(param_3,0x50f204);
    puVar22 = &DAT_0015037f;
    if (iVar13 == 0) {
      puVar22 = &DAT_00157976;
    }
    iVar13 = FUN_0001eba0(param_3,0x506f9a09);
    if ((iVar13 == 0) && (iVar13 = FUN_0001ebde(param_3,0x506f9a09), iVar13 == 0)) {
      puVar23 = &DAT_00157976;
    }
    else {
      puVar23 = &DAT_00150384;
    }
    pcVar14 = " osen=1";
    if (iVar11 == 0) {
      pcVar14 = "";
    }
    FUN_00020a34(param_1,2,
                 "%d: %02x:%02x:%02x:%02x:%02x:%02x ssid=\'%s\' wpa_ie_len=%u rsn_ie_len=%u caps=0x%x level=%d freq=%d %s%s%s"
                 ,param_2,uVar1,uVar2,uVar3,uVar4,uVar5,uVar6,uVar12,uVar26,uVar27,uVar7,uVar20,
                 uVar21,puVar22,puVar23,pcVar14);
  }
  __s1 = (void *)(param_3 + 0x20);
  iVar11 = FUN_000d3fa0(param_1,__s1);
  if (iVar11 != 0) {
    iVar13 = FUN_000d5624(param_1);
    if ((int)(uint)(iVar13 != 1) < iVar11) {
      if (param_6 == 0) {
        return 0;
      }
      FUN_00020a34(param_1,2,"   skip - BSSID ignored (count=%d limit=%d)",iVar11,
                   (uint)(iVar13 != 1));
      return 0;
    }
  }
  __n = *(size_t *)(param_3 + 0x4c);
  if (__n == 0) {
    if (param_6 == 0) {
      return 0;
    }
    pcVar14 = "   skip - SSID not known";
  }
  else {
    iVar13 = FUN_000cdecc(param_1,__s1);
    if (iVar13 == 0) {
      iVar13 = FUN_000cdf02(param_1,(void *)(param_3 + 0x2c),__n);
      if (iVar13 != 0) {
        if (param_6 == 0) {
          return 0;
        }
        FUN_00020a34(param_1,2,"   skip - SSID disallowed");
        return 0;
      }
      iVar13 = *(int *)(param_1 + 0xd48);
      if ((iVar13 == 0) || (*(ushort *)(param_1 + 0xd4c) == 0)) {
LAB_000d089e:
        do {
          if (param_4 == 0) {
            return 0;
          }
          iVar13 = FUN_0001eba0(param_3,0x50f201);
          if (iVar13 == 0) {
            bVar10 = 0;
          }
          else {
            bVar10 = 0;
            if (*(char *)(iVar13 + 1) != '\0') {
              bVar10 = 1;
            }
          }
          iVar13 = FUN_0001eb52(param_3,0x30);
          if (iVar13 == 0) {
            bVar9 = 0;
          }
          else {
            bVar9 = 0;
            if (*(char *)(iVar13 + 1) != '\0') {
              bVar9 = 1;
            }
          }
          bVar8 = (bool)(bVar10 | bVar9);
          if ((iVar13 == 0) ||
             (iVar13 = FUN_00046816(iVar13,*(byte *)(iVar13 + 1) + 2,auStack_78), iVar13 != 0)) {
            uVar24 = 0;
          }
          else {
            uVar24 = (local_64 & 0xffff) >> 0xf;
          }
          iVar13 = FUN_0001eba0(param_3,0x506f9a12);
          iVar30 = FUN_0001eb52(param_3,0xf4);
          if (iVar30 == 0) {
            local_a0 = 0;
          }
          else {
            local_a0 = (uint)*(byte *)(iVar30 + 1);
            if (local_a0 != 0) {
              local_a0 = (uint)*(byte *)(iVar30 + 2);
            }
          }
          if (bVar8) {
            bVar28 = true;
          }
          else {
            bVar28 = false;
            if (*(int *)(param_4 + 0x14) != 0) {
              bVar28 = true;
            }
          }
          iVar30 = FUN_000cbd4c(param_1,param_4);
          if (iVar30 == 0) {
            iVar30 = FUN_000cfb40(param_1,param_4);
            if (iVar30 < 1) {
              if (*(int *)(param_4 + 0x90) << 0x16 < 0) {
                if (iVar11 != 0) {
                  if (param_6 != 0) {
                    pcVar14 = "   skip - BSSID ignored (WPS)";
                    goto LAB_000d0926;
                  }
                  goto LAB_000d0894;
                }
                if (bVar8) goto LAB_000d1080;
                if (*(int *)(param_4 + 0x14) == 0) {
                  iVar30 = FUN_00072b00(param_1,param_4,param_3);
                  bVar28 = iVar30 == 0;
                }
                else {
                  bVar28 = true;
                }
              }
              else if (bVar8) {
LAB_000d1080:
                if ((*(int *)(param_4 + 0x14) == 0) &&
                   (iVar30 = FUN_00072b00(param_1,param_4,param_3), iVar30 != 0)) {
                  bVar28 = false;
                }
              }
              iVar30 = *(int *)(param_4 + 0x30);
              if (iVar30 == 0) {
                if (bVar28) {
LAB_000d1032:
                  if ((__n != *(size_t *)(param_4 + 0x14)) ||
                     (iVar17 = memcmp((void *)(param_3 + 0x2c),*(void **)(param_4 + 0x10),__n),
                     iVar17 != 0)) {
LAB_000d1048:
                    if (param_6 != 0) {
                      pcVar14 = "   skip - SSID mismatch";
                      goto LAB_000d0926;
                    }
                    goto LAB_000d0894;
                  }
                  if (iVar30 != 0) goto LAB_000d0970;
                }
              }
              else if (*(int *)(param_4 + 0x14) == 0) {
                iVar30 = memcmp(__s1,(void *)(param_4 + 0x18),6);
                if (iVar30 != 0) {
                  if (bVar28) goto LAB_000d1048;
                  goto LAB_000d0982;
                }
              }
              else {
                if (bVar28) goto LAB_000d1032;
LAB_000d0970:
                iVar30 = memcmp(__s1,(void *)(param_4 + 0x18),6);
                if (iVar30 != 0) {
LAB_000d0982:
                  if (param_6 != 0) {
                    pcVar14 = "   skip - BSSID mismatch";
                    goto LAB_000d0926;
                  }
                  goto LAB_000d0894;
                }
              }
              if ((*(int *)(param_4 + 0x24) != 0) &&
                 (iVar30 = FUN_000cf364(__s1,*(undefined4 *)(param_4 + 0x20)), iVar30 != 0)) {
                if (param_6 == 0) goto LAB_000d0894;
                pcVar14 = "   skip - BSSID configured to be ignored";
                goto LAB_000d0926;
              }
              if ((*(int *)(param_4 + 0x2c) != 0) &&
                 (iVar30 = FUN_000cf364(__s1,*(undefined4 *)(param_4 + 0x28)), iVar30 == 0)) {
                if (param_6 != 0) {
                  pcVar14 = "   skip - BSSID not in list of accepted values";
                  goto LAB_000d0926;
                }
                goto LAB_000d0894;
              }
              iVar30 = FUN_00072a20(param_1,param_4,param_3);
              if (-1 < iVar30) {
                if (iVar30 == 0) goto LAB_000d0894;
                goto LAB_000d0acc;
              }
              iVar17 = FUN_0001eb52(param_3,0x30);
              iVar30 = 0;
              if ((*(uint *)(param_4 + 0x98) & 10) == 0) {
LAB_000d09c8:
                iVar16 = FUN_000cbe7c(param_1,param_4);
                if ((iVar16 == 2) &&
                   ((-1 < *(int *)(param_4 + 0x90) << 9 || (*(int *)(param_4 + 0x398) != 0)))) {
                  if (param_6 == 0) goto LAB_000d0894;
                  pcVar14 = "   skip - MFP Required but network not MFP Capable";
                  goto LAB_000d0926;
                }
                iVar16 = FUN_0001eba0(param_3,0x50f201);
                if ((*(int *)(param_4 + 0x98) << 0x1f < 0) && (iVar16 != 0)) {
                  iVar30 = iVar30 + 1;
                  iVar18 = FUN_00044ac8(iVar16,*(byte *)(iVar16 + 1) + 2,&local_50);
                  if (iVar18 == 0) {
                    if ((local_50 & *(uint *)(param_4 + 0x98)) == 0) {
                      if (param_6 != 0) {
                        pcVar14 = "   skip WPA IE - proto mismatch";
                        goto LAB_000d0be8;
                      }
                    }
                    else if ((local_4c & *(uint *)(param_4 + 0x84)) == 0) {
                      if (param_6 != 0) {
                        pcVar14 = "   skip WPA IE - PTK cipher mismatch";
                        goto LAB_000d0be8;
                      }
                    }
                    else if ((local_44 & *(uint *)(param_4 + 0x88)) == 0) {
                      if (param_6 != 0) {
                        pcVar14 = "   skip WPA IE - GTK cipher mismatch";
                        goto LAB_000d0be8;
                      }
                    }
                    else {
                      if ((local_3c & *(uint *)(param_4 + 0x90)) != 0) {
                        if (param_6 == 0) goto LAB_000d0acc;
                        pcVar14 = "   selected based on WPA IE";
                        goto LAB_000d0ac4;
                      }
                      if (param_6 != 0) {
                        pcVar14 = "   skip WPA IE - key mgmt mismatch";
                        goto LAB_000d0be8;
                      }
                    }
                  }
                  else if (param_6 != 0) {
                    pcVar14 = "   skip WPA IE - parse failed";
LAB_000d0be8:
                    FUN_00020a34(param_1,2,pcVar14);
                  }
                }
                iVar18 = *(int *)(param_4 + 0x90);
                if (((iVar18 << 0x1c < 0) && (iVar16 == 0)) && (iVar17 == 0)) {
                  if (param_6 != 0) {
                    pcVar14 = "   allow for non-WPA IEEE 802.1X";
                    goto LAB_000d0ac4;
                  }
                }
                else {
                  if ((*(uint *)(param_4 + 0x98) & 3) != 0) {
                    iVar17 = FUN_000cf4a0(iVar18);
                    iVar18 = extraout_r2;
                    if ((iVar17 != 0) && (iVar30 == 0)) {
                      if (param_6 == 0) goto LAB_000d0894;
                      pcVar14 = "   skip - no WPA/RSN proto match";
                      goto LAB_000d0926;
                    }
                  }
                  if ((iVar18 << 0x10 < 0) &&
                     (iVar30 = FUN_0001eba0(param_3,0x506f9a12), iVar30 != 0)) {
                    if (param_6 != 0) {
                      pcVar14 = "   allow in OSEN";
                      goto LAB_000d0ac4;
                    }
                  }
                  else {
                    iVar30 = FUN_000cf4a0(*(undefined4 *)(param_4 + 0x90));
                    if (iVar30 != 0) {
                      if (param_6 == 0) goto LAB_000d0894;
                      pcVar14 = "   reject due to mismatch with WPA/WPA2";
                      goto LAB_000d0926;
                    }
                    if (param_6 != 0) {
                      pcVar14 = "   allow in non-WPA/WPA2";
                      goto LAB_000d0ac4;
                    }
                  }
                }
              }
              else {
                if (iVar17 == 0) {
                  iVar30 = 0;
                  goto LAB_000d09c8;
                }
                iVar30 = FUN_00044ac8(iVar17,*(byte *)(iVar17 + 1) + 2,&local_50);
                if (iVar30 != 0) {
                  if (param_6 != 0) {
                    pcVar14 = "   skip RSN IE - parse failed";
LAB_000d0aa0:
                    FUN_00020a34(param_1,2,pcVar14);
                  }
LAB_000d0a02:
                  iVar30 = 1;
                  goto LAB_000d09c8;
                }
                if (local_48 == 0) {
                  local_4c = FUN_0004570c(*(undefined4 *)(param_3 + 0x50));
                }
                if (local_40 == 0) {
                  local_44 = FUN_0004570c(*(undefined4 *)(param_3 + 0x50));
                }
                if (((local_50 | 8) & *(uint *)(param_4 + 0x98)) == 0) {
                  if (param_6 != 0) {
                    pcVar14 = "   skip RSN IE - proto mismatch";
                    goto LAB_000d0aa0;
                  }
                  goto LAB_000d0a02;
                }
                if ((local_4c & *(uint *)(param_4 + 0x84)) == 0) {
                  if (param_6 != 0) {
                    pcVar14 = "   skip RSN IE - PTK cipher mismatch";
                    goto LAB_000d0aa0;
                  }
                  goto LAB_000d0a02;
                }
                if ((local_44 & *(uint *)(param_4 + 0x88)) == 0) {
                  if (param_6 != 0) {
                    pcVar14 = "   skip RSN IE - GTK cipher mismatch";
                    goto LAB_000d0aa0;
                  }
                  goto LAB_000d0a02;
                }
                if ((*(uint *)(param_4 + 0x8c) != 0) &&
                   ((*(uint *)(param_4 + 0x8c) & local_2c) == 0)) {
                  if (param_6 != 0) {
                    pcVar14 = "   skip RSN IE - group mgmt cipher mismatch";
                    goto LAB_000d0aa0;
                  }
                  goto LAB_000d0a02;
                }
                if ((local_3c & *(uint *)(param_4 + 0x90)) == 0) {
                  if (param_6 != 0) {
                    pcVar14 = "   skip RSN IE - key mgmt mismatch";
                    goto LAB_000d0aa0;
                  }
                  goto LAB_000d0a02;
                }
                if ((-1 < local_38 << 0x18) && (iVar30 = FUN_000cbe7c(param_1,param_4), iVar30 == 2)
                   ) {
                  if (param_6 != 0) {
                    pcVar14 = "   skip RSN IE - no mgmt frame protection";
                    goto LAB_000d0aa0;
                  }
                  goto LAB_000d0a02;
                }
                if ((local_38 << 0x19 < 0) && (iVar30 = FUN_000cbe7c(param_1,param_4), iVar30 == 0))
                {
                  if (param_6 != 0) {
                    pcVar14 = "   skip RSN IE - no mgmt frame protection enabled but AP requires it"
                    ;
                    goto LAB_000d0aa0;
                  }
                  goto LAB_000d0a02;
                }
                if (param_6 == 0) goto LAB_000d0acc;
                pcVar14 = "   selected based on RSN IE";
LAB_000d0ac4:
                FUN_00020a34(param_1,2,pcVar14);
              }
LAB_000d0acc:
              uVar15 = *(uint *)(param_4 + 0x90);
              if ((iVar13 != 0) || ((uVar15 & 0x40020c) != 0 || bVar8)) {
                if (((uVar15 & 0x8000) == 0) || ((iVar13 != 0 || (uVar24 != 0)))) {
                  if ((uVar15 & 0x200) == 0 && *(int *)(param_4 + 0x220) == 0) {
                    uVar12 = 0;
                    if (((uVar15 & 8) != 0) && (uVar12 = 0, (*(uint *)(param_4 + 0xa4) & 3) != 0)) {
                      uVar12 = 1;
                    }
                    uVar31 = FUN_000cf4a0(uVar15,uVar15 & 0x8000,uVar12);
                    uVar24 = extraout_r2_00;
                    if ((int)uVar31 != 0) {
                      uVar24 = 1;
                    }
                    if ((int)((ulonglong)uVar31 >> 0x20) != 0) {
                      uVar24 = 1;
                    }
                    if (-1 < (int)((uint)*(ushort *)(param_3 + 0x56) << 0x1b)) {
                      uVar24 = uVar24 ^ 1;
                    }
                    if (uVar24 == 0) {
                      if (param_6 != 0) {
                        pcVar14 = "   skip - privacy mismatch";
                        goto LAB_000d0926;
                      }
                      goto LAB_000d0894;
                    }
                  }
                  iVar13 = *(int *)(param_3 + 0x50);
                  if (*(int *)(param_4 + 0x230) != 5) {
                    uVar24 = *(ushort *)(param_3 + 0x56) & 3;
                    if (iVar13 < 0xafc9) {
                      if (uVar24 != 1) goto LAB_000d0d06;
                    }
                    else if (1 < uVar24 - 2) {
LAB_000d0d06:
                      if (param_6 != 0) {
                        pcVar14 = "   skip - not ESS, PBSS, or MBSS";
                        goto LAB_000d0926;
                      }
                      goto LAB_000d0894;
                    }
                  }
                  uVar24 = *(uint *)(param_4 + 0x234);
                  if (uVar24 == 2) {
LAB_000d0d14:
                    if (*(int *)(param_4 + 0x2a4) != 0) {
                      piVar25 = (int *)(*(int *)(param_4 + 0x2a4) + -4);
                      do {
                        piVar25 = piVar25 + 1;
                        if (*piVar25 == 0) {
                          if (param_6 == 0) goto LAB_000d0894;
                          pcVar14 = "   skip - frequency not allowed";
                          goto LAB_000d0926;
                        }
                      } while (*piVar25 != iVar13);
                    }
                    local_50 = CONCAT22(local_50._2_2_,0x3201);
                    if ((iVar13 == 0) ||
                       (piVar25 = *(int **)(param_1 + 0xd48), piVar25 == (int *)0x0)) {
LAB_000d0d3a:
                      iVar13 = *(int *)(*(int *)(param_1 + 0xcc) + 0x288);
                      if ((((iVar13 == 1) || ((*(int *)(param_4 + 0x74) != 0 && (iVar13 != 3)))) &&
                          ((*(uint *)(param_4 + 0x90) & 0xc00) != 0)) &&
                         (-1 < (int)(local_a0 << 0x1a))) {
                        if (param_6 != 0) {
                          pcVar14 = "   skip - SAE H2E required, but not supported by the AP";
                          goto LAB_000d0926;
                        }
                      }
                      else if (((*(int *)(param_4 + 0x2b8) == 0) ||
                               (iVar13 = FUN_0001eba0(param_3,0x506f9a09), iVar13 != 0)) ||
                              (iVar13 = FUN_0001ebde(param_3,0x506f9a09), iVar13 != 0)) {
                        iVar13 = FUN_000cf346((void *)(param_4 + 0x40));
                        if (iVar13 == 0) {
                          iVar13 = FUN_0001eba0(param_3,0x506f9a09);
                          if (iVar13 == 0) {
                            if (param_6 != 0) {
                              pcVar14 = "   skip - no P2P element";
                              goto LAB_000d0926;
                            }
                          }
                          else {
                            iVar13 = FUN_0001ec26(param_3,0x506f9a09);
                            if (iVar13 == 0) {
                              if (param_6 != 0) {
                                pcVar14 = "   skip - could not fetch P2P element";
                                goto LAB_000d0926;
                              }
                            }
                            else {
                              iVar30 = FUN_00053eb0(iVar13,&local_50);
                              if ((-1 < iVar30) &&
                                 (iVar30 = memcmp(&local_50,(void *)(param_4 + 0x40),6), iVar30 == 0
                                 )) {
                                FUN_00020f40(iVar13);
                                goto LAB_000d0fae;
                              }
                              if (param_6 != 0) {
                                FUN_00020a34(param_1,2,
                                             "   skip - no matching GO P2P Device Address in P2P element"
                                            );
                              }
                              FUN_00020f40(iVar13);
                            }
                          }
                        }
                        else {
LAB_000d0fae:
                          if ((*(int *)(param_3 + 0x70) < *(int *)(param_1 + 0x240)) ||
                             ((*(int *)(param_3 + 0x70) == *(int *)(param_1 + 0x240) &&
                              (*(int *)(param_3 + 0x74) < *(int *)(param_1 + 0x244))))) {
                            FUN_000cf320(param_1 + 0x240,param_3 + 0x70,&local_50);
                            if (param_6 != 0) {
                              pcVar14 =
                              "   skip - scan result not recent enough (%u.%06u seconds too old)";
                              uVar24 = local_50;
                              uVar15 = local_4c;
                              goto LAB_000d0cf8;
                            }
                          }
                          else if (((*(int *)(param_4 + 0x90) << 8 < 0) &&
                                   (iVar13 = FUN_000435b6(*(undefined4 *)(param_1 + 0x1b0),__s1,
                                                          param_4), iVar13 == 0)) &&
                                  ((*(int *)(param_4 + 0x36c) == 0 ||
                                   ((*(int *)(param_4 + 0x370) == 0 ||
                                    (*(int *)(param_4 + 0x37c) == 0)))))) {
                            if (param_6 != 0) {
                              pcVar14 = "   skip - no PMKSA entry for DPP";
                              goto LAB_000d0926;
                            }
                          }
                          else {
                            if (*(int *)(param_3 + 0x4c) != 0) {
                              return param_4;
                            }
                            if (param_6 != 0) {
                              pcVar14 = "   skip - no SSID known for the BSS";
LAB_000d0926:
                              FUN_00020a34(param_1,2,pcVar14);
                            }
                          }
                        }
                      }
                      else if (param_6 != 0) {
                        pcVar14 = "   skip - no P2P IE seen";
                        goto LAB_000d0926;
                      }
                    }
                    else {
                      piVar29 = (int *)0x0;
                      for (iVar30 = 0; iVar30 < (int)(uint)*(ushort *)(param_1 + 0xd4c);
                          iVar30 = iVar30 + 1) {
                        for (iVar17 = 0; iVar17 < piVar25[1]; iVar17 = iVar17 + 1) {
                          if (*(int *)(iVar17 * 0x68 + piVar25[2] + 4) == iVar13) {
                            piVar19 = piVar25;
                            if ((piVar29 != (int *)0x0) && (*piVar29 == 1)) {
                              piVar19 = piVar29;
                            }
                            goto LAB_000d0daa;
                          }
                        }
                        piVar19 = piVar29;
LAB_000d0daa:
                        piVar25 = piVar25 + 0x67;
                        piVar29 = piVar19;
                      }
                      if (piVar29 != (int *)0x0) {
                        iVar13 = 0;
                        do {
                          iVar30 = FUN_0001eb52(param_3,*(undefined1 *)((int)&local_50 + iVar13));
                          if (iVar30 != 0) {
                            for (iVar17 = 2; iVar17 <= (int)(*(byte *)(iVar30 + 1) + 1);
                                iVar17 = iVar17 + 1) {
                              if (*(char *)(iVar30 + iVar17) < '\0') {
                                uVar24 = *(byte *)(iVar30 + iVar17) & 0x7f;
                                if (uVar24 == 0x7f) {
                                  iVar16 = FUN_000c86b0(piVar29);
                                  if (iVar16 == 0) {
                                    if (param_6 == 0) goto LAB_000d0894;
                                    pcVar14 = "   hardware does not support HT PHY";
LAB_000d0f0a:
                                    FUN_00020a34(param_1,2,pcVar14);
                                    goto LAB_000d0dd0;
                                  }
                                }
                                else if (uVar24 == 0x7e) {
                                  iVar16 = FUN_000c86c6(piVar29);
                                  if (iVar16 == 0) {
                                    if (param_6 != 0) {
                                      pcVar14 = "   hardware does not support VHT PHY";
                                      goto LAB_000d0f0a;
                                    }
                                    goto LAB_000d0894;
                                  }
                                }
                                else if (uVar24 == 0x7b) {
                                  if (((*(int *)(*(int *)(param_1 + 0xcc) + 0x288) == 0) &&
                                      (*(int *)(param_4 + 0x74) == 0)) &&
                                     ((*(uint *)(param_4 + 0x90) & 0xc00) != 0)) {
                                    if (param_6 != 0) {
                                      pcVar14 = "   SAE H2E disabled";
                                      goto LAB_000d0f0a;
                                    }
                                    goto LAB_000d0894;
                                  }
                                }
                                else {
                                  uVar15 = uVar24 * 5;
                                  for (iVar16 = 0; iVar16 < piVar29[3]; iVar16 = iVar16 + 1) {
                                    if (uVar15 == *(uint *)(piVar29[4] + iVar16 * 4))
                                    goto LAB_000d0ed4;
                                  }
                                  if (iVar16 == piVar29[3]) {
                                    if (param_6 == 0) goto LAB_000d0894;
                                    iVar13 = *piVar29;
                                    uVar12 = *(undefined4 *)(param_3 + 0x50);
                                    FUN_000ec26c(uVar15,10,uVar24);
                                    FUN_00020a34(param_1,2,
                                                 "   hardware does not support required rate %d.%d Mbps (freq=%d mode==%d num_rates=%d)"
                                                 ,uVar15 / 10,extraout_r1,uVar12,iVar13,iVar16);
                                    goto LAB_000d0dd0;
                                  }
                                }
                              }
LAB_000d0ed4:
                            }
                          }
                          if (iVar13 != 0) goto LAB_000d0d3a;
                          iVar13 = 1;
                        } while( true );
                      }
                      if (param_6 != 0) {
LAB_000d0dd0:
                        pcVar14 = "   skip - rate sets do not match";
                        goto LAB_000d0926;
                      }
                    }
                  }
                  else {
                    if (iVar13 < 0xafc9) {
                      uVar15 = 0;
                    }
                    else {
                      uVar15 = (uint)((*(ushort *)(param_3 + 0x56) & 3) == 2);
                    }
                    if (uVar24 == uVar15) goto LAB_000d0d14;
                    if (param_6 == 0) goto LAB_000d0894;
                    pcVar14 = "   skip - PBSS mismatch (ssid %d bss %d)";
LAB_000d0cf8:
                    FUN_00020a34(param_1,2,pcVar14,uVar24,uVar15);
                  }
                }
                else if (param_6 != 0) {
                  pcVar14 = "   skip - non-OSEN network not allowed";
                  goto LAB_000d0926;
                }
              }
              else if (param_6 != 0) {
                pcVar14 = "   skip - non-WPA network not allowed";
                goto LAB_000d0926;
              }
            }
            else if (param_6 != 0) {
              FUN_00020a34(param_1,2,"   skip - disabled temporarily for %d second(s)");
            }
          }
          else if (param_6 != 0) {
            pcVar14 = "   skip - disabled";
            goto LAB_000d0926;
          }
LAB_000d0894:
          if (param_5 != 0) {
            return 0;
          }
          param_4 = *(int *)(param_4 + 4);
        } while( true );
      }
      iVar30 = 0;
      do {
        for (iVar17 = 0; iVar17 < *(int *)(iVar13 + 4); iVar17 = iVar17 + 1) {
          iVar16 = iVar17 * 0x68 + *(int *)(iVar13 + 8);
          if (*(int *)(param_3 + 0x50) == *(int *)(iVar16 + 4)) {
            if (*(int *)(iVar16 + 8) << 0x1f < 0) goto LAB_000d0812;
            goto LAB_000d089e;
          }
        }
        iVar30 = iVar30 + 1;
        iVar13 = iVar13 + 0x19c;
      } while (iVar30 < (int)(uint)*(ushort *)(param_1 + 0xd4c));
LAB_000d0812:
      if (param_6 == 0) {
        return 0;
      }
      pcVar14 = "   skip - channel disabled";
    }
    else {
      if (param_6 == 0) {
        return 0;
      }
      pcVar14 = "   skip - BSSID disallowed";
    }
  }
  FUN_00020a34(param_1,2,pcVar14);
  return 0;
}
