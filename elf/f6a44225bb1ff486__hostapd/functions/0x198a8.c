// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strncmp、FUN_000337a0、fopen、fgets、FUN_000342d6，使用字符串 "sqlite:"，并访问全局量 LAB_000198f8，根据条件分支处理。
// 名称：FUN_000198a8
// 地址：0x198a8
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_000198a8(char *param_1,undefined4 *param_2)

{
  size_t __size;
  byte bVar1;
  int iVar2;
  FILE *__stream;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  byte *pbVar6;
  int iVar7;
  void *pvVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  int *piVar14;
  int *piVar15;
  byte *local_22c;
  byte local_228 [19];
  undefined1 auStack_215 [497];

  iVar2 = strncmp(param_1,"sqlite:",7);
  if (iVar2 == 0) {
    FUN_000337a0(5,"EAP user file in SQLite DB, but CONFIG_SQLITE was not enabled in the build.");
  }
  else {
    __stream = fopen(param_1,"r");
    if (__stream == (FILE *)0x0) {
      FUN_000337a0(5,"EAP user file \'%s\' not found.",param_1);
    }
    else {
      iVar2 = 0;
      piVar14 = (int *)0x0;
      piVar15 = (int *)0x0;
LAB_000198f8:
      pcVar3 = fgets((char *)local_228,0x200,__stream);
      iVar4 = 0;
      if (pcVar3 != (char *)0x0) {
        iVar2 = iVar2 + 1;
        if (local_228[0] != 0x23) {
          for (local_22c = local_228; *local_22c != 0; local_22c = local_22c + 1) {
            if (*local_22c == 10) {
              *local_22c = 0;
              break;
            }
          }
          bVar1 = local_228[0];
          if (local_228[0] != 0) {
            if ((piVar14 == (int *)0x0) ||
               (iVar4 = strncmp((char *)local_228,"radius_accept_attr=",0x13), iVar4 != 0)) {
              if ((bVar1 & 0xf7) == 0x22) {
                piVar5 = (int *)FUN_000342d6(0x74);
                if (piVar5 == (int *)0x0) {
                  FUN_000337a0(5,"EAP user allocation failed");
                }
                else {
                  piVar5[0x18] = -1;
                  if (local_228[0] == 0x2a) {
                    local_22c = local_228;
LAB_000199cc:
                    do {
                      do {
                        local_22c = local_22c + 1;
                        pbVar13 = local_22c;
                        bVar1 = *local_22c;
                      } while (bVar1 == 0x20);
                    } while (bVar1 == 9);
                    if (bVar1 == 0) {
                      pcVar3 = "No EAP method on line %d in \'%s\'";
                    }
                    else {
                      for (; (bVar1 = *local_22c, bVar1 != 0x20 && (bVar1 != 9));
                          local_22c = local_22c + 1) {
                        if (bVar1 == 0) {
                          local_22c = (byte *)0x0;
                          goto LAB_00019a50;
                        }
                      }
                      *local_22c = 0;
                      local_22c = local_22c + 1;
LAB_00019a50:
                      iVar4 = 0;
                      while (iVar10 = iVar4, *pbVar13 != 0) {
                        pbVar6 = (byte *)strchr((char *)pbVar13,0x2c);
                        pbVar12 = pbVar6;
                        if (pbVar6 != (byte *)0x0) {
                          pbVar12 = pbVar6 + 1;
                          *pbVar6 = 0;
                        }
                        iVar10 = iVar4 + 1;
                        iVar7 = FUN_0006faf4(pbVar13,piVar5 + iVar10 * 2 + 1);
                        piVar5[iVar4 * 2 + 4] = iVar7;
                        if (iVar7 == 0 && piVar5[iVar4 * 2 + 3] == 0) {
                          iVar10 = strcmp((char *)pbVar13,"TTLS-PAP");
                          if (iVar10 == 0) {
                            uVar11 = piVar5[0x1a] | 1;
                          }
                          else {
                            iVar10 = strcmp((char *)pbVar13,"TTLS-CHAP");
                            if (iVar10 == 0) {
                              uVar11 = piVar5[0x1a] | 2;
                            }
                            else {
                              iVar10 = strcmp((char *)pbVar13,"TTLS-MSCHAP");
                              if (iVar10 == 0) {
                                uVar11 = piVar5[0x1a] | 4;
                              }
                              else {
                                iVar10 = strcmp((char *)pbVar13,"TTLS-MSCHAPV2");
                                if (iVar10 != 0) {
                                  iVar10 = strcmp((char *)pbVar13,"MACACL");
                                  if (iVar10 == 0) {
                                    *(byte *)(piVar5 + 0x19) = *(byte *)(piVar5 + 0x19) | 8;
                                    iVar10 = iVar4;
                                    goto LAB_00019a9c;
                                  }
                                  FUN_000337a0(5,"Unsupported EAP type \'%s\' on line %d in \'%s\'",
                                               pbVar13,iVar2,param_1);
                                  goto LAB_00019b20;
                                }
                                uVar11 = piVar5[0x1a] | 8;
                              }
                            }
                          }
                          piVar5[0x1a] = uVar11;
                          iVar10 = iVar4;
                        }
                        else if (7 < iVar10) goto LAB_00019b2e;
LAB_00019a9c:
                        if (pbVar12 == (byte *)0x0) break;
                        pbVar13 = pbVar12;
                        iVar4 = iVar10;
                      }
                      if (((iVar10 != 0) || (piVar5[0x1a] != 0)) ||
                         ((int)((uint)*(byte *)(piVar5 + 0x19) << 0x1c) < 0)) {
LAB_00019b2e:
                        if (local_22c != (byte *)0x0) {
                          for (; (pbVar13 = local_22c, bVar1 = *local_22c, bVar1 == 0x20 ||
                                 (bVar1 == 9)); local_22c = local_22c + 1) {
                          }
                          if (bVar1 != 0) {
                            iVar4 = strncmp((char *)local_22c,"[ver=0]",7);
                            if (iVar4 == 0) {
                              piVar5[0x18] = 0;
                            }
                            else {
                              iVar4 = strncmp((char *)pbVar13,"[ver=1]",7);
                              if (iVar4 == 0) {
                                piVar5[0x18] = 1;
                              }
                              else {
                                iVar4 = strncmp((char *)pbVar13,"[2]",3);
                                if (iVar4 != 0) {
                                  if (bVar1 == 0x22) {
                                    pbVar13 = pbVar13 + 1;
                                    for (local_22c = pbVar13; *local_22c != 0x22;
                                        local_22c = local_22c + 1) {
                                      if (*local_22c == 0) {
                                        pcVar3 =
                                        "Invalid EAP password (no \" in end) on line %d in \'%s\'";
                                        goto LAB_000199e4;
                                      }
                                    }
                                    iVar4 = FUN_00034330(pbVar13,(int)local_22c - (int)pbVar13);
                                    piVar5[0x13] = iVar4;
                                    if (iVar4 == 0) {
LAB_00019d7a:
                                      pcVar3 = "Failed to allocate memory for EAP password";
                                      goto LAB_00019d9c;
                                    }
                                    piVar5[0x14] = (int)local_22c - (int)pbVar13;
                                    local_22c = local_22c + 1;
                                  }
                                  else {
                                    iVar4 = strncmp((char *)pbVar13,"hash:",5);
                                    if (iVar4 == 0) {
                                      pbVar13 = pbVar13 + 5;
                                      pbVar12 = pbVar13;
                                      do {
                                        pbVar6 = pbVar12;
                                        bVar1 = *pbVar6;
                                        if (((bVar1 & 0xdf) == 0) || (bVar1 == 9)) break;
                                        pbVar12 = pbVar6 + 1;
                                      } while (bVar1 != 0x23);
                                      local_22c = pbVar13;
                                      if ((int)pbVar6 - (int)pbVar13 == 0x20) {
                                        pvVar8 = malloc(0x10);
                                        piVar5[0x13] = (int)pvVar8;
                                        if (pvVar8 == (void *)0x0) {
                                          pcVar3 = "Failed to allocate memory for EAP password hash"
                                          ;
                                          goto LAB_00019d9c;
                                        }
                                        iVar4 = FUN_00032c2a(pbVar13,pvVar8,0x10);
                                        if (-1 < iVar4) {
                                          piVar5[0x14] = 0x10;
                                          *(byte *)(piVar5 + 0x19) = *(byte *)(piVar5 + 0x19) | 2;
LAB_00019c90:
                                          local_22c = pbVar6;
                                          goto LAB_00019c04;
                                        }
                                        pcVar3 = "Invalid hash password on line %d in \'%s\'";
                                      }
                                      else {
                                        pcVar3 = "Invalid password hash on line %d in \'%s\'";
                                      }
                                      goto LAB_000199e4;
                                    }
                                    iVar4 = strncmp((char *)pbVar13,"ssha1:",6);
                                    if (iVar4 == 0) {
                                      pcVar3 = "sha1";
                                      local_22c = pbVar13 + 6;
                                      uVar9 = 0x14;
                                    }
                                    else {
                                      iVar4 = strncmp((char *)pbVar13,"ssha256:",8);
                                      if (iVar4 == 0) {
                                        local_22c = pbVar13 + 8;
                                        pcVar3 = "sha256";
                                        uVar9 = 0x20;
                                      }
                                      else {
                                        iVar4 = strncmp((char *)pbVar13,"ssha512:",8);
                                        if (iVar4 != 0) {
                                          pbVar12 = pbVar13;
                                          do {
                                            pbVar6 = pbVar12;
                                            bVar1 = *pbVar6;
                                            if (((bVar1 & 0xdf) == 0) || (bVar1 == 9)) break;
                                            pbVar12 = pbVar6 + 1;
                                          } while (bVar1 != 0x23);
                                          if (-1 < ((int)pbVar6 - (int)pbVar13) * -0x80000000) {
                                            __size = ((int)pbVar6 - (int)pbVar13) / 2;
                                            pvVar8 = malloc(__size);
                                            piVar5[0x13] = (int)pvVar8;
                                            if (pvVar8 == (void *)0x0) goto LAB_00019d7a;
                                            iVar4 = FUN_00032c2a(pbVar13,pvVar8,__size);
                                            if (-1 < iVar4) {
                                              piVar5[0x14] = ((int)pbVar6 - (int)local_22c) / 2;
                                              goto LAB_00019c90;
                                            }
                                          }
                                          pcVar3 = "Invalid hex password on line %d in \'%s\'";
                                          goto LAB_000199e4;
                                        }
                                        local_22c = pbVar13 + 8;
                                        pcVar3 = "sha512";
                                        uVar9 = 0x40;
                                      }
                                    }
                                    iVar4 = FUN_00019690(piVar5,pcVar3,uVar9,&local_22c,iVar2,
                                                         param_1);
                                    if (iVar4 < 0) goto LAB_00019b20;
                                  }
LAB_00019c04:
                                  for (; (*local_22c == 0x20 || (*local_22c == 9));
                                      local_22c = local_22c + 1) {
                                  }
                                  iVar4 = strncmp((char *)local_22c,"[2]",3);
                                  if (iVar4 != 0) goto LAB_00019b32;
                                }
                                piVar5[0x17] = 1;
                              }
                            }
                          }
                        }
LAB_00019b32:
                        if (piVar14 == (int *)0x0) {
                          piVar14 = piVar5;
                          piVar15 = piVar5;
                        }
                        else {
                          *piVar14 = (int)piVar5;
                          piVar14 = piVar5;
                        }
                        goto LAB_000198f8;
                      }
                      pcVar3 = "No EAP types configured on line %d in \'%s\'";
                    }
LAB_000199e4:
                    FUN_000337a0(5,pcVar3,iVar2,param_1);
                  }
                  else {
                    pbVar13 = local_228 + 1;
                    for (local_22c = pbVar13; *local_22c != 0x22; local_22c = local_22c + 1) {
                      if (*local_22c == 0) {
                        pcVar3 = "Invalid EAP identity (no \" in end) on line %d in \'%s\'";
                        goto LAB_000199e4;
                      }
                    }
                    iVar4 = FUN_00034330(pbVar13,(int)local_22c - (int)pbVar13);
                    piVar5[1] = iVar4;
                    if (iVar4 != 0) {
                      piVar5[2] = (int)local_22c - (int)pbVar13;
                      if ((*local_22c == 0x22) && (local_22c[1] == 0x2a)) {
                        local_22c = local_22c + 1;
                        *(byte *)(piVar5 + 0x19) = *(byte *)(piVar5 + 0x19) | 1;
                      }
                      goto LAB_000199cc;
                    }
                    pcVar3 = "Failed to allocate memory for EAP identity";
LAB_00019d9c:
                    FUN_000337a0(5,pcVar3);
                  }
LAB_00019b20:
                  FUN_0002679c(piVar5);
                }
              }
              else {
                FUN_000337a0(5,"Invalid EAP identity (no \" in start) on line %d in \'%s\'",iVar2,
                             param_1);
              }
            }
            else {
              iVar4 = FUN_000266a8(auStack_215);
              if (iVar4 != 0) {
                iVar10 = piVar14[0x1b];
                if (piVar14[0x1b] == 0) {
                  piVar14[0x1b] = iVar4;
                }
                else {
                  do {
                    iVar7 = iVar10;
                    iVar10 = *(int *)(iVar7 + 8);
                  } while (iVar10 != 0);
                  *(int *)(iVar7 + 8) = iVar4;
                }
                goto LAB_000198f8;
              }
              FUN_000337a0(5,"Invalid radius_accept_attr: %s",auStack_215);
            }
            iVar4 = -1;
            goto LAB_0001995a;
          }
        }
        goto LAB_000198f8;
      }
LAB_0001995a:
      fclose(__stream);
      if (iVar4 == 0) {
        FUN_000267c6(*param_2);
        *param_2 = piVar15;
        return 0;
      }
      FUN_000267c6(piVar15);
    }
  }
  return 0xffffffff;
}
