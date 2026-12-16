// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 memset、_rtw_zmalloc、CARRY4、arm_copy_from_user、rtw_pm_set_lps，使用字符串 "%s%sRTW: %s: in=%s "，并访问全局量 LAB_0006fb1c，根据条件分支处理。
// 名称：FUN_0006f88c
// 地址：0x6f88c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int FUN_0006f88c(int param_1,undefined4 param_2,uint *param_3,char *param_4)

{
  bool bVar1;
  int iVar2;
  ushort uVar3;
  ushort uVar4;
  char *pcVar5;
  size_t sVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  char *pcVar14;
  char *pcVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  char **ppcVar19;
  byte *pbVar20;
  int iVar21;
  char *pcVar22;
  char *local_c8;
  char *local_c4;
  char *local_bc;
  int local_b8;
  int local_b4;
  char *local_b0;
  uint *local_ac;
  byte *local_a8;
  char *local_a4;
  char *local_a0;
  char *local_9c;
  char *local_98;
  uint local_94;
  uint local_90;
  undefined2 *local_8c;
  byte local_82 [64];
  ushort local_42;
  ushort local_40;
  ushort local_3e;
  char *local_3c;
  int local_38;
  int local_34;
  undefined1 auStack_30 [4];
  char *local_2c [2];

  iVar12 = *(int *)(param_1 + 0x480);
  iVar21 = *(int *)(iVar12 + 0x44f0);
  local_3c = (char *)0x0;
  local_38 = 0;
  local_34 = 0;
  local_3e = 0;
  local_40 = 0;
  local_42 = 0;
  local_82[0] = 0;
  local_bc = param_4;
  local_b4 = iVar12;
  local_ac = param_3;
  memset(local_82 + 1,0,0x3f);
  iVar12 = *(int *)(iVar12 + 0x14);
  local_a8 = (byte *)_rtw_zmalloc(0x400);
  if (local_a8 == (byte *)0x0) {
    local_90 = 3;
    local_94 = 0xb;
    local_b8 = -0xc;
    goto LAB_0006fb1c;
  }
  local_b0 = (char *)_rtw_zmalloc(0x400);
  if (local_b0 == (char *)0x0) {
    local_b8 = -0xc;
    local_94 = 0xb;
    local_90 = 3;
  }
  else {
    uVar7 = *param_3;
    uVar13 = (uint)(ushort)param_3[1];
    uVar10 = *(uint *)(((uint)&local_c8 & 0xffffe000) + 8);
    if (!CARRY4(uVar7,uVar13) && uVar7 + uVar13 <= uVar10) {
      uVar10 = 0;
    }
    if (uVar10 == 0) {
      uVar7 = arm_copy_from_user(param_4,uVar7,uVar13);
    }
    else {
      uVar7 = uVar13;
    }
    iVar2 = local_b4;
    pcVar14 = local_bc;
    if (uVar7 == 0) {
      local_bc[(ushort)local_ac[1]] = '\0';
      local_94 = (uint)*(byte *)(iVar12 + 0xc20);
      rtw_pm_set_lps(local_b4,0);
      local_90 = (uint)*(byte *)(iVar12 + 0xc08);
      rtw_pm_set_ips(iVar2,0);
      local_2c[0] = pcVar14;
      if (3 < rtw_drv_log_level) {
        local_c8 = local_bc;
        printk("%s%sRTW: %s: in=%s\n",&_LC2,&_LC2,"rtw_mp_efuse_get");
      }
      uVar3 = 0;
      ppcVar19 = &local_3c;
      while( true ) {
        pcVar5 = strsep(local_2c,",");
        pcVar14 = local_3c;
        bVar1 = 2 < uVar3;
        uVar3 = uVar3 + 1;
        if (bVar1 || pcVar5 == (char *)0x0) break;
        *ppcVar19 = pcVar5;
        ppcVar19 = ppcVar19 + 1;
      }
      local_b8 = strcmp(local_3c,"status");
      if (local_b8 == 0) {
        pcVar14 = "FAIL";
        pcVar5 = "FAIL";
        if (*(char *)(iVar21 + 0x96) != '\x01') {
          pcVar5 = "OK";
        }
        if (*(char *)(iVar21 + 0x95) != '\x01') {
          pcVar14 = "OK";
        }
        sprintf(local_bc,"Load File efuse=%s,Load File MAC=%s",pcVar14,pcVar5);
      }
      else {
        local_b8 = strcmp(pcVar14,"drvmap");
        if (local_b8 == 0) {
          local_c8 = (char *)0x0;
          EFUSE_GetEfuseDefinition(local_b4,0,4,&local_3e);
          local_a0 = (char *)((uint)_LANCHOR1 * 0x200);
          pcVar14 = local_a0 + iVar21 + 0x98;
          local_a4 = (char *)((uint)local_3e + (uint)_LANCHOR1 * -0x200);
          if (local_a4 < (char *)0x201) {
            _LANCHOR1 = 0;
            local_bc[0] = '\n';
            local_bc[1] = '\0';
            pcVar5 = (char *)0x0;
            if (local_a4 != (char *)0x0) goto LAB_0006fb94;
          }
          else {
            _LANCHOR1 = _LANCHOR1 + 1;
            local_bc[0] = '\n';
            local_bc[1] = '\0';
            local_a4 = (char *)0x200;
LAB_0006fb94:
            pcVar22 = (char *)0x0;
            local_9c = "0x%02x\t";
            local_98 = "\t";
            do {
              pcVar5 = local_bc;
              sVar6 = strlen(local_bc);
              iVar12 = sprintf(pcVar5 + sVar6,local_9c,local_a0 + (int)pcVar22);
              pbVar16 = (byte *)(pcVar22 + -1 + (int)pcVar14);
              pcVar5 = pcVar5 + sVar6 + iVar12;
              do {
                pcVar15 = pcVar5;
                pbVar16 = pbVar16 + 1;
                sprintf(pcVar15,"%02X ",(uint)*pbVar16);
                pcVar5 = pcVar15 + 3;
              } while (pbVar16 != (byte *)(pcVar14 + 7 + (int)pcVar22));
              *(undefined2 *)(pcVar15 + 3) = *(undefined2 *)local_98;
              pcVar15 = pcVar15 + 4;
              pbVar16 = (byte *)(pcVar22 + 8 + (int)pcVar14);
              do {
                pcVar5 = pcVar15;
                pbVar18 = pbVar16 + 1;
                sprintf(pcVar5,"%02X ",(uint)*pbVar16);
                pcVar15 = pcVar5 + 3;
                pbVar16 = pbVar18;
              } while ((byte *)(pcVar22 + (int)(pcVar14 + 0x10)) != pbVar18);
              pcVar15[0] = '\n';
              pcVar15[1] = '\0';
              pcVar22 = (char *)((uint)(pcVar22 + 0x10) & 0xffff);
            } while (pcVar22 < local_a4);
            pcVar5 = pcVar5 + 4;
          }
          pcVar14 = (char *)(uint)local_3e;
          if (local_a0 + (int)local_a4 < pcVar14) {
            sprintf(pcVar5,"\t...more (left:%d/%d)\n",(int)pcVar14 - (int)(local_a0 + (int)local_a4)
                    ,(int)pcVar14);
          }
        }
        else {
          local_b8 = strcmp(pcVar14,"realmap");
          iVar12 = local_b4;
          if (local_b8 != 0) {
            local_b8 = strcmp(pcVar14,"rmap");
            iVar12 = local_34;
            if (local_b8 == 0) {
              if ((local_38 == 0) || (local_34 == 0)) {
                if (rtw_drv_log_level < 4) {
                  local_b8 = -0x16;
                }
                else {
                  printk("%s%sRTW: %s: rmap Fail!! Parameters error!\n",&_LC2,&_LC2,
                         "rtw_mp_efuse_get");
                  local_b8 = -0x16;
                }
              }
              else {
                uVar7 = simple_strtoul(local_38,auStack_30,0x10);
                if (3 < rtw_drv_log_level) {
                  local_c8 = (char *)(uVar7 & 0xffff);
                  printk("%s%sRTW: %s: addr=%x\n",&_LC2,&_LC2,"rtw_mp_efuse_get");
                }
                uVar3 = simple_strtoul(iVar12,auStack_30,10);
                if (uVar3 == 0) {
                  if (rtw_drv_log_level < 4) {
                    local_b8 = -0x16;
                  }
                  else {
                    printk("%s%sRTW: %s: rmap Fail!! cnts error!\n",&_LC2,&_LC2,"rtw_mp_efuse_get");
                    local_b8 = -0x16;
                  }
                }
                else {
                  if (3 < rtw_drv_log_level) {
                    local_c8 = (char *)(uint)uVar3;
                    printk("%s%sRTW: %s: cnts=%d\n",&_LC2,&_LC2,"rtw_mp_efuse_get");
                  }
                  local_c8 = (char *)0x0;
                  EFUSE_GetEfuseDefinition(local_b4,0,4,&local_40);
                  if ((char *)(uint)local_40 < (char *)(uint)uVar3 + (uVar7 & 0xffff)) {
                    if (rtw_drv_log_level < 4) {
                      local_b8 = -0x16;
                    }
                    else {
                      local_c8 = (char *)(uVar7 & 0xffff);
                      local_c4 = (char *)(uint)uVar3;
                      printk("%s%sRTW: %s: addr(0x%X)+cnts(%d) parameter error!\n",&_LC2,&_LC2,
                             "rtw_mp_efuse_get");
                      local_b8 = -0x16;
                    }
                  }
                  else {
                    iVar12 = rtw_efuse_mask_map_read
                                       (local_b4,(char *)(uVar7 & 0xffff),uVar3,local_a8);
                    if (iVar12 == 0) {
                      if (rtw_drv_log_level < 4) {
                        local_b8 = -0xe;
                      }
                      else {
                        printk("%s%sRTW: %s: rtw_efuse_mask_map_read error!\n",&_LC2,&_LC2,
                               "rtw_mp_efuse_get");
                        local_b8 = -0xe;
                      }
                    }
                    else {
                      *local_bc = '\0';
                      pbVar16 = local_a8 + -1;
                      pbVar18 = local_a8 + (ushort)(uVar3 - 1);
                      pcVar14 = local_bc;
                      do {
                        pbVar16 = pbVar16 + 1;
                        sprintf(pcVar14,"0x%02X ",(uint)*pbVar16);
                        pcVar14 = pcVar14 + 5;
                      } while (pbVar18 != pbVar16);
                    }
                  }
                }
              }
              goto LAB_0006fb04;
            }
            local_b8 = strcmp(pcVar14,"realraw");
            if (local_b8 != 0) {
              local_b8 = strcmp(pcVar14,"btrealraw");
              if (local_b8 != 0) {
                local_b8 = strcmp(pcVar14,"mac");
                iVar12 = local_b4;
                if (local_b8 == 0) {
                  iVar21 = hal_efuse_macaddr_offset(local_b4);
                  if (iVar21 == -1) {
                    local_b8 = -0xe;
                  }
                  else {
                    uVar3 = hal_efuse_macaddr_offset(iVar12);
                    pcVar14 = (char *)(uint)uVar3;
                    local_c8 = (char *)0x0;
                    EFUSE_GetEfuseDefinition(iVar12,0,4,&local_40);
                    if ((char *)(uint)local_40 < pcVar14 + 6) {
                      if (rtw_drv_log_level < 4) {
                        local_b8 = -0xe;
                      }
                      else {
                        local_c4 = (char *)0x6;
                        local_c8 = pcVar14;
                        printk("%s%sRTW: %s: addr(0x%02x)+cnts(%d) parameter error!\n",&_LC2,&_LC2,
                               "rtw_mp_efuse_get");
                        local_b8 = -0xe;
                      }
                    }
                    else {
                      iVar12 = rtw_efuse_mask_map_read(local_b4,pcVar14,6,local_a8);
                      pbVar16 = local_a8;
                      pcVar14 = local_bc;
                      if (iVar12 == 0) {
                        if (rtw_drv_log_level < 4) {
                          local_b8 = -0xe;
                        }
                        else {
                          printk("%s%sRTW: %s: rtw_efuse_mask_map_read error!\n",&_LC2,&_LC2,
                                 "rtw_mp_efuse_get");
                          local_b8 = -0xe;
                        }
                      }
                      else {
                        *local_bc = '\0';
                        sprintf(local_bc,"%02X",(uint)*local_a8);
                        pcVar14 = pcVar14 + 2;
                        pbVar18 = pbVar16 + 5;
                        do {
                          pcVar14[0] = ':';
                          pcVar14[1] = '\0';
                          pbVar16 = pbVar16 + 1;
                          sprintf(pcVar14 + 1,"%02X",(uint)*pbVar16);
                          pcVar14 = pcVar14 + 3;
                        } while (pbVar18 != pbVar16);
                      }
                    }
                  }
                }
                else {
                  local_b8 = strcmp(pcVar14,"vidpid");
                  if (local_b8 == 0) {
                    local_c8 = (char *)0x0;
                    EFUSE_GetEfuseDefinition(local_b4,0,4,&local_40);
                    if (local_40 < 4) {
                      if (rtw_drv_log_level < 4) {
                        local_b8 = -0xe;
                      }
                      else {
                        local_c4 = &DAT_00000004;
                        local_c8 = (char *)0x0;
                        printk("%s%sRTW: %s: addr(0x%02x)+cnts(%d) parameter error!\n",&_LC2,&_LC2,
                               "rtw_mp_efuse_get");
                        local_b8 = -0xe;
                      }
                    }
                    else {
                      iVar12 = rtw_efuse_mask_map_read(local_b4,0,4,local_a8);
                      pbVar16 = local_a8;
                      pcVar14 = local_bc;
                      if (iVar12 == 0) {
                        if (rtw_drv_log_level < 4) {
                          local_b8 = -0xe;
                        }
                        else {
                          printk("%s%sRTW: %s: rtw_efuse_access error!!\n",&_LC2,&_LC2,
                                 "rtw_mp_efuse_get");
                          local_b8 = -0xe;
                        }
                      }
                      else {
                        *local_bc = '\0';
                        sprintf(local_bc,"0x%02X",(uint)*local_a8);
                        pcVar14 = pcVar14 + 4;
                        pbVar18 = pbVar16 + 3;
                        do {
                          pcVar14[0] = ',';
                          pcVar14[1] = '\0';
                          pbVar16 = pbVar16 + 1;
                          sprintf(pcVar14 + 1,"0x%02X",(uint)*pbVar16);
                          pcVar14 = pcVar14 + 5;
                        } while (pbVar18 != pbVar16);
                      }
                    }
                  }
                  else {
                    local_b8 = strcmp(pcVar14,"ableraw");
                    if (local_b8 == 0) {
                      iVar12 = efuse_GetavailableSize(local_b4);
                      sprintf(local_bc,"[available raw size]= %d bytes\n",iVar12 - (uint)local_42);
                    }
                    else {
                      local_b8 = strcmp(pcVar14,"btableraw");
                      iVar12 = local_b4;
                      if (local_b8 == 0) {
                        efuse_bt_GetCurrentSize(local_b4,&local_42);
                        iVar12 = efuse_bt_GetMaxSize(iVar12);
                        sprintf(local_bc,"[available raw size]= %d bytes\n",iVar12 - (uint)local_42)
                        ;
                      }
                      else {
                        local_b8 = strcmp(pcVar14,"btfmap");
                        iVar12 = local_b4;
                        if (local_b8 == 0) {
                          BTEfuse_PowerSwitch(local_b4,1);
                          local_3e = 0x400;
                          iVar12 = rtw_BT_efuse_map_read(iVar12,0,0x400,iVar21 + 0x1ccd);
                          pcVar14 = local_bc;
                          if (iVar12 == 0) {
                            if (rtw_drv_log_level < 4) {
                              local_b8 = -0xe;
                            }
                            else {
                              printk("%s%sRTW: %s: rtw_BT_efuse_map_read Fail!!\n",&_LC2,&_LC2,
                                     "rtw_mp_efuse_get");
                              local_b8 = -0xe;
                            }
                          }
                          else {
                            local_bc[0] = '\n';
                            local_bc[1] = '\0';
                            pbVar16 = (byte *)(iVar21 + 0x1cd5);
                            pbVar18 = (byte *)(iVar21 + 0x1cdd);
                            local_a4 = "0x%03x\t";
                            do {
                              sVar6 = strlen(pcVar14);
                              pcVar5 = pcVar14 + sVar6;
                              iVar12 = sprintf(pcVar5,local_a4,pbVar16 + (-0x1cd5 - iVar21));
                              pbVar17 = pbVar16 + -8;
                              pcVar5 = pcVar5 + iVar12;
                              do {
                                pcVar22 = pcVar5;
                                pbVar20 = pbVar17 + 1;
                                sprintf(pcVar22,"%02X ",(uint)*pbVar17);
                                pcVar5 = pcVar22 + 3;
                                pbVar17 = pbVar20;
                              } while (pbVar16 != pbVar20);
                              pcVar5[0] = '\t';
                              pcVar5[1] = '\0';
                              pcVar22 = pcVar22 + 4;
                              do {
                                pbVar17 = pbVar20 + 1;
                                sprintf(pcVar22,"%02X ",(uint)*pbVar20);
                                pcVar22 = pcVar22 + 3;
                                pbVar20 = pbVar17;
                              } while (pbVar18 != pbVar17);
                              pcVar22[0] = '\n';
                              pcVar22[1] = '\0';
                              pbVar16 = pbVar16 + 0x10;
                              pbVar18 = pbVar18 + 0x10;
                            } while (pbVar16 != (byte *)(iVar21 + 0x1ed5));
                          }
                        }
                        else {
                          local_b8 = strcmp(pcVar14,"btbmap");
                          iVar12 = local_b4;
                          if (local_b8 == 0) {
                            BTEfuse_PowerSwitch(local_b4,1);
                            local_3e = 0x400;
                            iVar12 = rtw_BT_efuse_map_read(iVar12,0,0x400,iVar21 + 0x1ccd);
                            pcVar14 = local_bc;
                            if (iVar12 == 0) {
                              if (rtw_drv_log_level < 4) {
                                local_b8 = -0xe;
                              }
                              else {
                                printk("%s%sRTW: %s: rtw_BT_efuse_map_read Fail!!\n",&_LC2,&_LC2,
                                       "rtw_mp_efuse_get");
                                local_b8 = -0xe;
                              }
                            }
                            else {
                              local_bc[0] = '\n';
                              local_bc[1] = '\0';
                              pbVar16 = (byte *)(iVar21 + 0x1ed5);
                              pbVar18 = (byte *)(iVar21 + 0x1edd);
                              local_a4 = "0x%03x\t";
                              do {
                                sVar6 = strlen(pcVar14);
                                pcVar5 = pcVar14 + sVar6;
                                iVar12 = sprintf(pcVar5,local_a4,pbVar16 + (-0x1cd5 - iVar21));
                                pcVar5 = pcVar5 + iVar12;
                                pbVar17 = pbVar16 + -8;
                                do {
                                  pcVar22 = pcVar5;
                                  pbVar20 = pbVar17 + 1;
                                  sprintf(pcVar22,"%02X ",(uint)*pbVar17);
                                  pcVar5 = pcVar22 + 3;
                                  pbVar17 = pbVar20;
                                } while (pbVar20 != pbVar16);
                                pcVar5[0] = '\t';
                                pcVar5[1] = '\0';
                                pcVar22 = pcVar22 + 4;
                                pbVar17 = pbVar16;
                                do {
                                  pbVar20 = pbVar17 + 1;
                                  sprintf(pcVar22,"%02X ",(uint)*pbVar17);
                                  pcVar22 = pcVar22 + 3;
                                  pbVar17 = pbVar20;
                                } while (pbVar20 != pbVar18);
                                pcVar22[0] = '\n';
                                pcVar22[1] = '\0';
                                pbVar16 = pbVar16 + 0x10;
                                pbVar18 = pbVar18 + 0x10;
                              } while (pbVar16 != (byte *)(iVar21 + 0x20d5));
                            }
                          }
                          else {
                            local_b8 = strcmp(pcVar14,"btrmap");
                            iVar12 = local_b4;
                            if (local_b8 == 0) {
                              _rtw_write8(local_b4,0xa3,5);
                              pcVar14 = (char *)_rtw_read8(iVar12,0xa0);
                              if (3 < rtw_drv_log_level) {
                                local_c8 = pcVar14;
                                printk("%s%sRTW: %s: Check 0xa0 BT Status =0x%x\n",&_LC2,&_LC2,
                                       "rtw_mp_efuse_get");
                              }
                              iVar21 = local_34;
                              iVar12 = local_38;
                              if (pcVar14 == &DAT_00000004) {
                                if (local_38 == 0) {
                                  local_b8 = -0x16;
                                }
                                else if (local_34 == 0) {
                                  local_b8 = -0x16;
                                }
                                else {
                                  BTEfuse_PowerSwitch(local_b4,1);
                                  uVar3 = simple_strtoul(iVar12,auStack_30,0x10);
                                  if (3 < rtw_drv_log_level) {
                                    local_c8 = (char *)(uint)uVar3;
                                    printk("%s%sRTW: %s: addr=0x%X\n",&_LC2,&_LC2,"rtw_mp_efuse_get"
                                          );
                                  }
                                  uVar4 = simple_strtoul(iVar21,auStack_30,10);
                                  if (uVar4 == 0) {
                                    if (rtw_drv_log_level < 4) {
                                      local_b8 = -0x16;
                                    }
                                    else {
                                      printk("%s%sRTW: %s: btrmap Fail!! cnts error!\n",&_LC2,&_LC2,
                                             "rtw_mp_efuse_get");
                                      local_b8 = -0x16;
                                    }
                                  }
                                  else {
                                    if (3 < rtw_drv_log_level) {
                                      local_c8 = (char *)(uint)uVar4;
                                      printk("%s%sRTW: %s: cnts=%d\n",&_LC2,&_LC2,"rtw_mp_efuse_get"
                                            );
                                    }
                                    iVar12 = rtw_BT_efuse_map_read
                                                       (local_b4,(char *)(uint)uVar3,uVar4,local_a8)
                                    ;
                                    if (iVar12 == 0) {
                                      if (rtw_drv_log_level < 4) {
                                        local_b8 = -0xe;
                                      }
                                      else {
                                        printk("%s%sRTW: %s: rtw_BT_efuse_map_read error!!\n",&_LC2,
                                               &_LC2,"rtw_mp_efuse_get");
                                        local_b8 = -0xe;
                                      }
                                    }
                                    else {
                                      *local_bc = '\0';
                                      pbVar16 = local_a8 + -1;
                                      pbVar18 = local_a8 + (ushort)(uVar4 - 1);
                                      pcVar14 = local_bc;
                                      do {
                                        pbVar16 = pbVar16 + 1;
                                        sprintf(pcVar14," 0x%02X ",(uint)*pbVar16);
                                        pcVar14 = pcVar14 + 6;
                                      } while (pbVar16 != pbVar18);
                                      if (3 < rtw_drv_log_level) {
                                        local_c4 = local_bc;
                                        local_c8 = *(char **)(local_b4 + 0x463c);
                                        printk("%s%sRTW: %s(%s): BT MAC=[%s]\n",&_LC2,&_LC2,
                                               "rtw_mp_efuse_get");
                                      }
                                    }
                                  }
                                }
                              }
                              else {
                                pcVar14 = "BT Status not Active ,can\'t to read BT eFuse\n";
                                pcVar5 = local_bc;
                                do {
                                  pcVar15 = pcVar5;
                                  pcVar22 = pcVar14;
                                  uVar8 = *(undefined4 *)(pcVar22 + 4);
                                  uVar9 = *(undefined4 *)(pcVar22 + 8);
                                  uVar11 = *(undefined4 *)(pcVar22 + 0xc);
                                  *(undefined4 *)pcVar15 = *(undefined4 *)pcVar22;
                                  *(undefined4 *)(pcVar15 + 4) = uVar8;
                                  *(undefined4 *)(pcVar15 + 8) = uVar9;
                                  *(undefined4 *)(pcVar15 + 0xc) = uVar11;
                                  pcVar5 = pcVar15 + 0x10;
                                  pcVar14 = pcVar22 + 0x10;
                                } while (pcVar22 + 0x10 != "ead BT eFuse\n");
                                uVar8 = *(undefined4 *)(pcVar22 + 0x14);
                                uVar9 = *(undefined4 *)(pcVar22 + 0x18);
                                pcVar5[0] = 'e';
                                pcVar5[1] = 'a';
                                pcVar5[2] = 'd';
                                pcVar5[3] = ' ';
                                *(undefined4 *)(pcVar15 + 0x14) = uVar8;
                                *(undefined4 *)(pcVar15 + 0x18) = uVar9;
                                *(undefined2 *)(pcVar15 + 0x1c) = *(undefined2 *)(pcVar22 + 0x1c);
                              }
                            }
                            else {
                              local_b8 = strcmp(pcVar14,"btffake");
                              if (local_b8 == 0) {
                                local_bc[0] = '\n';
                                local_bc[1] = '\0';
                                pbVar16 = (byte *)(iVar21 + 0x34d8);
                                pbVar18 = (byte *)(iVar21 + 0x34e0);
                                local_b8 = 0;
                                do {
                                  pcVar14 = local_bc;
                                  sVar6 = strlen(local_bc);
                                  iVar12 = sprintf(pcVar14 + sVar6,"0x%03x\t",
                                                   (uint)(pbVar16 + (-0x34d8 - iVar21)));
                                  pcVar14 = pcVar14 + sVar6 + iVar12;
                                  pbVar17 = pbVar16 + -8;
                                  do {
                                    pcVar5 = pcVar14;
                                    pbVar20 = pbVar17 + 1;
                                    sprintf(pcVar5,"%02X ",(uint)*pbVar17);
                                    pcVar14 = pcVar5 + 3;
                                    pbVar17 = pbVar20;
                                  } while (pbVar20 != pbVar16);
                                  pcVar14[0] = '\t';
                                  pcVar14[1] = '\0';
                                  pcVar5 = pcVar5 + 4;
                                  pbVar17 = pbVar16;
                                  do {
                                    pbVar20 = pbVar17 + 1;
                                    sprintf(pcVar5,"%02X ",(uint)*pbVar17);
                                    pcVar5 = pcVar5 + 3;
                                    pbVar17 = pbVar20;
                                  } while (pbVar20 != pbVar18);
                                  pcVar5[0] = '\n';
                                  pcVar5[1] = '\0';
                                  pbVar16 = pbVar16 + 0x10;
                                  pbVar18 = pbVar18 + 0x10;
                                } while (pbVar16 != (byte *)(iVar21 + 0x36d8));
                              }
                              else {
                                local_b8 = strcmp(pcVar14,"btbfake");
                                if (local_b8 == 0) {
                                  local_bc[0] = '\n';
                                  local_bc[1] = '\0';
                                  pbVar16 = (byte *)(iVar21 + 0x36d8);
                                  pbVar18 = (byte *)(iVar21 + 0x36e0);
                                  local_b8 = 0;
                                  do {
                                    pcVar14 = local_bc;
                                    sVar6 = strlen(local_bc);
                                    iVar12 = sprintf(pcVar14 + sVar6,"0x%03x\t",
                                                     (uint)(pbVar16 + (-0x34d8 - iVar21)));
                                    pcVar14 = pcVar14 + sVar6 + iVar12;
                                    pbVar17 = pbVar16 + -8;
                                    do {
                                      pcVar5 = pcVar14;
                                      pbVar20 = pbVar17 + 1;
                                      sprintf(pcVar5,"%02X ",(uint)*pbVar17);
                                      pcVar14 = pcVar5 + 3;
                                      pbVar17 = pbVar20;
                                    } while (pbVar20 != pbVar16);
                                    pcVar14[0] = '\t';
                                    pcVar14[1] = '\0';
                                    pcVar5 = pcVar5 + 4;
                                    pbVar17 = pbVar16;
                                    do {
                                      pbVar20 = pbVar17 + 1;
                                      sprintf(pcVar5,"%02X ",(uint)*pbVar17);
                                      pcVar5 = pcVar5 + 3;
                                      pbVar17 = pbVar20;
                                    } while (pbVar20 != pbVar18);
                                    pcVar5[0] = '\n';
                                    pcVar5[1] = '\0';
                                    pbVar16 = pbVar16 + 0x10;
                                    pbVar18 = pbVar18 + 0x10;
                                  } while (pbVar16 != (byte *)(iVar21 + 0x38d8));
                                }
                                else {
                                  local_b8 = strcmp(pcVar14,"wlrfkmap");
                                  if (local_b8 == 0) {
                                    local_c8 = (char *)0x0;
                                    EFUSE_GetEfuseDefinition(local_b4,0,4,&local_3e);
                                    uVar7 = (uint)DAT_001c9940;
                                    local_a4 = (char *)(uVar7 << 9);
                                    iVar12 = iVar21 + 0xcc4 + uVar7 * 0x200;
                                    pcVar14 = (char *)((uint)local_3e + uVar7 * -0x200);
                                    if (pcVar14 < (char *)0x201) {
                                      DAT_001c9940 = 0;
                                      local_bc[0] = '\n';
                                      local_bc[1] = '\0';
                                      if (pcVar14 != (char *)0x0) goto LAB_00070c92;
                                      pcVar5 = (char *)0x0;
                                    }
                                    else {
                                      DAT_001c9940 = DAT_001c9940 + 1;
                                      local_bc[0] = '\n';
                                      local_bc[1] = '\0';
                                      pcVar14 = (char *)0x200;
LAB_00070c92:
                                      pcVar22 = (char *)0x0;
                                      local_9c = "0x%02x\t";
                                      local_98 = "\t";
                                      do {
                                        pcVar5 = local_bc;
                                        sVar6 = strlen(local_bc);
                                        iVar21 = sprintf(pcVar5 + sVar6,local_9c,
                                                         local_a4 + (int)pcVar22);
                                        pbVar16 = (byte *)(pcVar22 + iVar12 + -1);
                                        pcVar5 = pcVar5 + sVar6 + iVar21;
                                        local_a0 = pcVar22;
                                        do {
                                          pcVar15 = pcVar5;
                                          pbVar16 = pbVar16 + 1;
                                          sprintf(pcVar15,"%02X ",(uint)*pbVar16);
                                          pcVar5 = pcVar15 + 3;
                                        } while (pbVar16 != (byte *)(pcVar22 + iVar12 + 7));
                                        *(undefined2 *)(pcVar15 + 3) = *(undefined2 *)local_98;
                                        pbVar18 = (byte *)(local_a0 + iVar12 + 0x10);
                                        pcVar15 = pcVar15 + 4;
                                        pbVar16 = (byte *)(pcVar22 + iVar12 + 8);
                                        do {
                                          pcVar5 = pcVar15;
                                          pbVar17 = pbVar16 + 1;
                                          sprintf(pcVar5,"%02X ",(uint)*pbVar16);
                                          pcVar15 = pcVar5 + 3;
                                          pbVar16 = pbVar17;
                                        } while (pbVar17 != pbVar18);
                                        pcVar15[0] = '\n';
                                        pcVar15[1] = '\0';
                                        pcVar22 = (char *)((uint)(pcVar22 + 0x10) & 0xffff);
                                      } while (pcVar22 < pcVar14);
                                      pcVar5 = pcVar5 + 4;
                                    }
                                    if (pcVar14 + (int)local_a4 < (char *)(uint)local_3e) {
                                      builtin_strncpy(pcVar5,"\t...more\n",10);
                                    }
                                  }
                                  else {
                                    local_b8 = strcmp(pcVar14,"wlrfkrmap");
                                    iVar12 = local_34;
                                    if (local_b8 == 0) {
                                      if ((local_38 == 0) || (local_34 == 0)) {
                                        if (rtw_drv_log_level < 4) {
                                          local_b8 = -0x16;
                                        }
                                        else {
                                          printk("%s%sRTW: %s: rmap Fail!! Parameters error!\n",
                                                 &_LC2,&_LC2,"rtw_mp_efuse_get");
                                          local_b8 = -0x16;
                                        }
                                      }
                                      else {
                                        uVar7 = simple_strtoul(local_38,auStack_30,0x10);
                                        if (3 < rtw_drv_log_level) {
                                          local_c8 = (char *)(uVar7 & 0xffff);
                                          printk("%s%sRTW: %s: addr=%x\n",&_LC2,&_LC2,
                                                 "rtw_mp_efuse_get");
                                        }
                                        uVar3 = simple_strtoul(iVar12,auStack_30,10);
                                        if (uVar3 == 0) {
                                          if (rtw_drv_log_level < 4) {
                                            local_b8 = -0x16;
                                          }
                                          else {
                                            printk("%s%sRTW: %s: rmap Fail!! cnts error!\n",&_LC2,
                                                   &_LC2,"rtw_mp_efuse_get");
                                            local_b8 = -0x16;
                                          }
                                        }
                                        else {
                                          if (3 < rtw_drv_log_level) {
                                            local_c8 = (char *)(uint)uVar3;
                                            printk("%s%sRTW: %s: cnts=%d\n",&_LC2,&_LC2,
                                                   "rtw_mp_efuse_get");
                                          }
                                          *local_bc = '\0';
                                          pbVar16 = (byte *)((uVar7 & 0xffff) + 0xcc3 + iVar21);
                                          pcVar14 = local_bc;
                                          do {
                                            if (3 < rtw_drv_log_level) {
                                              printk("%s%sRTW: wlrfkrmap = 0x%02x\n",&_LC2,&_LC2,
                                                     pbVar16[1]);
                                            }
                                            pbVar16 = pbVar16 + 1;
                                            sprintf(pcVar14,"0x%02X ",(uint)*pbVar16);
                                            pcVar14 = pcVar14 + 5;
                                          } while (pbVar16 !=
                                                   (byte *)((uVar7 & 0xffff) + iVar21 + 0xcc4 +
                                                           (uint)(ushort)(uVar3 - 1)));
                                        }
                                      }
                                    }
                                    else {
                                      local_b8 = strcmp(pcVar14,"btrfkrmap");
                                      iVar12 = local_34;
                                      if (local_b8 == 0) {
                                        if ((local_38 == 0) || (local_34 == 0)) {
                                          if (rtw_drv_log_level < 4) {
                                            local_b8 = -0x16;
                                          }
                                          else {
                                            printk("%s%sRTW: %s: rmap Fail!! Parameters error!\n",
                                                   &_LC2,&_LC2,"rtw_mp_efuse_get");
                                            local_b8 = -0x16;
                                          }
                                        }
                                        else {
                                          uVar7 = simple_strtoul(local_38,auStack_30,0x10);
                                          if (3 < rtw_drv_log_level) {
                                            local_c8 = (char *)(uVar7 & 0xffff);
                                            printk("%s%sRTW: %s: addr=%x\n",&_LC2,&_LC2,
                                                   "rtw_mp_efuse_get");
                                          }
                                          uVar3 = simple_strtoul(iVar12,auStack_30,10);
                                          if (uVar3 == 0) {
                                            if (rtw_drv_log_level < 4) {
                                              local_b8 = -0x16;
                                            }
                                            else {
                                              printk("%s%sRTW: %s: rmap Fail!! cnts error!\n",&_LC2,
                                                     &_LC2,"rtw_mp_efuse_get");
                                              local_b8 = -0x16;
                                            }
                                          }
                                          else {
                                            if (3 < rtw_drv_log_level) {
                                              local_c8 = (char *)(uint)uVar3;
                                              printk("%s%sRTW: %s: cnts=%d\n",&_LC2,&_LC2,
                                                     "rtw_mp_efuse_get");
                                            }
                                            *local_bc = '\0';
                                            pbVar16 = (byte *)((uVar7 & 0xffff) + 0x34cf + iVar21);
                                            pcVar14 = local_bc;
                                            do {
                                              if (3 < rtw_drv_log_level) {
                                                printk("%s%sRTW: wlrfkrmap = 0x%02x\n",&_LC2,&_LC2,
                                                       pbVar16[1]);
                                              }
                                              pbVar16 = pbVar16 + 1;
                                              sprintf(pcVar14,"0x%02X ",(uint)*pbVar16);
                                              pcVar14 = pcVar14 + 5;
                                            } while (pbVar16 !=
                                                     (byte *)(iVar21 + 0x34d0 + (uVar7 & 0xffff) +
                                                             (uint)(ushort)(uVar3 - 1)));
                                          }
                                        }
                                      }
                                      else {
                                        local_b8 = strcmp(pcVar14,"mask");
                                        iVar12 = local_b4;
                                        if (local_b8 == 0) {
                                          *local_bc = '\0';
                                          uVar7 = rtw_get_efuse_mask_arraylen(local_b4);
                                          rtw_efuse_mask_array(iVar12,local_82);
                                          if (*(char *)(iVar12 + 0x2f4f) == '\x01') {
                                            _rtw_memcpy(local_82,maskfileBuffer,uVar7);
                                          }
                                          pcVar14 = local_bc;
                                          local_bc[0] = '\n';
                                          local_bc[1] = '\0';
                                          sVar6 = strlen(local_bc);
                                          pcVar14 = pcVar14 + sVar6;
                                          for (uVar10 = 0; (uVar10 & 0xffff) < uVar7;
                                              uVar10 = uVar10 + 1) {
                                            sprintf(pcVar14,"0x%02X\n",(uint)local_82[uVar10]);
                                            pcVar14 = pcVar14 + 5;
                                          }
                                        }
                                        else {
                                          local_b8 = strcmp(pcVar14,"btmask");
                                          iVar12 = local_b4;
                                          if (local_b8 == 0) {
                                            *local_bc = '\0';
                                            uVar7 = rtw_get_bt_efuse_mask_arraylen(local_b4);
                                            rtw_bt_efuse_mask_array(iVar12,local_82);
                                            if (*(char *)(iVar12 + 0x2f50) == '\x01') {
                                              _rtw_memcpy(local_82,btmaskfileBuffer,uVar7);
                                            }
                                            pcVar14 = local_bc;
                                            local_bc[0] = '\n';
                                            local_bc[1] = '\0';
                                            sVar6 = strlen(local_bc);
                                            pcVar14 = pcVar14 + sVar6;
                                            for (uVar10 = 0; (uVar10 & 0xffff) < uVar7;
                                                uVar10 = uVar10 + 1) {
                                              sprintf(pcVar14,"0x%02X\n",(uint)local_82[uVar10]);
                                              pcVar14 = pcVar14 + 5;
                                            }
                                          }
                                          else {
                                            builtin_strncpy(local_bc,"Command not found!",0x13);
                                            local_b8 = 0;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                goto LAB_0006fb04;
              }
              local_c8 = (char *)0x0;
              EFUSE_GetEfuseDefinition(local_b4,1,1,&local_3e);
              if (3 < rtw_drv_log_level) {
                printk("%s%sRTW: Real content len = %d\n",&_LC2,&_LC2,local_3e);
              }
              local_c8 = local_b0;
              iVar12 = rtw_efuse_bt_access(local_b4,0,0,local_3e);
              pcVar14 = local_bc;
              if (iVar12 == 0) {
                if (rtw_drv_log_level < 4) {
                  local_b8 = -0xe;
                }
                else {
                  printk("%s%sRTW: %s: rtw_efuse_access Fail!!\n",&_LC2,&_LC2,"rtw_mp_efuse_get");
                  local_b8 = -0xe;
                }
                goto LAB_0006fb04;
              }
              sVar6 = strlen(local_bc);
              _rtw_memset(pcVar14,0,sVar6);
              local_9c = (char *)((uint)DAT_001c993f * 0x200);
              pcVar5 = local_b0 + (int)local_9c;
              local_a0 = (char *)((uint)local_3e + (uint)DAT_001c993f * -0x200);
              local_b0 = pcVar5;
              if (local_a0 < (char *)0x201) {
                DAT_001c993f = 0;
                local_bc[0] = '\n';
                local_bc[1] = '\0';
                pcVar14 = (char *)0x0;
                if (local_a0 != (char *)0x0) goto LAB_0007034e;
              }
              else {
                DAT_001c993f = DAT_001c993f + 1;
                pcVar14[0] = '\n';
                pcVar14[1] = '\0';
                local_a0 = (char *)0x200;
LAB_0007034e:
                pcVar22 = (char *)0x0;
                local_98 = "0x%02x\t";
                local_8c = &_LC145;
                do {
                  pcVar14 = local_bc;
                  sVar6 = strlen(local_bc);
                  iVar12 = sprintf(pcVar14 + sVar6,local_98,local_9c + (int)pcVar22);
                  pbVar16 = (byte *)(pcVar22 + -1 + (int)pcVar5);
                  pcVar14 = pcVar14 + sVar6 + iVar12;
                  local_a4 = pcVar22;
                  do {
                    pcVar15 = pcVar14;
                    pbVar16 = pbVar16 + 1;
                    sprintf(pcVar15,"%02X ",(uint)*pbVar16);
                    pcVar14 = pcVar15 + 3;
                  } while (pbVar16 != (byte *)(pcVar5 + 7 + (int)pcVar22));
                  *(undefined2 *)(pcVar15 + 3) = *local_8c;
                  pbVar18 = (byte *)(pcVar5 + 0x10 + (int)local_a4);
                  pcVar15 = pcVar15 + 4;
                  pbVar16 = (byte *)(pcVar22 + 8 + (int)pcVar5);
                  do {
                    pcVar14 = pcVar15;
                    pbVar17 = pbVar16 + 1;
                    sprintf(pcVar14,"%02X ",(uint)*pbVar16);
                    pcVar15 = pcVar14 + 3;
                    pbVar16 = pbVar17;
                  } while (pbVar18 != pbVar17);
                  pcVar15[0] = '\n';
                  pcVar15[1] = '\0';
                  pcVar22 = (char *)((uint)(pcVar22 + 0x10) & 0xffff);
                } while (pcVar22 < local_a0);
                pcVar14 = pcVar14 + 4;
              }
              pcVar5 = (char *)(uint)local_3e;
              if (local_9c + (int)local_a0 < pcVar5) {
                sprintf(pcVar14,"\t...more (left:%d/%d)\n",
                        (int)pcVar5 - (int)(local_9c + (int)local_a0),(int)pcVar5);
              }
              goto LAB_0006fb04;
            }
            local_c8 = (char *)0x0;
            EFUSE_GetEfuseDefinition(local_b4,0,1,&local_3e);
            if (3 < rtw_drv_log_level) {
              printk("%s%sRTW: Real content len = %d\n",&_LC2,&_LC2,local_3e);
            }
            local_c8 = local_b0;
            iVar12 = rtw_efuse_access(local_b4,0,0,local_3e);
            pcVar14 = local_bc;
            if (iVar12 == 0) {
              if (rtw_drv_log_level < 4) {
                local_b8 = -0xe;
              }
              else {
                printk("%s%sRTW: %s: rtw_efuse_access Fail!!\n",&_LC2,&_LC2,"rtw_mp_efuse_get");
                local_b8 = -0xe;
              }
              goto LAB_0006fb04;
            }
            sVar6 = strlen(local_bc);
            _rtw_memset(pcVar14,0,sVar6);
            local_9c = (char *)((uint)DAT_001c993e * 0x200);
            pcVar5 = local_b0 + (int)local_9c;
            local_a0 = (char *)((uint)local_3e + (uint)DAT_001c993e * -0x200);
            local_b0 = pcVar5;
            if (local_a0 < (char *)0x201) {
              DAT_001c993e = 0;
              local_bc[0] = '\n';
              local_bc[1] = '\0';
              pcVar14 = (char *)0x0;
              if (local_a0 != (char *)0x0) goto LAB_0007017e;
            }
            else {
              DAT_001c993e = DAT_001c993e + 1;
              pcVar14[0] = '\n';
              pcVar14[1] = '\0';
              local_a0 = (char *)0x200;
LAB_0007017e:
              pcVar22 = (char *)0x0;
              local_98 = "0x%02x\t";
              local_8c = &_LC145;
              do {
                pcVar14 = local_bc;
                sVar6 = strlen(local_bc);
                iVar12 = sprintf(pcVar14 + sVar6,local_98,local_9c + (int)pcVar22);
                pbVar16 = (byte *)(pcVar22 + -1 + (int)pcVar5);
                pcVar14 = pcVar14 + sVar6 + iVar12;
                local_a4 = pcVar22;
                do {
                  pcVar15 = pcVar14;
                  pbVar16 = pbVar16 + 1;
                  sprintf(pcVar15,"%02X ",(uint)*pbVar16);
                  pcVar14 = pcVar15 + 3;
                } while ((byte *)(pcVar5 + 7 + (int)pcVar22) != pbVar16);
                *(undefined2 *)(pcVar15 + 3) = *local_8c;
                pbVar18 = (byte *)(pcVar5 + 0x10 + (int)local_a4);
                pcVar15 = pcVar15 + 4;
                pbVar16 = (byte *)(pcVar22 + 8 + (int)pcVar5);
                do {
                  pcVar14 = pcVar15;
                  pbVar17 = pbVar16 + 1;
                  sprintf(pcVar14,"%02X ",(uint)*pbVar16);
                  pcVar15 = pcVar14 + 3;
                  pbVar16 = pbVar17;
                } while (pbVar17 != pbVar18);
                pcVar15[0] = '\n';
                pcVar15[1] = '\0';
                pcVar22 = (char *)((uint)(pcVar22 + 0x10) & 0xffff);
              } while (pcVar22 < local_a0);
              pcVar14 = pcVar14 + 4;
            }
            pcVar5 = (char *)(uint)local_3e;
            if (local_a0 + (int)local_9c < pcVar5) {
              sprintf(pcVar14,"\t...more (left:%d/%d)\n",
                      (int)pcVar5 - (int)(local_a0 + (int)local_9c),(int)pcVar5);
            }
            goto LAB_0006fb04;
          }
          local_c8 = (char *)0x0;
          EFUSE_GetEfuseDefinition(local_b4,0,4,&local_3e);
          iVar12 = rtw_efuse_mask_map_read(iVar12,0,local_3e,iVar21 + 0x8c4);
          if (iVar12 == 0) {
            if (rtw_drv_log_level < 4) {
              local_b8 = -0xe;
            }
            else {
              printk("%s%sRTW: %s: read realmap Fail!!\n",&_LC2,&_LC2,"rtw_mp_efuse_get");
              local_b8 = -0xe;
            }
            goto LAB_0006fb04;
          }
          local_a0 = (char *)((uint)DAT_001c993d * 0x200);
          pcVar14 = local_a0 + iVar21 + 0x8c4;
          local_a4 = (char *)((uint)local_3e + (uint)DAT_001c993d * -0x200);
          if (local_a4 < (char *)0x201) {
            DAT_001c993d = 0;
            local_bc[0] = '\n';
            local_bc[1] = '\0';
            pcVar5 = (char *)0x0;
            if (local_a4 != (char *)0x0) goto LAB_0006fcec;
          }
          else {
            DAT_001c993d = DAT_001c993d + 1;
            local_bc[0] = '\n';
            local_bc[1] = '\0';
            local_a4 = (char *)0x200;
LAB_0006fcec:
            pcVar22 = (char *)0x0;
            local_9c = "0x%02x\t";
            local_98 = "\t";
            do {
              pcVar5 = local_bc;
              sVar6 = strlen(local_bc);
              iVar12 = sprintf(pcVar5 + sVar6,local_9c,local_a0 + (int)pcVar22);
              pbVar16 = (byte *)(pcVar22 + -1 + (int)pcVar14);
              pcVar5 = pcVar5 + sVar6 + iVar12;
              do {
                pcVar15 = pcVar5;
                pbVar16 = pbVar16 + 1;
                sprintf(pcVar15,"%02X ",(uint)*pbVar16);
                pcVar5 = pcVar15 + 3;
              } while ((byte *)(pcVar14 + 7 + (int)pcVar22) != pbVar16);
              *(undefined2 *)(pcVar15 + 3) = *(undefined2 *)local_98;
              pcVar15 = pcVar15 + 4;
              pbVar16 = (byte *)(pcVar22 + 8 + (int)pcVar14);
              do {
                pcVar5 = pcVar15;
                pbVar18 = pbVar16 + 1;
                sprintf(pcVar5,"%02X ",(uint)*pbVar16);
                pcVar15 = pcVar5 + 3;
                pbVar16 = pbVar18;
              } while ((byte *)(pcVar22 + (int)(pcVar14 + 0x10)) != pbVar18);
              pcVar15[0] = '\n';
              pcVar15[1] = '\0';
              pcVar22 = (char *)((uint)(pcVar22 + 0x10) & 0xffff);
            } while (pcVar22 < local_a4);
            pcVar5 = pcVar5 + 4;
          }
          pcVar14 = (char *)(uint)local_3e;
          if (local_a0 + (int)local_a4 < pcVar14) {
            sprintf(pcVar5,"\t...more (left:%d/%d)\n",(int)pcVar14 - (int)(local_a0 + (int)local_a4)
                    ,(int)pcVar14);
          }
        }
      }
    }
    else {
      __memzero(local_bc + (uVar13 - uVar7),uVar7);
      local_b8 = -0xe;
      local_94 = 0xb;
      local_90 = 3;
    }
  }
LAB_0006fb04:
  _rtw_mfree(local_a8,0x400);
  if (local_b0 != (char *)0x0) {
    _rtw_mfree(local_b0,0x400);
  }
LAB_0006fb1c:
  if (local_b8 == 0) {
    sVar6 = strlen(local_bc);
    *(short *)(local_ac + 1) = (short)sVar6;
  }
  iVar12 = local_b4;
  if (*(char *)(local_b4 + 0x2a9d) == '\0') {
    rtw_pm_set_ips(local_b4,local_90);
    rtw_pm_set_lps(iVar12,local_94);
  }
  return local_b8;
}
