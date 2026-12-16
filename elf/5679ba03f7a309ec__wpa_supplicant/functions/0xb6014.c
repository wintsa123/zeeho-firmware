// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strstr、FUN_000204c8、FUN_00023560、atoi、strchr，使用字符串 "scs_id="，并访问全局量 LAB_000b60bc，根据条件分支处理。
// 名称：FUN_000b6014
// 地址：0xb6014
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000b6014(int param_1,char *param_2)

{
  bool bVar1;
  void **__buf;
  uint uVar2;
  char *pcVar3;
  void *pvVar4;
  int iVar5;
  void *__ptr;
  size_t sVar6;
  void *__ptr_00;
  void *pvVar7;
  undefined4 uVar8;
  char *pcVar9;
  char *pcVar10;
  undefined1 uVar11;
  undefined4 *puVar12;
  byte bVar13;
  char *pcVar14;
  size_t sVar15;
  uint uVar16;
  undefined4 *puVar17;
  void *pvVar18;
  void *pvVar19;
  void *pvVar20;
  void *pvVar21;
  char *local_110;
  undefined1 local_10c;
  uint local_108;
  char *local_104;
  int local_100;
  void *local_ec;
  void *pvStack_e8;
  undefined4 local_e4;
  void *local_e0;
  uint local_dc;
  void *pvStack_d8;
  char acStack_d4 [48];
  undefined4 local_a4;
  void *pvStack_a0;
  void *pvStack_9c;
  void *local_98;
  undefined4 local_94;
  undefined4 uStack_90;
  void *local_8c;
  void *pvStack_88;
  void *local_84;
  void *pvStack_80;
  undefined4 local_7c;
  undefined4 uStack_78;
  void *local_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  void *local_68;
  void *pvStack_64;
  void *local_60;
  void *pvStack_5c;
  void *local_58;
  void *pvStack_54;
  void *local_50;
  void *pvStack_4c;
  void *local_48;
  void *pvStack_44;
  undefined4 local_40;
  void *pvStack_3c;

  pvVar18 = (void *)0x0;
  pvVar19 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar20 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pvVar21 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar17 = (undefined4 *)(param_1 + 0x10b0);
  local_dc = 0;
  local_ec = (void *)0x0;
  pvStack_e8 = pvVar19;
  local_e4 = pvVar20;
  local_e0 = pvVar21;
  pvStack_d8 = pvVar19;
  if (*(char *)(param_1 + 0x10c4) == '\0') {
    pcVar9 = strstr(param_2,"scs_id=");
    if (pcVar9 == (char *)0x0) {
      FUN_000204c8(5,"SCSID not present");
    }
    else {
      FUN_00023560(puVar17);
      local_100 = 0;
      while( true ) {
        pcVar14 = pcVar9 + 7;
        uVar2 = atoi(pcVar14);
        local_ec = (void *)CONCAT31(local_ec._1_3_,(char)uVar2);
        pcVar9 = strstr(pcVar14,"scs_id=");
        if (pcVar9 != (char *)0x0) break;
LAB_000b60bc:
        pcVar10 = (char *)((uint)local_ec & 0xff);
        for (puVar12 = *(undefined4 **)(param_1 + 0x10bc);
            puVar12 != (undefined4 *)(param_1 + 0x10bc); puVar12 = (undefined4 *)*puVar12) {
          if ((char *)(uint)*(byte *)(puVar12 + 2) == pcVar10) {
            bVar1 = true;
            goto LAB_000b60cc;
          }
        }
        bVar1 = false;
LAB_000b60cc:
        pcVar3 = strstr(pcVar14,"add ");
        if (pcVar3 == (char *)0x0) {
          pcVar3 = strstr(pcVar14,"remove");
          if (pcVar3 == (char *)0x0) {
            pcVar3 = strstr(pcVar14,"change ");
            if (pcVar3 != (char *)0x0) {
              pvStack_e8 = (void *)0x2;
              if (!bVar1) goto LAB_000b6104;
              goto LAB_000b611c;
            }
            pcVar9 = "SCS Request type invalid";
LAB_000b612e:
            FUN_000204c8(5,pcVar9);
            goto LAB_000b6134;
          }
          pvStack_e8 = (void *)0x1;
          if (bVar1) goto LAB_000b66d6;
LAB_000b6104:
          pcVar9 = "SCSID %d not active";
          goto LAB_000b6048;
        }
        pvStack_e8 = (void *)0x0;
        if (bVar1) {
          pcVar9 = "SCSID %d already active";
          goto LAB_000b6048;
        }
LAB_000b611c:
        local_104 = strstr(pcVar14,"scs_up=");
        if (local_104 == (char *)0x0) {
          pcVar9 = "Intra-Access user priority not present";
          goto LAB_000b612e;
        }
        uVar2 = atoi(local_104 + 7);
        if (7 < uVar2) {
          pcVar9 = "Intra-Access user priority invalid %d";
          goto LAB_000b60b0;
        }
        local_e4._0_2_ = CONCAT11(1,(char)uVar2);
        local_110 = strstr(local_104,"classifier_type=");
        if (local_110 == (char *)0x0) {
          pcVar9 = "classifier type empty";
          goto LAB_000b612e;
        }
        local_108 = 0;
        do {
          pvStack_5c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          pcVar14 = local_110 + 0x10;
          local_60 = (void *)0x0;
          local_58 = (void *)0x0;
          local_50 = (void *)0x0;
          local_48 = (void *)0x0;
          local_40 = 0;
          local_70 = pvVar18;
          uStack_6c = pvVar19;
          local_68 = pvVar20;
          pvStack_64 = pvVar21;
          pvStack_54 = pvStack_5c;
          pvStack_4c = pvStack_5c;
          pvStack_44 = pvStack_5c;
          pvStack_3c = pvStack_5c;
          uVar2 = atoi(pcVar14);
          if ((uVar2 != 4) && (uVar2 != 10)) {
            pcVar9 = "classifier type invalid %d";
            goto LAB_000b60b0;
          }
          local_110 = strstr(pcVar14,"classifier_type=");
          if (local_110 != (char *)0x0) {
            local_110[-1] = '\0';
            local_104 = local_110;
          }
          if (uVar2 == 4) {
            uStack_90 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            local_7c = (void *)0x0;
            local_94 = (void *)0x0;
            local_8c = (void *)0x0;
            local_84 = (void *)0x0;
            uStack_78 = 0;
            local_a4 = pvVar18;
            pvStack_a0 = pvVar19;
            pvStack_9c = pvVar20;
            local_98 = pvVar21;
            pvStack_88 = uStack_90;
            pvStack_80 = uStack_90;
            local_74 = uStack_90;
            pcVar10 = strstr(pcVar14,"ip_version=ipv4");
            if (pcVar10 == (char *)0x0) {
              pcVar10 = strstr(pcVar14,"ip_version=ipv6");
              if (pcVar10 != (char *)0x0) {
                pvStack_a0 = (void *)0x6;
                goto LAB_000b6270;
              }
              pcVar9 = "IP version missing/invalid";
LAB_000b62e0:
              FUN_000204c8(5,pcVar9);
            }
            else {
              pvStack_a0 = (void *)0x4;
LAB_000b6270:
              pcVar10 = strstr(pcVar14,"src_ip=");
              if (pcVar10 == (char *)0x0) {
                bVar13 = 1;
LAB_000b6352:
                pcVar10 = strstr(pcVar14,"dst_ip=");
                if (pcVar10 != (char *)0x0) {
                  pcVar10 = pcVar10 + 7;
                  pcVar3 = strchr(pcVar10,0x20);
                  if (pcVar3 == (char *)0x0) {
                    sVar15 = strlen(pcVar10);
                    pcVar3 = pcVar10 + sVar15;
                  }
                  uVar16 = (int)pcVar3 - (int)pcVar10;
                  if (0x2d < uVar16) goto LAB_000b62ca;
                  memcpy(acStack_d4,pcVar10,uVar16);
                  acStack_d4[uVar16] = '\0';
                  __buf = &local_8c;
                  if (pvStack_a0 == (void *)0x4) {
                    iVar5 = 2;
                    __buf = &local_98;
                  }
                  else {
                    iVar5 = 10;
                  }
                  iVar5 = inet_pton(iVar5,acStack_d4,__buf);
                  if (iVar5 != 1) {
                    pcVar9 = "Error converting dst IP address to binary ret=%d";
                    goto LAB_000b62c4;
                  }
                  bVar13 = bVar13 | 4;
                }
                pcVar10 = strstr(pcVar14,"src_port=");
                pvVar7 = pvStack_a0;
                if ((pcVar10 != (char *)0x0) && (iVar5 = atoi(pcVar10 + 9), 0 < iVar5)) {
                  bVar13 = bVar13 | 8;
                  if (pvVar7 == (void *)0x4) {
                    local_94 = (void *)CONCAT22(local_94._2_2_,(short)iVar5);
                  }
                  else {
                    local_7c = (void *)CONCAT22(local_7c._2_2_,(short)iVar5);
                  }
                }
                pcVar10 = strstr(pcVar14,"dst_port=");
                if ((pcVar10 != (char *)0x0) && (iVar5 = atoi(pcVar10 + 9), 0 < iVar5)) {
                  bVar13 = bVar13 | 0x10;
                  if (pvVar7 == (void *)0x4) {
                    local_94 = (void *)CONCAT22((short)iVar5,(undefined2)local_94);
                  }
                  else {
                    local_7c = (void *)CONCAT22((short)iVar5,(undefined2)local_7c);
                  }
                }
                pcVar10 = strstr(pcVar14,"dscp=");
                if ((pcVar10 != (char *)0x0) && (iVar5 = atoi(pcVar10 + 5), 0 < iVar5)) {
                  bVar13 = bVar13 | 0x20;
                  if (pvVar7 == (void *)0x4) {
                    uStack_90 = (void *)CONCAT31(uStack_90._1_3_,(char)iVar5);
                  }
                  else {
                    uStack_78 = CONCAT31(uStack_78._1_3_,(char)iVar5);
                  }
                }
                if (pvVar7 == (void *)0x4) {
                  pcVar14 = strstr(pcVar14,"protocol=");
                  if (pcVar14 != (char *)0x0) {
                    pcVar10 = strstr(pcVar14,"udp");
                    if (pcVar10 == (char *)0x0) {
                      pcVar10 = strstr(pcVar14,"tcp");
                      if (pcVar10 == (char *)0x0) {
                        pcVar14 = strstr(pcVar14,"esp");
                        if (pcVar14 == (char *)0x0) {
                          pcVar9 = "Invalid protocol";
                          goto LAB_000b62e0;
                        }
                        uVar11 = 0x32;
                      }
                      else {
                        uVar11 = 6;
                      }
                    }
                    else {
                      uVar11 = 0x11;
                    }
                    bVar13 = bVar13 | 0x40;
                    uStack_90._0_2_ = CONCAT11(uVar11,(undefined1)uStack_90);
                  }
                }
                else {
                  pcVar10 = strstr(pcVar14,"next_header=");
                  if (pcVar10 != (char *)0x0) {
                    pcVar3 = strstr(pcVar10,"udp");
                    if (pcVar3 == (char *)0x0) {
                      pcVar3 = strstr(pcVar10,"tcp");
                      if (pcVar3 == (char *)0x0) {
                        pcVar10 = strstr(pcVar10,"esp");
                        if (pcVar10 == (char *)0x0) {
                          pcVar9 = "Invalid next header";
                          goto LAB_000b62e0;
                        }
                        uVar11 = 0x32;
                      }
                      else {
                        uVar11 = 6;
                      }
                    }
                    else {
                      uVar11 = 0x11;
                    }
                    bVar13 = bVar13 | 0x40;
                    uStack_78._0_2_ = CONCAT11(uVar11,(undefined1)uStack_78);
                  }
                  pcVar14 = strstr(pcVar14,"flow_label=");
                  if (pcVar14 != (char *)0x0) {
                    pcVar14 = pcVar14 + 0xb;
                    pcVar10 = strchr(pcVar14,0x20);
                    if (pcVar10 == (char *)0x0) {
                      sVar15 = strlen(pcVar14);
                      pcVar10 = pcVar14 + sVar15;
                    }
                    if ((((int)pcVar10 - (int)pcVar14 != 6) ||
                        (iVar5 = FUN_0001f8f2(pcVar14,(int)&uStack_78 + 2,3), iVar5 != 0)) ||
                       (0xf < uStack_78._2_1_)) {
                      pcVar9 = "Invalid flow label";
                      goto LAB_000b62e0;
                    }
                    bVar13 = bVar13 | 0x80;
                  }
                }
                pvVar7 = local_a4;
                local_a4 = (void *)CONCAT31(local_a4._1_3_,bVar13);
                uStack_6c = local_a4;
                local_68 = pvStack_a0;
                pvStack_64 = pvStack_9c;
                local_60 = local_98;
                pvStack_5c = local_94;
                local_58 = uStack_90;
                pvStack_54 = local_8c;
                local_50 = pvStack_88;
                pvStack_4c = local_84;
                local_48 = pvStack_80;
                pvStack_44 = local_7c;
                local_40 = uStack_78;
                pvStack_3c = local_74;
                local_10c = (undefined1)((uint)pvVar7 >> 8);
                pvVar7 = local_98;
                __ptr_00 = pvStack_9c;
                __ptr = pvStack_a0;
                goto LAB_000b61d6;
              }
              pcVar10 = pcVar10 + 7;
              pcVar3 = strchr(pcVar10,0x20);
              if (pcVar3 == (char *)0x0) {
                sVar15 = strlen(pcVar10);
                pcVar3 = pcVar10 + sVar15;
              }
              uVar16 = (int)pcVar3 - (int)pcVar10;
              if (uVar16 < 0x2e) {
                memcpy(acStack_d4,pcVar10,uVar16);
                acStack_d4[uVar16] = '\0';
                if (pvStack_a0 == (void *)0x4) {
                  iVar5 = 2;
                }
                else {
                  iVar5 = 10;
                }
                iVar5 = inet_pton(iVar5,acStack_d4,&pvStack_9c);
                if (iVar5 == 1) {
                  bVar13 = 3;
                  goto LAB_000b6352;
                }
                pcVar9 = "Error converting src IP address to binary ret=%d";
LAB_000b62c4:
                FUN_000204c8(5,pcVar9,iVar5);
              }
            }
LAB_000b62ca:
            pcVar9 = "Failed to set frame_classifier 4";
            goto LAB_000b612e;
          }
          if (uVar2 == 10) {
            local_a4 = pvVar18;
            pvStack_a0 = pvVar19;
            pvStack_9c = pvVar20;
            local_98 = pvVar21;
            pcVar10 = strstr(pcVar14,"prot_instance=");
            if (pcVar10 == (char *)0x0) {
              pcVar9 = "Protocol instance missing";
LAB_000b652e:
              FUN_000204c8(5,pcVar9);
            }
            else {
              iVar5 = atoi(pcVar10 + 0xe);
              bVar13 = (byte)iVar5;
              pcVar10 = strstr(pcVar14,"prot_number=");
              if (pcVar10 == (char *)0x0) {
                pcVar9 = "Protocol number missing";
                goto LAB_000b652e;
              }
              pcVar3 = strstr(pcVar10,"udp");
              if (pcVar3 == (char *)0x0) {
                pcVar3 = strstr(pcVar10,"tcp");
                if (pcVar3 == (char *)0x0) {
                  pcVar10 = strstr(pcVar10,"esp");
                  if (pcVar10 == (char *)0x0) {
                    pcVar9 = "Invalid protocol number";
                    goto LAB_000b652e;
                  }
                  local_10c = 0x32;
                }
                else {
                  local_10c = 6;
                }
              }
              else {
                local_10c = 0x11;
              }
              pcVar10 = strstr(pcVar14,"filter_value=");
              if (pcVar10 == (char *)0x0) {
                pcVar9 = "Classifier parameter filter_value missing";
                goto LAB_000b652e;
              }
              pcVar10 = pcVar10 + 0xd;
              pcVar3 = strchr(pcVar10,0x20);
              if (pcVar3 == (char *)0x0) {
                sVar15 = strlen(pcVar10);
                pcVar3 = pcVar10 + sVar15;
              }
              sVar15 = ((int)pcVar3 - (int)pcVar10) / 2;
              __ptr = malloc(sVar15);
              if (__ptr != (void *)0x0) {
                iVar5 = FUN_0001f8f2(pcVar10,__ptr,sVar15);
                if (iVar5 == 0) {
                  pcVar14 = strstr(pcVar14,"filter_mask=");
                  if (pcVar14 == (char *)0x0) {
                    FUN_000204c8(5,"Classifier parameter filter_mask missing");
                  }
                  else {
                    pcVar14 = pcVar14 + 0xc;
                    pcVar10 = strchr(pcVar14,0x20);
                    if (pcVar10 == (char *)0x0) {
                      sVar6 = strlen(pcVar14);
                      pcVar10 = pcVar14 + sVar6;
                    }
                    pvVar7 = (void *)((uint)((int)pcVar10 - (int)pcVar14) >> 1);
                    if (sVar15 == (uint)((int)pcVar10 - (int)pcVar14) >> 1) {
                      __ptr_00 = malloc(sVar15);
                      if (__ptr_00 != (void *)0x0) {
                        iVar5 = FUN_0001f8f2(pcVar14,__ptr_00,sVar15);
                        if (iVar5 == 0) {
                          local_a4._0_2_ = CONCAT11(local_10c,bVar13);
                          uStack_6c = local_a4;
                          pvStack_a0 = __ptr;
                          pvStack_9c = __ptr_00;
                          local_98 = pvVar7;
                          local_68 = __ptr;
                          pvStack_64 = __ptr_00;
                          local_60 = pvVar7;
                          goto LAB_000b61d6;
                        }
                        FUN_000204c8(5,"Invalid filter mask %s",pcVar14);
                        free(__ptr_00);
                      }
                    }
                    else {
                      FUN_000204c8(5,"Filter mask length mismatch expected=%zu received=%zu",sVar15,
                                   pvVar7);
                    }
                  }
                }
                else {
                  FUN_000204c8(5,"Invalid filter_value %s",pcVar10);
                }
                free(__ptr);
              }
            }
            pcVar9 = "Failed to set frame_classifier 10";
            goto LAB_000b612e;
          }
          local_10c = 0;
          bVar13 = 0;
          pvVar7 = (void *)0x0;
          __ptr_00 = (void *)0x0;
          __ptr = (void *)0x0;
LAB_000b61d6:
          local_108 = local_108 + 1;
          sVar15 = local_108 * 0x38;
          pvVar4 = realloc(local_e0,sVar15);
          if (pvVar4 == (void *)0x0) goto LAB_000b6134;
          local_70._0_2_ = CONCAT11((char)uVar2,(char)local_70);
          uStack_6c._0_2_ = CONCAT11(local_10c,bVar13);
          *(void **)((int)pvVar4 + (sVar15 - 0x38)) = local_70;
          *(void **)((int)pvVar4 + (sVar15 - 0x34)) = uStack_6c;
          *(void **)((int)pvVar4 + (sVar15 - 0x30)) = __ptr;
          *(void **)((int)pvVar4 + (sVar15 - 0x2c)) = __ptr_00;
          *(void **)((int)pvVar4 + (sVar15 - 0x28)) = pvVar7;
          *(void **)((int)pvVar4 + (sVar15 - 0x24)) = pvStack_5c;
          *(void **)((int)pvVar4 + (sVar15 - 0x20)) = local_58;
          *(void **)((int)pvVar4 + (sVar15 - 0x1c)) = pvStack_54;
          *(void **)((int)pvVar4 + (sVar15 - 0x18)) = local_50;
          *(void **)((int)pvVar4 + (sVar15 - 0x14)) = pvStack_4c;
          *(void **)((int)pvVar4 + (sVar15 - 0x10)) = local_48;
          *(void **)((int)pvVar4 + (sVar15 - 0xc)) = pvStack_44;
          *(undefined4 *)((int)pvVar4 + (sVar15 - 8)) = local_40;
          *(void **)((int)pvVar4 + (sVar15 - 4)) = pvStack_3c;
          local_e0 = pvVar4;
          local_dc = local_108;
        } while (local_110 != (char *)0x0);
        local_68 = __ptr;
        pvStack_64 = __ptr_00;
        local_60 = pvVar7;
        if (1 < local_108) {
          pcVar14 = strstr(local_104,"tclas_processing=");
          if (pcVar14 == (char *)0x0) {
            pcVar9 = "tclas_processing empty";
          }
          else {
            uVar2 = atoi(pcVar14 + 0x11);
            if (uVar2 < 2) {
              pvStack_d8 = (void *)CONCAT31(pvStack_d8._1_3_,(char)uVar2);
              goto LAB_000b66d6;
            }
            pcVar9 = "tclas_processing invalid";
          }
          goto LAB_000b612e;
        }
LAB_000b66d6:
        local_100 = local_100 + 1;
        sVar15 = local_100 * 0x18;
        pvVar7 = realloc((void *)*puVar17,sVar15);
        if (pvVar7 == (void *)0x0) goto LAB_000b6134;
        *puVar17 = pvVar7;
        *(void **)((int)pvVar7 + (sVar15 - 0x18)) = local_ec;
        *(void **)((int)pvVar7 + (sVar15 - 0x14)) = pvStack_e8;
        *(void **)((int)pvVar7 + (sVar15 - 0x10)) = local_e4;
        *(void **)((int)pvVar7 + (sVar15 - 0xc)) = local_e0;
        *(uint *)((int)pvVar7 + (sVar15 - 8)) = local_dc;
        *(void **)((int)pvVar7 + (sVar15 - 4)) = pvStack_d8;
        *(int *)(param_1 + 0x10b4) = local_100;
        local_dc = 0;
        local_ec = pvVar18;
        pvStack_e8 = pvVar19;
        local_e4 = pvVar20;
        local_e0 = pvVar21;
        pvStack_d8 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        if (pcVar9 == (char *)0x0) {
          uVar8 = FUN_00023596(param_1);
          return uVar8;
        }
      }
      snprintf((char *)&local_70,0x14,"scs_id=%d ",uVar2 & 0xff);
      pcVar10 = strstr(pcVar9,(char *)&local_70);
      if (pcVar10 == (char *)0x0) {
        pcVar9[-1] = '\0';
        goto LAB_000b60bc;
      }
      uVar2 = (uint)local_ec & 0xff;
      pcVar9 = "Multiple SCS descriptors configured with same SCSID(=%d)";
LAB_000b60b0:
      FUN_000204c8(5,pcVar9,uVar2);
LAB_000b6134:
      FUN_00023528(&local_ec);
      FUN_00023560(puVar17);
    }
  }
  else {
    pcVar10 = "wpas_ctrl_iface_configure_scs";
    pcVar9 = "%s: SCS Request already in queue";
LAB_000b6048:
    FUN_000204c8(5,pcVar9,pcVar10);
  }
  return 0xffffffff;
}
