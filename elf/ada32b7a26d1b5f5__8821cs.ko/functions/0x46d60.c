// 功能：实现 dump_txpwr_lmt：输出日志或调试信息；调用 mutex_lock_interruptible、_dump_regd_exc_list、printk、seq_printf、dbg_rtw_malloc，使用字符串 "%s%sRTW: "，并访问全局量 LAB_00046dac，根据条件分支处理。
// 名称：dump_txpwr_lmt
// 地址：0x46d60
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void dump_txpwr_lmt(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int extraout_r1;
  int iVar11;
  uint uVar12;
  undefined *puVar13;
  byte bVar14;
  int iVar15;
  char *pcVar16;
  undefined1 *puVar17;
  uint uVar18;
  undefined4 *puVar19;
  int iVar20;
  int *piVar21;
  undefined4 *puVar22;
  char *pcVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  bool bVar27;
  bool bVar28;
  bool bVar29;
  uint local_ec;
  uint local_e4;
  uint local_d4;
  uint local_c8;
  uint local_c4;
  uint local_b0;
  uint local_90;
  uint local_78;
  int *local_74;
  uint local_6c;
  char acStack_48 [16];
  char acStack_38 [20];

  iVar11 = *(int *)(param_2 + 0x14);
  iVar20 = iVar11 + 0x670;
  iVar15 = *(int *)(param_2 + 0x4558);
  mutex_lock_interruptible(iVar11 + 0xa94);
  _dump_regd_exc_list(param_1,iVar20);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: \n",&_LC0,&_LC0);
    }
  }
  else {
    seq_printf(param_1,&_LC16);
  }
  if (*(byte *)(iVar11 + 0xab4) == 0) goto LAB_00046dac;
  iVar2 = dbg_rtw_malloc((uint)*(byte *)(iVar11 + 0xab4) << 2,1,"dump_txpwr_lmt",0x776);
  if (iVar2 == 0) {
    if (1 < rtw_drv_log_level) {
      printk("%s%sRTW: ERROR %s alloc fail\n",&_LC0,&_LC0,"dump_txpwr_lmt");
    }
    goto LAB_00046dac;
  }
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: txpwr_lmt_2g_cck_ofdm_state:0x%02x\n",&_LC0,&_LC0,
             *(undefined1 *)(iVar11 + 0xac0));
    }
    bVar14 = *(byte *)(*(int *)(param_2 + 0x14) + 1);
    bVar29 = 8 < bVar14;
    if (bVar14 != 9) {
      bVar29 = bVar14 != 6;
    }
    if (bVar29 && (bVar14 != 9 && bVar14 != 7)) goto LAB_00046f30;
LAB_00046eba:
    if ((rtw_drv_log_level == 0) ||
       (printk("%s%sRTW: txpwr_lmt_5g_cck_ofdm_state:0x%02x\n",&_LC0,&_LC0,
               *(undefined1 *)(iVar11 + 0xac1)), rtw_drv_log_level == 0)) goto LAB_00046e54;
    printk("%s%sRTW: txpwr_lmt_5g_20_40_ref:0x%02x\n",&_LC0,&_LC0,*(undefined1 *)(iVar11 + 0xac2));
LAB_00047a0a:
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: \n",&_LC0,&_LC0);
    }
  }
  else {
    seq_printf(param_1,"txpwr_lmt_2g_cck_ofdm_state:0x%02x\n",*(undefined1 *)(iVar11 + 0xac0));
    bVar14 = *(byte *)(*(int *)(param_2 + 0x14) + 1);
    bVar29 = 8 < bVar14;
    if (bVar14 != 9) {
      bVar29 = bVar14 != 6;
    }
    if (bVar29 && (bVar14 != 9 && bVar14 != 7)) {
LAB_00046f30:
      if ((byte)(bVar14 - 8) < 0x1e) {
        if ((0x3800ff8dU >> (uint)(byte)(bVar14 - 8) & 1) != 0) {
LAB_00046f4e:
          if (param_1 == 0) goto LAB_00046eba;
          goto LAB_00046e20;
        }
      }
      else if ((byte)(bVar14 - 0x2a) < 6) goto LAB_00046f4e;
      if (param_1 == 0) goto LAB_00047a0a;
    }
    else {
LAB_00046e20:
      seq_printf(param_1,"txpwr_lmt_5g_cck_ofdm_state:0x%02x\n",*(undefined1 *)(iVar11 + 0xac1));
      seq_printf(param_1,"txpwr_lmt_5g_20_40_ref:0x%02x\n",*(undefined1 *)(iVar11 + 0xac2));
    }
    seq_printf(param_1,&_LC16);
  }
