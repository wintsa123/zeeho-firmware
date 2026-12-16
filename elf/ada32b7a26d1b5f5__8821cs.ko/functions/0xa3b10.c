// 功能：实现 PHY_ConfigRFWithPowerLimitTableParaFile：处理相关业务逻辑；调用 _rtw_memset、rtw_get_phy_file_path、rtw_readable_file_sz_chk、rtw_retrieve_from_file、dbg_rtw_zvmalloc，使用字符串 "PHY_ConfigRFWithPowerLimitTableParaFile"，并访问全局量 LAB_000a3c46，根据条件分支处理。
// 名称：PHY_ConfigRFWithPowerLimitTableParaFile
// 地址：0xa3b10
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 PHY_ConfigRFWithPowerLimitTableParaFile(int param_1,undefined4 param_2)

{
  char cVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  size_t sVar5;
  byte bVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  int iVar12;
  byte *pbVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  int *piVar16;
  byte *pbVar17;
  bool bVar18;
  int local_a4;
  byte local_7f;
  char local_7e;
  byte local_7d;
  byte *local_7c;
  char *local_78;
  int local_74;
  undefined1 auStack_6e [10];
  undefined1 auStack_64 [10];
  undefined1 auStack_5a [10];
  undefined1 auStack_50 [10];
  undefined1 auStack_46 [10];
  byte local_3c [10];
  undefined2 local_32;
  undefined4 local_30;
  undefined4 local_2c;

  if ((*(byte *)(param_1 + 0x2fa0) & 0x40) == 0) {
    return 0;
  }
  iVar9 = *(int *)(param_1 + 0x4558);
  pcVar11 = (char *)(iVar9 + 0x83b5);
  _rtw_memset(pcVar11,0,0x8000);
  if (*(int *)(iVar9 + 0x103f8) == 0) {
    rtw_get_phy_file_path(param_1,param_2);
    iVar12 = rtw_readable_file_sz_chk(&rtw_phy_para_file_path,0x8000);
    if ((iVar12 == 1) &&
       (iVar12 = rtw_retrieve_from_file(&rtw_phy_para_file_path,pcVar11,0x8000), 0 < iVar12)) {
      iVar4 = dbg_rtw_zvmalloc(iVar12,0,"PHY_ConfigRFWithPowerLimitTableParaFile",0x1669);
      *(int *)(iVar9 + 0x103f8) = iVar4;
      if (iVar4 == 0) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s rf_tx_pwr_lmt alloc fail !\n",&_LC0,&_LC0,
                 "PHY_ConfigRFWithPowerLimitTableParaFile");
        }
      }
      else {
        _rtw_memcpy(iVar4,pcVar11,iVar12);
        *(int *)(iVar9 + 0x103fc) = iVar12;
      }
      goto LAB_000a3c46;
    }
  }
  else {
    if (*(int *)(iVar9 + 0x103fc) != 0) {
      _rtw_memcpy(pcVar11);
LAB_000a3c46:
      iVar9 = *(int *)(param_1 + 0x4558);
      local_7c = (byte *)0x0;
      local_7f = 0;
      if (*(char *)(param_1 + 0x2fa1) == '\x01') {
        phy_DecryptBBPgParaFile(param_1,pcVar11);
      }
      local_78 = pcVar11;
      pbVar2 = (byte *)strsep(&local_78,"\r\n");
      if (pbVar2 == (byte *)0x0) {
        uVar15 = 1;
      }
      else {
        local_a4 = 0;
        iVar12 = 0;
        do {
          iVar4 = isAllSpaceOrTab(pbVar2,1);
          if ((iVar4 == 0) && (iVar4 = IsCommentString(pbVar2), iVar4 == 0)) {
            if (iVar12 == 0) {
              if (*pbVar2 == 0x23) {
LAB_000a3e2e:
                if (pbVar2[1] == 0x23) {
                  if (pbVar2[2] == 9 || pbVar2[2] == 0x20) {
                    pbVar13 = pbVar2 + 2;
                    do {
                      local_7c = pbVar13 + (1 - (int)pbVar2);
                      pbVar13 = pbVar13 + 1;
                    } while (*pbVar13 == 9 || *pbVar13 == 0x20);
                  }
                  else {
                    local_7c = (byte *)0x2;
                  }
                  local_7c = local_7c + -1;
                  pbVar2[(int)local_7c] = 0x20;
                  _rtw_memset(auStack_6e,0,10);
                  _rtw_memset(auStack_64,0,10);
                  _rtw_memset(auStack_50,0,10);
                  _rtw_memset(auStack_5a,0,10);
                  iVar12 = ParseQualifiedString(pbVar2,&local_7c,auStack_6e,0x20,0x2c);
                  if (iVar12 == 0) {
                    if (rtw_drv_log_level < 2) {
                      uVar15 = 0;
                    }
                    else {
                      printk("%s%sRTW: ERROR Fail to parse band!\n",&_LC0,&_LC0);
                      uVar15 = 0;
                    }
                    goto LAB_000a45ec;
                  }
                  iVar12 = ParseQualifiedString(pbVar2,&local_7c,auStack_64,0x20,0x2c);
                  if (iVar12 == 0) {
                    if (rtw_drv_log_level < 2) {
                      uVar15 = 0;
                    }
                    else {
                      printk("%s%sRTW: ERROR Fail to parse bandwidth!\n",&_LC0,&_LC0);
                      uVar15 = 0;
                    }
                    goto LAB_000a45ec;
                  }
                  iVar12 = ParseQualifiedString(pbVar2,&local_7c,auStack_50,0x20,0x2c);
                  if (iVar12 == 0) {
                    if (rtw_drv_log_level < 2) {
                      uVar15 = 0;
                    }
                    else {
                      printk("%s%sRTW: ERROR Fail to parse ntx!\n",&_LC0,&_LC0);
                      uVar15 = 0;
                    }
                    goto LAB_000a45ec;
                  }
                  iVar12 = ParseQualifiedString(pbVar2,&local_7c,auStack_5a,0x20,0x2c);
                  if (iVar12 == 0) {
                    if (rtw_drv_log_level < 2) {
                      uVar15 = 0;
                    }
                    else {
                      printk("%s%sRTW: ERROR Fail to parse rate!\n",&_LC0,&_LC0);
                      uVar15 = 0;
                    }
                    goto LAB_000a45ec;
                  }
                  iVar12 = 2;
                }
                else {
                  iVar12 = 1;
                }
              }
              else if (pbVar2[1] == 0x23) {
                iVar12 = 1;
              }
              else {
                local_32 = CONCAT11(local_32._1_1_,0xff);
                if (pbVar2[1] == 0x40 && *pbVar2 == 0x40) {
                  pbVar13 = pbVar2 + 2;
                  iVar4 = strncmp((char *)pbVar13,"Ver=",4);
                  if (iVar4 != 0) {
                    iVar4 = strncmp((char *)pbVar13,"DomainCode=0x",0xd);
                    if (iVar4 == 0) {
                      bVar6 = pbVar2[0xf];
                      if (bVar6 == 0x2c) {
                        pbVar13 = (byte *)0xf;
                      }
                      else {
                        pbVar8 = pbVar2 + 0xf;
                        do {
                          if (bVar6 == 0) goto LAB_000a4680;
                          pbVar13 = pbVar8 + (1 - (int)pbVar2);
                          pbVar8 = pbVar8 + 1;
                          bVar6 = *pbVar8;
                        } while (bVar6 != 0x2c);
                        if ((byte *)0xf < pbVar13) {
                          pbVar8 = pbVar2 + 0xe;
                          do {
                            pbVar8 = pbVar8 + 1;
                            iVar4 = IsHexDigit(*pbVar8);
                            if (iVar4 == 0) goto LAB_000a4680;
                          } while (pbVar2 + -1 + (int)pbVar13 != pbVar8);
                        }
                      }
                      iVar4 = sscanf((char *)(pbVar2 + 0xf),"%hhx",&local_32);
                      if (iVar4 == 1) {
                        pbVar8 = (byte *)0x0;
LAB_000a3d16:
                        pbVar3 = pbVar2 + (int)pbVar13;
                        bVar6 = pbVar2[(int)pbVar13];
                        if (bVar6 != 0x52) {
                          pbVar17 = pbVar13 + 1 + (int)pbVar2;
                          do {
                            pbVar3 = pbVar17;
                            if (bVar6 == 0) goto LAB_000a4680;
                            pbVar13 = pbVar13 + 1;
                            bVar6 = *pbVar3;
                            pbVar17 = pbVar3 + 1;
                          } while (bVar6 != 0x52);
                        }
                        iVar4 = strncmp((char *)pbVar3,"Regulation=",0xb);
                        if (iVar4 == 0) {
                          pbVar13 = pbVar13 + 0xb;
                          if (pbVar2[(int)pbVar13] != 9 && (pbVar2[(int)pbVar13] & 0xdf) != 0) {
                            pbVar3 = pbVar2 + (int)pbVar13;
                            do {
                              pbVar17 = pbVar3 + (1 - (int)pbVar2);
                              pbVar3 = pbVar3 + 1;
                            } while (*pbVar3 != 9 && (*pbVar3 & 0xdf) != 0);
                            if (pbVar13 != pbVar17) {
                              rtw_regd_exc_add_with_nlen
                                        (*(int *)(param_1 + 0x14) + 0x670,pbVar8,(char)local_32,
                                         pbVar2 + (int)pbVar13,(int)pbVar17 - (int)pbVar13);
                              goto LAB_000a3e38;
                            }
                          }
                        }
                      }
                    }
                    else {
                      iVar4 = strncmp((char *)pbVar13,"CountryCode=",0xc);
                      if ((iVar4 == 0) && (bVar6 = pbVar2[0xe], bVar6 != 0x2c)) {
                        pbVar8 = pbVar2 + 0xe;
                        pbVar13 = pbVar8;
                        do {
                          if (bVar6 == 0) goto LAB_000a4680;
                          pbVar3 = pbVar13 + (1 - (int)pbVar2);
                          pbVar13 = pbVar13 + 1;
                          bVar6 = *pbVar13;
                        } while (bVar6 != 0x2c);
                        if ((pbVar3 == (byte *)0x10) && (iVar4 = is_alpha(), iVar4 != 0)) {
                          iVar4 = is_alpha(pbVar2[0xf]);
                          pbVar13 = (byte *)0x10;
                          if (iVar4 != 0) goto LAB_000a3d16;
                        }
                      }
                    }
LAB_000a4680:
                    if (rtw_drv_log_level < 2) {
                      uVar15 = 0;
                    }
                    else {
                      printk("%s%sRTW: ERROR Fail to parse regulation exception ruls!\n",&_LC0,&_LC0
                            );
                      uVar15 = 0;
                    }
                    goto LAB_000a45ec;
                  }
                }
              }
            }
            else if (iVar12 == 1) {
              if (*pbVar2 == 0x23) goto LAB_000a3e2e;
            }
            else if (iVar12 == 2) {
              if ((*pbVar2 == 0x23) && (pbVar2[1] == 0x23)) {
                local_7c = (byte *)0x2;
                if (pbVar2[2] == 9 || pbVar2[2] == 0x20) {
                  local_7c = (byte *)0x2;
                  pbVar13 = pbVar2 + 3;
                  do {
                    pbVar2 = pbVar13;
                    local_7c = local_7c + 1;
                    pbVar13 = pbVar2 + 1;
                  } while (*pbVar2 == 9 || *pbVar2 == 0x20);
                }
                else {
                  pbVar2 = pbVar2 + 2;
                }
                iVar12 = strncmp((char *)pbVar2,"START",5);
                if (iVar12 != 0) {
                  if (rtw_drv_log_level < 2) {
                    uVar15 = 0;
                  }
                  else {
                    printk("%s%sRTW: ERROR Missing \"##   START\" label\n",&_LC0,&_LC0);
                    uVar15 = 0;
                  }
                  goto LAB_000a45ec;
                }
                iVar12 = 3;
              }
            }
            else if (iVar12 == 3) {
              if ((*pbVar2 == 0x23) && (pbVar2[1] == 0x23)) {
                local_7c = (byte *)0x2;
                if (pbVar2[2] == 9 || pbVar2[2] == 0x20) {
                  pbVar13 = pbVar2 + 2;
                  do {
                    local_7c = pbVar13 + (1 - (int)pbVar2);
                    pbVar13 = pbVar13 + 1;
                  } while (*pbVar13 == 9 || *pbVar13 == 0x20);
                }
                _rtw_memset(auStack_46,0,10);
                iVar12 = ParseQualifiedString(pbVar2,&local_7c,auStack_46,0x23,0x23);
                if (iVar12 == 0) {
                  if (rtw_drv_log_level < 2) {
                    uVar15 = 0;
                  }
                  else {
                    printk("%s%sRTW: ERROR Fail to parse column number!\n",&_LC0,&_LC0);
                    uVar15 = 0;
                  }
                  goto LAB_000a45ec;
                }
                iVar12 = GetU1ByteIntegerFromStringInDecimal(auStack_46,&local_7f);
                if (iVar12 == 0) {
                  if (rtw_drv_log_level < 2) {
                    uVar15 = 0;
                  }
                  else {
                    printk("%s%sRTW: ERROR Column number \"%s\" is not unsigned decimal\n",&_LC0,
                           &_LC0,auStack_46);
                    uVar15 = 0;
                  }
                  goto LAB_000a45ec;
                }
                if (local_7f == 0) {
                  if (1 < rtw_drv_log_level) {
                    printk("%s%sRTW: ERROR Column number is 0\n",&_LC0,&_LC0);
                    uVar15 = 0;
                    goto LAB_000a45ec;
                  }
                  if (local_a4 == 0) {
                    return 0;
                  }
                  uVar15 = 0;
                  uVar7 = 0;
                  goto LAB_000a4636;
                }
                local_a4 = dbg_rtw_zmalloc((uint)local_7f << 2,1,"phy_ParsePowerLimitTableFile",
                                           0x15ad);
                if (local_a4 == 0) {
                  if (rtw_drv_log_level < 2) {
                    uVar15 = 0;
                  }
                  else {
                    printk("%s%sRTW: ERROR lmt_names alloc fail\n",&_LC0,&_LC0);
                    uVar15 = 0;
                  }
                  goto LAB_000a4648;
                }
                if (local_7f == 0) {
                  iVar12 = 4;
                }
                else {
                  piVar16 = (int *)(local_a4 + -4);
                  uVar7 = 0;
                  do {
                    pbVar13 = pbVar2 + (int)local_7c;
                    if (pbVar2[(int)local_7c] == 9 || pbVar2[(int)local_7c] == 0x20) {
                      pbVar8 = pbVar2 + (int)(local_7c + 1);
                      pbVar3 = local_7c + 1;
                      do {
                        local_7c = pbVar3;
                        pbVar13 = pbVar8;
                        pbVar8 = pbVar13 + 1;
                        pbVar3 = local_7c + 1;
                      } while (*pbVar13 == 9 || *pbVar13 == 0x20);
                    }
                    pbVar3 = local_7c;
                    pbVar8 = pbVar2 + (int)local_7c;
                    if (pbVar2[(int)local_7c] != 9 && (pbVar2[(int)local_7c] & 0xdf) != 0) {
                      do {
                        local_7c = pbVar8 + (1 - (int)pbVar2);
                        pbVar8 = pbVar8 + 1;
                      } while (*pbVar8 != 9 && (*pbVar8 & 0xdf) != 0);
                    }
                    iVar12 = dbg_rtw_malloc(local_7c + (1 - (int)pbVar3),1,
                                            "phy_ParsePowerLimitTableFile",0x15be);
                    piVar16[1] = iVar12;
                    if (iVar12 == 0) {
                      if (1 < rtw_drv_log_level) {
                        printk("%s%sRTW: ERROR lmt_name alloc fail\n",&_LC0,&_LC0);
                      }
                      uVar15 = 0;
                      goto LAB_000a45f0;
                    }
                    _rtw_memcpy(iVar12,pbVar13,(int)local_7c - (int)pbVar3);
                    piVar16 = piVar16 + 1;
                    local_7c[*piVar16 - (int)pbVar3] = 0;
                    uVar7 = uVar7 + 1;
                  } while (uVar7 < local_7f);
                  iVar12 = 4;
                }
              }
            }
            else if (iVar12 == 4) {
              local_3c[0] = 0;
              local_3c[1] = 0;
              local_3c[2] = 0;
              local_3c[3] = 0;
              local_3c[4] = 0;
              local_3c[5] = 0;
              local_3c[6] = 0;
              local_3c[7] = 0;
              local_3c[8] = 0;
              local_3c[9] = 0;
              local_32 = 0;
              local_30 = 0;
              local_2c = 0;
              bVar6 = *pbVar2;
              if (bVar6 == 0x23) {
                if (pbVar2[1] != 0x23) goto LAB_000a3dfc;
                local_7c = (byte *)0x2;
                if (pbVar2[2] == 9 || pbVar2[2] == 0x20) {
                  local_7c = (byte *)0x2;
                  pbVar13 = pbVar2 + 3;
                  do {
                    pbVar2 = pbVar13;
                    local_7c = local_7c + 1;
                    pbVar13 = pbVar2 + 1;
                  } while (*pbVar2 == 9 || *pbVar2 == 0x20);
                }
                else {
                  pbVar2 = pbVar2 + 2;
                }
                iVar12 = strncmp((char *)pbVar2,"END",3);
                if (iVar12 != 0) {
                  if (1 < rtw_drv_log_level) {
                    printk("%s%sRTW: ERROR Missing \"##   END\" label\n",&_LC0,&_LC0);
                  }
LAB_000a45b4:
                  uVar15 = 0;
                  goto LAB_000a45ec;
                }
                if (local_a4 != 0) {
                  if (local_7f == 0) {
                    uVar7 = 0;
                  }
                  else {
                    puVar14 = (undefined4 *)(local_a4 + -4);
                    uVar10 = 0;
                    do {
                      puVar14 = puVar14 + 1;
                      pcVar11 = (char *)*puVar14;
                      if (pcVar11 != (char *)0x0) {
                        sVar5 = strlen(pcVar11);
                        dbg_rtw_mfree(pcVar11,sVar5 + 1,1,"phy_ParsePowerLimitTableFile",0x15df);
                        *puVar14 = 0;
                      }
                      uVar10 = uVar10 + 1;
                      uVar7 = (uint)local_7f;
                    } while (uVar10 < uVar7);
                  }
                  dbg_rtw_mfree(local_a4,uVar7 << 2,1,"phy_ParsePowerLimitTableFile",0x15e3);
                }
                local_7f = 0;
                local_a4 = 0;
                iVar12 = 1;
              }
              else if (((bVar6 & 0xdf) == 0x43) && ((pbVar2[1] & 0xdf) == 0x48)) {
                local_7c = (byte *)0x2;
                bVar6 = pbVar2[2];
                if ((byte)(bVar6 - 0x30) < 10) {
                  pbVar13 = pbVar2 + 2;
                  uVar7 = 0;
                  do {
                    local_3c[uVar7 & 0xff] = bVar6;
                    local_7c = (byte *)(uVar7 + 3);
                    pbVar13 = pbVar13 + 1;
                    bVar6 = *pbVar13;
                    uVar7 = uVar7 + 1;
                  } while ((byte)(bVar6 - 0x30) < 10);
                }
                if (local_7f != 0) {
                  uVar7 = 0;
                  do {
                    pbVar13 = pbVar2 + (int)local_7c;
                    if (pbVar2[(int)local_7c] == 9 || pbVar2[(int)local_7c] == 0x20) {
                      do {
                        local_7c = pbVar13 + (1 - (int)pbVar2);
                        pbVar13 = pbVar13 + 1;
                      } while (*pbVar13 == 9 || *pbVar13 == 0x20);
                    }
                    _rtw_memset(&local_32,0,10);
                    bVar6 = pbVar2[(int)local_7c];
                    if (bVar6 == 0x57) {
                      if ((pbVar2 + (int)local_7c)[1] != 0x57) goto LAB_000a4440;
                      uVar15 = FUN_0009b0d8(param_1);
                      sprintf((char *)&local_32,"%d",uVar15);
                      local_7c = local_7c + 2;
                    }
                    else if (bVar6 == 0x4e) {
                      if ((pbVar2 + (int)local_7c)[1] != 0x41) goto LAB_000a4440;
                      sprintf((char *)&local_32,"%d",(uint)*(byte *)(iVar9 + 0x10417));
                      local_7c = local_7c + 2;
                    }
                    else {
                      if ((0xe < (byte)(bVar6 - 0x2b)) ||
                         ((0x7fedU >> (uint)(byte)(bVar6 - 0x2b) & 1) == 0)) {
LAB_000a4440:
                        if (1 < rtw_drv_log_level) {
                          printk("%s%sRTW: ERROR Wrong limit expression \"%c%c\"(%d, %d)\n",&_LC0,
                                 &_LC0,bVar6,(pbVar2 + (int)local_7c)[1],bVar6,
                                 (pbVar2 + (int)local_7c)[1]);
                        }
                        goto LAB_000a45b4;
                      }
                      local_7e = '\0';
                      local_7d = 0;
                      bVar6 = pbVar2[(int)local_7c];
                      bVar18 = (bVar6 - 0x2b & 0xfd) != 0;
                      if (!bVar18) {
                        local_7c = local_7c + 1;
                      }
                      iVar4 = GetFractionValueFromString
                                        (local_7c + (int)pbVar2,&local_7e,&local_7d,&local_74);
                      if (iVar4 == 0) {
                        if (1 < rtw_drv_log_level) {
                          printk("%s%sRTW: ERROR Limit \"%s\" is not valid decimal\n",&_LC0,&_LC0,
                                 local_7c + (int)pbVar2);
                        }
                        goto LAB_000a45b4;
                      }
                      local_7c = local_7c + local_74;
                      cVar1 = local_7e * *(byte *)(iVar9 + 0x10418) +
                              (char)(((uint)*(byte *)(iVar9 + 0x10418) * (uint)local_7d) / 100);
                      if (!bVar18 && bVar6 == 0x2d) {
                        cVar1 = -cVar1;
                      }
                      sprintf((char *)&local_32,"%d",(int)cVar1);
                    }
                    phy_set_tx_power_limit
                              (iVar9 + 0x4178,*(undefined4 *)(local_a4 + uVar7 * 4),auStack_6e,
                               auStack_64,auStack_5a,auStack_50,local_3c,&local_32);
                    uVar7 = uVar7 + 1;
                  } while (uVar7 < local_7f);
                }
              }
              else {
LAB_000a3dfc:
                if (2 < rtw_drv_log_level) {
                  printk("%s%sRTW: WARN Wrong channel prefix: \'%c\',\'%c\'(%d,%d)\n",&_LC0,&_LC0,
                         bVar6,pbVar2[1],bVar6,pbVar2[1]);
                }
              }
            }
          }
LAB_000a3e38:
          pbVar2 = (byte *)strsep(&local_78,"\r\n");
        } while (pbVar2 != (byte *)0x0);
        uVar15 = 1;
LAB_000a45ec:
        if (local_a4 != 0) {
LAB_000a45f0:
          if (local_7f == 0) {
            uVar7 = 0;
          }
          else {
            puVar14 = (undefined4 *)(local_a4 + -4);
            uVar10 = 0;
            do {
              puVar14 = puVar14 + 1;
              pcVar11 = (char *)*puVar14;
              if (pcVar11 != (char *)0x0) {
                sVar5 = strlen(pcVar11);
                dbg_rtw_mfree(pcVar11,sVar5 + 1,1,"phy_ParsePowerLimitTableFile",0x1648);
                *puVar14 = 0;
              }
              uVar10 = uVar10 + 1;
              uVar7 = (uint)local_7f;
            } while (uVar10 < uVar7);
          }
LAB_000a4636:
          dbg_rtw_mfree(local_a4,uVar7 << 2,1,"phy_ParsePowerLimitTableFile",0x164c);
        }
      }
LAB_000a4648:
      if (rtw_drv_log_level < 4) {
        return uVar15;
      }
      printk("%s%sRTW: %s return %d\n",&_LC0,&_LC0,"phy_ParsePowerLimitTableFile",uVar15);
      return uVar15;
    }
    if (rtw_drv_log_level < 4) {
      return 0;
    }
    printk("%s%sRTW: %s(): Critical Error !!!\n",&_LC0,&_LC0,
           "PHY_ConfigRFWithPowerLimitTableParaFile");
  }
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(): No File %s, Load from HWImg Array!\n",&_LC0,&_LC0,
           "PHY_ConfigRFWithPowerLimitTableParaFile",param_2);
  }
  return 0;
}