LAB_00046e54:
  local_ec = 0;
  do {
    iVar3 = hal_is_band_support(param_2,local_ec & 0xff);
    if (iVar3 == 0) {
LAB_00046f78:
      if (1 < (int)(local_ec + 1)) break;
    }
    else {
      if (local_ec == 0) {
        local_78 = *(byte *)(iVar15 + 0x1040d) & 0xf;
      }
      else {
        local_78 = (uint)(*(byte *)(iVar15 + 0x1040d) >> 4);
      }
      local_74 = (int *)(center_chs_5g_by_bw + 4);
      local_b0 = 0;
      bVar29 = false;
      do {
        if (local_ec == 0) {
          local_6c = 0xe;
        }
        else {
          local_6c = (uint)*(byte *)(local_74 + -1);
          if (local_6c == 0) {
            warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_rf.c",0x798);
            goto LAB_00046f78;
          }
        }
        local_d4 = 0;
        bVar28 = false;
        do {
          if (local_d4 != 0 || local_ec != 1) {
            if (local_d4 < 2 && 0 < (int)local_b0) {
LAB_0004790c:
              if (3 < (int)(local_d4 + 1)) break;
            }
            else {
              bVar27 = bVar29;
              if (local_d4 != 2) {
                bVar27 = false;
              }
              if (!bVar27) {
                if (bVar28) {
                  cVar1 = *(char *)(*(int *)(param_2 + 0x14) + 1);
                  uVar12 = (uint)(byte)(cVar1 - 6);
                  if (uVar12 < 0x20) {
                    if ((0xe003fe3fU >> uVar12 & 1) == 0) break;
                  }
                  else if (5 < (byte)(cVar1 - 0x2aU)) break;
                }
                local_c8 = 0;
                do {
                  uVar12 = local_c8 + 1;
                  if ((int)(uint)*(byte *)(iVar15 + 0x33c) < (int)uVar12) {
LAB_00047050:
                    if (3 < (int)uVar12) goto LAB_0004790c;
                  }
                  else {
                    if (0 < (int)local_c8 && (local_ec == 0 && local_d4 == 0)) {
                      if (((int)(uint)*(byte *)(iVar11 + 0xac0) >> (local_c8 & 0xff) & 1U) != 0) {
                        bVar27 = false;
LAB_00047024:
                        if (local_d4 == 0) {
                          local_e4 = local_d4;
                        }
                        else {
LAB_0004702c:
                          if (bVar27) {
                            local_e4 = 1;
                          }
                          else {
                            if (local_d4 != 2) goto LAB_00047040;
                            local_e4 = local_c8 + 2;
                          }
                        }
                        goto LAB_00047128;
                      }
                      goto LAB_00047050;
                    }
                    bVar27 = local_d4 == 1;
                    if (0 < (int)local_c8 && bVar27) {
                      if (local_ec == 0) {
                        if (((uint)*(byte *)(iVar11 + 0xac0) & 0x10 << (local_c8 & 0xff)) == 0)
                        goto LAB_00047050;
                      }
                      else if (local_ec == 1) {
                        if (((uint)*(byte *)(iVar11 + 0xac1) & 0x10 << (local_c8 & 0xff)) == 0)
                        goto LAB_00047050;
                        if (local_b0 < 2) {
                          bVar27 = true;
                          goto LAB_000470f2;
                        }
                        local_e4 = local_ec;
                        goto LAB_00047128;
                      }
                      local_e4 = 1;
LAB_00047128:
                      if (param_1 == 0) {
                        if (rtw_drv_log_level != 0) {
                          if ((int)local_b0 < 7) {
                            pcVar16 = (&_ch_width_str)[local_b0];
                          }
                          else {
                            pcVar16 = "CHANNEL_WIDTH_MAX";
                          }
                          puVar13 = (&_txpwr_lmt_rs_str)[local_d4];
                          uVar26 = uVar12;
                          printk("%s%sRTW: [%s][%s][%s][%uT]\n",&_LC0,&_LC0,
                                 *(undefined4 *)(_band_str + local_ec * 4),pcVar16,puVar13,uVar12);
                          if (rtw_drv_log_level != 0) {
                            printk("%s%sRTW: %3s ",&_LC0,&_LC0,&_LC63,pcVar16,puVar13,uVar26);
                          }
                        }
                      }
                      else {
                        if ((int)local_b0 < 7) {
                          pcVar16 = (&_ch_width_str)[local_b0];
                        }
                        else {
                          pcVar16 = "CHANNEL_WIDTH_MAX";
                        }
                        seq_printf(param_1,"[%s][%s][%s][%uT]\n",
                                   *(undefined4 *)(_band_str + local_ec * 4),pcVar16,
                                   (&_txpwr_lmt_rs_str)[local_d4],uVar12);
                        seq_printf(param_1,&_LC64,&_LC63);
                      }
                      iVar3 = iVar11 + 0xaac;
                      piVar21 = (int *)*(int *)(iVar11 + 0xaac);
                      while (iVar4 = rtw_end_of_queue_search(iVar3,piVar21), iVar4 == 0) {
                        iVar4 = *piVar21;
                        sVar5 = strlen((char *)(piVar21 + 0x2be));
                        if (sVar5 < 6) {
                          sVar5 = 6 - sVar5;
                        }
                        else {
                          sVar5 = 1;
                        }
                        sprintf(acStack_38,"%%%zus%%s ",sVar5);
                        iVar6 = rtw_rfctl_is_current_txpwr_lmt(iVar20,piVar21 + 0x2be);
                        if (iVar6 == 0) {
                          puVar17 = &_LC0;
                        }
                        else {
                          puVar17 = &_LC51;
                        }
                        snprintf(acStack_48,0x10,acStack_38,(int)puVar17);
                        if (param_1 == 0) {
                          if (rtw_drv_log_level != 0) {
                            printk(&_LC67,acStack_48);
                          }
                        }
                        else {
                          seq_printf(param_1,&_LC68,acStack_48);
                        }
                        piVar21 = (int *)iVar4;
                      }
                      sVar5 = strlen("WW");
                      if (sVar5 < 6) {
                        sVar5 = 6 - sVar5;
                      }
                      else {
                        sVar5 = 1;
                      }
                      sprintf(acStack_38,"%%%zus%%s ",sVar5);
                      iVar4 = rtw_rfctl_is_current_txpwr_lmt(iVar20,&DAT_00145758);
                      puVar17 = &_LC51;
                      if (iVar4 == 0) {
                        puVar17 = &_LC0;
                      }
                      snprintf(acStack_48,0x10,acStack_38,(int)puVar17);
                      if (param_1 == 0) {
                        if (rtw_drv_log_level != 0) {
                          printk(&_LC67,acStack_48);
                        }
                        if (local_78 != 0) goto LAB_00047326;
LAB_00047362:
                        if (rtw_drv_log_level == 0) {
                          if (local_6c == 0) goto LAB_00047050;
LAB_0004747a:
                          local_90 = 0;
                          do {
                            if (local_ec != 0) {
                              if (((local_b0 & 0xff) < 4) && (local_90 < *(byte *)(local_74 + -1)))
                              {
                                uVar26 = (uint)*(byte *)(*local_74 + local_90);
                                goto LAB_000474d2;
                              }
LAB_000474fc:
                              warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_rf.c",0x817
                                                );
                              break;
                            }
                            uVar26 = local_90 + 1 & 0xff;
LAB_000474d2:
                            if (uVar26 == 0) goto LAB_000474fc;
                            if (param_1 == 0) {
                              if (rtw_drv_log_level != 0) {
                                printk("%s%sRTW: %3u ",&_LC0,&_LC0,uVar26);
                              }
                            }
                            else {
                              seq_printf(param_1,&_LC74,uVar26);
                            }
                            piVar21 = (int *)*(int *)(iVar11 + 0xaac);
                            while (iVar4 = rtw_end_of_queue_search(iVar3,piVar21), iVar4 == 0) {
                              iVar4 = *piVar21;
                              uVar9 = phy_get_txpwr_lmt(param_2,piVar21 + 0x2be,local_ec,local_b0,
                                                        local_d4 & 0xff,local_c8 & 0xff,uVar26,0);
                              sVar5 = strlen((char *)(piVar21 + 0x2be));
                              txpwr_idx_get_dbm_str
                                        (uVar9,*(undefined1 *)(iVar15 + 0x10417),
                                         *(undefined1 *)(iVar15 + 0x10418),sVar5,acStack_48,0x10);
                              if (param_1 == 0) {
                                if (rtw_drv_log_level != 0) {
                                  printk(&_LC75,acStack_48);
                                }
                              }
                              else {
                                seq_printf(param_1,&_LC76,acStack_48);
                              }
                              piVar21 = (int *)iVar4;
                            }
                            uVar24 = local_d4 & 0xff;
                            uVar18 = local_c8 & 0xff;
                            uVar9 = phy_get_txpwr_lmt(param_2,&DAT_00145758,local_ec,local_b0,uVar24
                                                      ,uVar18,uVar26,0);
                            sVar5 = strlen("WW");
                            txpwr_idx_get_dbm_str
                                      (uVar9,*(undefined1 *)(iVar15 + 0x10417),
                                       *(undefined1 *)(iVar15 + 0x10418),sVar5,acStack_48,0x10);
                            if (param_1 == 0) {
                              if (rtw_drv_log_level != 0) {
                                printk(&_LC75,acStack_48);
                              }
                            }
                            else {
                              seq_printf(param_1,&_LC76,acStack_48);
                            }
                            if (local_78 != 0) {
                              local_c4 = 0;
                              iVar4 = iVar2;
                              do {
                                uVar25 = local_c4 & 0xff;
                                cVar1 = phy_get_target_txpwr
                                                  (param_2,local_ec & 0xff,uVar25,local_e4);
                                if (param_1 == 0) {
                                  if (rtw_drv_log_level != 0) {
                                    printk(&_LC69);
                                  }
                                }
                                else {
                                  seq_printf(param_1,&_LC70);
                                }
                                iVar6 = 0;
                                puVar22 = *(undefined4 **)(iVar11 + 0xaac);
                                while (iVar8 = rtw_end_of_queue_search(iVar3,puVar22), iVar8 == 0) {
                                  puVar19 = (undefined4 *)*puVar22;
                                  uVar10 = phy_get_txpwr_lmt_diff
                                                     (param_2,puVar22 + 0x2be,local_ec,local_b0,
                                                      uVar25,local_e4 & 0xff,uVar24,uVar18,uVar26,0)
                                  ;
                                  if (uVar10 == *(byte *)(iVar15 + 0x10417)) {
                                    *(byte *)(iVar4 + iVar6 * 4) = *(byte *)(iVar15 + 0x10417);
                                    if (param_1 == 0) {
                                      if (rtw_drv_log_level != 0) {
                                        printk(&_LC77,&_LC36);
                                      }
                                    }
                                    else {
                                      seq_printf(param_1,&_LC64,&_LC36);
                                    }
                                  }
                                  else {
                                    *(char *)(iVar4 + iVar6 * 4) = (char)uVar10 + cVar1;
                                    if (param_1 == 0) {
                                      if (rtw_drv_log_level != 0) {
                                        printk(&_LC78,uVar10);
                                      }
                                    }
                                    else {
                                      seq_printf(param_1,&_LC79,uVar10);
                                    }
                                  }
                                  iVar6 = iVar6 + 1;
                                  puVar22 = puVar19;
                                }
                                uVar25 = phy_get_txpwr_lmt_diff
                                                   (param_2,&DAT_00145758,local_ec,local_b0,uVar25,
                                                    local_e4 & 0xff,uVar24,uVar18,uVar26,0);
                                if (uVar25 == *(byte *)(iVar15 + 0x10417)) {
                                  if (param_1 == 0) {
                                    if (rtw_drv_log_level != 0) {
                                      printk(&_LC77,&_LC36);
                                    }
                                  }
                                  else {
                                    seq_printf(param_1,&_LC64,&_LC36);
                                  }
                                }
                                else if (param_1 == 0) {
                                  if (rtw_drv_log_level != 0) {
                                    printk(&_LC78,uVar25);
                                  }
                                }
                                else {
                                  seq_printf(param_1,&_LC79,uVar25);
                                }
                                local_c4 = local_c4 + 1;
                              } while ((local_c4 != 4) &&
                                      (iVar4 = iVar4 + 1, (int)local_c4 < (int)local_78));
                            }
                            if ((1 < local_78) && (*(char *)(iVar11 + 0xab4) != '\0')) {
                              iVar4 = 0;
                              do {
                                pcVar23 = (char *)(iVar2 + iVar4 * 4);
                                iVar6 = 0;
                                pcVar16 = pcVar23;
                                do {
                                  if ((int)local_78 <= iVar6) goto LAB_00047866;
                                  cVar1 = *pcVar16;
                                  iVar6 = iVar6 + 1;
                                  __aeabi_idivmod(iVar6,local_78);
                                  if (pcVar23[extraout_r1] != cVar1) goto LAB_000478ac;
                                  pcVar16 = pcVar16 + 1;
                                } while (iVar6 != 4);
                                if (local_78 < 5) {
LAB_00047866:
                                  if (param_1 == 0) {
                                    if (rtw_drv_log_level != 0) {
                                      printk(&_LC80);
                                    }
                                  }
                                  else {
                                    seq_printf(param_1,&_LC81);
                                  }
                                }
                                else {
LAB_000478ac:
                                  if (param_1 == 0) {
                                    if (rtw_drv_log_level != 0) {
                                      printk(&_LC82);
                                    }
                                  }
                                  else {
                                    seq_printf(param_1,&_LC83);
                                  }
                                }
                                iVar4 = iVar4 + 1;
                              } while (iVar4 < (int)(uint)*(byte *)(iVar11 + 0xab4));
                            }
                            if (param_1 == 0) {
                              if (rtw_drv_log_level != 0) {
                                printk(&_LC15);
                              }
                            }
                            else {
                              seq_printf(param_1,&_LC16);
                            }
                            local_90 = local_90 + 1 & 0xff;
                          } while (local_90 < local_6c);
                          if (param_1 != 0) goto LAB_00047516;
                        }
                        else {
                          printk(&_LC15);
                          if (local_6c != 0) goto LAB_0004747a;
                        }
                        if (rtw_drv_log_level != 0) {
                          printk("%s%sRTW: \n",&_LC0,&_LC0);
                        }
                      }
                      else {
                        seq_printf(param_1,&_LC68,acStack_48);
                        if (local_78 != 0) {
LAB_00047326:
                          iVar4 = 0x41;
                          do {
                            if (param_1 == 0) {
                              if (rtw_drv_log_level != 0) {
                                printk(&_LC69);
                              }
                            }
                            else {
                              seq_printf(param_1,&_LC70);
                            }
                            piVar21 = (int *)*(int *)(iVar11 + 0xaac);
                            while (iVar6 = rtw_end_of_queue_search(iVar3,piVar21), iVar6 == 0) {
                              iVar6 = *piVar21;
                              if (param_1 == 0) {
                                if (rtw_drv_log_level != 0) {
                                  iVar7 = rtw_rfctl_is_current_txpwr_lmt(iVar20,piVar21 + 0x2be);
                                  iVar8 = iVar4;
                                  if (iVar7 == 0) {
                                    iVar8 = 0x20;
                                  }
                                  printk(&_LC71,iVar8);
                                }
                              }
                              else {
                                iVar7 = rtw_rfctl_is_current_txpwr_lmt(iVar20,piVar21 + 0x2be);
                                iVar8 = iVar4;
                                if (iVar7 == 0) {
                                  iVar8 = 0x20;
                                }
                                seq_printf(param_1,&_LC72,iVar8);
                              }
                              piVar21 = (int *)iVar6;
                            }
                            if (param_1 == 0) {
                              if (rtw_drv_log_level != 0) {
                                iVar8 = rtw_rfctl_is_current_txpwr_lmt(iVar20,&DAT_00145758);
                                iVar6 = iVar4;
                                if (iVar8 == 0) {
                                  iVar6 = 0x20;
                                }
                                printk(&_LC71,iVar6);
                              }
                            }
                            else {
                              iVar8 = rtw_rfctl_is_current_txpwr_lmt(iVar20,&DAT_00145758);
                              iVar6 = iVar4;
                              if (iVar8 == 0) {
                                iVar6 = 0x20;
                              }
                              seq_printf(param_1,&_LC72,iVar6);
                            }
                          } while ((iVar4 != 0x44) && (iVar4 = iVar4 + 1, local_78 + 0x41 != iVar4))
                          ;
                          if (param_1 == 0) goto LAB_00047362;
                        }
                        seq_printf(param_1,&_LC16);
                        if (local_6c != 0) goto LAB_0004747a;
LAB_00047516:
                        seq_printf(param_1,&_LC16);
                      }
                      goto LAB_00047050;
                    }
                    if (1 < local_b0 || local_ec != 1) goto LAB_00047024;
LAB_000470f2:
                    if (*(char *)(iVar11 + 0xac2) == '\x02') {
                      if (local_d4 == 2) goto LAB_00047050;
                      if (bVar27) {
                        local_e4 = 1;
                        goto LAB_00047128;
                      }
LAB_00047040:
                      if (bVar28) {
                        local_e4 = local_c8 + 6;
                        goto LAB_00047128;
                      }
                      if (1 < rtw_drv_log_level) {
                        printk("%s%sRTW: ERROR %s invalid tlrs %u\n",&_LC0,&_LC0,"dump_txpwr_lmt",
                               local_d4);
                      }
                      goto LAB_00047050;
                    }
                    if ((*(char *)(iVar11 + 0xac2) != '\x01') || (!bVar28)) goto LAB_0004702c;
                    if (3 < (int)uVar12) goto LAB_000479ce;
                  }
                  local_c8 = uVar12;
                } while( true );
              }
            }
          }
          bVar28 = local_d4 == 2;
          local_d4 = local_d4 + 1;
        } while (!bVar28 || local_ec != 0);
LAB_000479ce:
        local_b0 = local_b0 + 1;
        if (local_b0 == 3) goto LAB_00046f78;
        bVar29 = local_b0 == 2;
        local_74 = local_74 + 2;
      } while (!bVar29 || local_ec != 0);
    }
    local_ec = local_ec + 1;
  } while( true );
  dbg_rtw_mfree(iVar2,(uint)*(byte *)(iVar11 + 0xab4) << 2,1,"dump_txpwr_lmt",0x863);
LAB_00046dac:
  mutex_unlock(iVar11 + 0xa94);
  return;
}
