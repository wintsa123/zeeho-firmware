// 功能：实现 dump_txpwr_lmt：输出日志或调试信息；调用 mutex_lock_interruptible、_dump_regd_exc_list、printk、seq_printf、_rtw_malloc，使用字符串 "%s%sRTW: "，并访问全局量 LAB_00046e16，根据条件分支处理。
// 名称：dump_txpwr_lmt
// 地址：0x46dca
// 组件：8733bs.ko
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
  uint uVar14;
  byte bVar15;
  int iVar16;
  char *pcVar17;
  undefined1 *puVar18;
  uint uVar19;
  undefined4 *puVar20;
  int iVar21;
  int *piVar22;
  undefined4 *puVar23;
  char *pcVar24;
  uint uVar25;
  uint uVar26;
  bool bVar27;
  bool bVar28;
  bool bVar29;
  uint local_e4;
  uint local_dc;
  uint local_cc;
  uint local_c0;
  uint local_bc;
  uint local_a8;
  uint local_88;
  uint local_74;
  int *local_70;
  uint local_68;
  char acStack_48 [16];
  char acStack_38 [20];

  iVar11 = *(int *)(param_2 + 0x14);
  iVar21 = iVar11 + 0x668;
  iVar16 = *(int *)(param_2 + 0x44f0);
  mutex_lock_interruptible(iVar11 + 0xa8c);
  _dump_regd_exc_list(param_1,iVar21);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: \n",&_LC0,&_LC0);
    }
  }
  else {
    seq_printf(param_1,&_LC46);
  }
  if (*(byte *)(iVar11 + 0xaac) == 0) goto LAB_00046e16;
  iVar2 = _rtw_malloc((uint)*(byte *)(iVar11 + 0xaac) << 2);
  if (iVar2 == 0) {
    if (1 < rtw_drv_log_level) {
      printk("%s%sRTW: ERROR %s alloc fail\n",&_LC0,&_LC0,"dump_txpwr_lmt");
    }
    goto LAB_00046e16;
  }
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: txpwr_lmt_2g_cck_ofdm_state:0x%02x\n",&_LC0,&_LC0,
             *(undefined1 *)(iVar11 + 0xab8));
    }
    bVar15 = *(byte *)(*(int *)(param_2 + 0x14) + 1);
    bVar29 = 8 < bVar15;
    if (bVar15 != 9) {
      bVar29 = bVar15 != 6;
    }
    if (bVar29 && (bVar15 != 9 && bVar15 != 7)) goto LAB_00046f8c;
LAB_00046f16:
    if ((rtw_drv_log_level == 0) ||
       (printk("%s%sRTW: txpwr_lmt_5g_cck_ofdm_state:0x%02x\n",&_LC0,&_LC0,
               *(undefined1 *)(iVar11 + 0xab9)), rtw_drv_log_level == 0)) goto LAB_00046eb6;
    printk("%s%sRTW: txpwr_lmt_5g_20_40_ref:0x%02x\n",&_LC0,&_LC0,*(undefined1 *)(iVar11 + 0xaba));
LAB_00047a5c:
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: \n",&_LC0,&_LC0);
    }
  }
  else {
    seq_printf(param_1,"txpwr_lmt_2g_cck_ofdm_state:0x%02x\n",*(undefined1 *)(iVar11 + 0xab8));
    bVar15 = *(byte *)(*(int *)(param_2 + 0x14) + 1);
    bVar29 = 8 < bVar15;
    if (bVar15 != 9) {
      bVar29 = bVar15 != 6;
    }
    if (bVar29 && (bVar15 != 9 && bVar15 != 7)) {
LAB_00046f8c:
      if ((byte)(bVar15 - 8) < 0x1e) {
        if ((0x3800ff8dU >> (uint)(byte)(bVar15 - 8) & 1) != 0) {
LAB_00046faa:
          if (param_1 == 0) goto LAB_00046f16;
          goto LAB_00046e82;
        }
      }
      else if ((byte)(bVar15 - 0x2a) < 6) goto LAB_00046faa;
      if (param_1 == 0) goto LAB_00047a5c;
    }
    else {
LAB_00046e82:
      seq_printf(param_1,"txpwr_lmt_5g_cck_ofdm_state:0x%02x\n",*(undefined1 *)(iVar11 + 0xab9));
      seq_printf(param_1,"txpwr_lmt_5g_20_40_ref:0x%02x\n",*(undefined1 *)(iVar11 + 0xaba));
    }
    seq_printf(param_1,&_LC46);
  }
LAB_00046eb6:
  local_e4 = 0;
  do {
    iVar3 = hal_is_band_support(param_2,local_e4 & 0xff);
    if (iVar3 == 0) {
LAB_00046fd8:
      if (1 < (int)(local_e4 + 1)) break;
    }
    else {
      if (local_e4 == 0) {
        local_74 = *(byte *)(iVar16 + 0x123e5) & 0xf;
      }
      else {
        local_74 = (uint)(*(byte *)(iVar16 + 0x123e5) >> 4);
      }
      local_70 = (int *)(center_chs_5g_by_bw + 4);
      local_a8 = 0;
      bVar29 = false;
      do {
        if (local_e4 == 0) {
          local_68 = 0xe;
        }
        else {
          local_68 = (uint)*(byte *)(local_70 + -1);
          if (local_68 == 0) {
            warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_rf.c",0x7bb);
            goto LAB_00046fd8;
          }
        }
        local_cc = 0;
        bVar28 = false;
        do {
          if (local_cc != 0 || local_e4 != 1) {
            if (local_cc < 2 && 0 < (int)local_a8) {
LAB_00047964:
              if (3 < (int)(local_cc + 1)) break;
            }
            else {
              bVar27 = bVar29;
              if (local_cc != 2) {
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
                local_c0 = 0;
                do {
                  uVar12 = local_c0 + 1;
                  if ((int)(uint)*(byte *)(iVar16 + 0x62) < (int)uVar12) {
LAB_000470b4:
                    if (3 < (int)uVar12) goto LAB_00047964;
                  }
                  else {
                    if (0 < (int)local_c0 && (local_e4 == 0 && local_cc == 0)) {
                      if (((int)(uint)*(byte *)(iVar11 + 0xab8) >> (local_c0 & 0xff) & 1U) != 0) {
                        bVar27 = false;
LAB_00047088:
                        if (local_cc == 0) {
                          local_dc = local_cc;
                        }
                        else {
LAB_00047090:
                          if (bVar27) {
                            local_dc = 1;
                          }
                          else {
                            if (local_cc != 2) goto LAB_000470a4;
                            local_dc = local_c0 + 2;
                          }
                        }
                        goto LAB_0004718e;
                      }
                      goto LAB_000470b4;
                    }
                    bVar27 = local_cc == 1;
                    if (0 < (int)local_c0 && bVar27) {
                      if (local_e4 == 0) {
                        if (((uint)*(byte *)(iVar11 + 0xab8) & 0x10 << (local_c0 & 0xff)) == 0)
                        goto LAB_000470b4;
                      }
                      else if (local_e4 == 1) {
                        if (((uint)*(byte *)(iVar11 + 0xab9) & 0x10 << (local_c0 & 0xff)) == 0)
                        goto LAB_000470b4;
                        if (local_a8 < 2) {
                          bVar27 = true;
                          goto LAB_0004714a;
                        }
                        local_dc = local_e4;
                        goto LAB_0004718e;
                      }
                      local_dc = 1;
LAB_0004718e:
                      if (param_1 == 0) {
                        if (rtw_drv_log_level != 0) {
                          if ((int)local_a8 < 7) {
                            pcVar17 = (&_ch_width_str)[local_a8];
                          }
                          else {
                            pcVar17 = "CHANNEL_WIDTH_MAX";
                          }
                          puVar13 = (&_txpwr_lmt_rs_str)[local_cc];
                          uVar26 = uVar12;
                          printk("%s%sRTW: [%s][%s][%s][%uT]\n",&_LC0,&_LC0,
                                 *(undefined4 *)(_band_str + local_e4 * 4),pcVar17,puVar13,uVar12);
                          if (rtw_drv_log_level != 0) {
                            printk("%s%sRTW: %3s ",&_LC0,&_LC0,&_LC57,pcVar17,puVar13,uVar26);
                          }
                        }
                      }
                      else {
                        if ((int)local_a8 < 7) {
                          pcVar17 = (&_ch_width_str)[local_a8];
                        }
                        else {
                          pcVar17 = "CHANNEL_WIDTH_MAX";
                        }
                        seq_printf(param_1,"[%s][%s][%s][%uT]\n",
                                   *(undefined4 *)(_band_str + local_e4 * 4),pcVar17,
                                   (&_txpwr_lmt_rs_str)[local_cc],uVar12);
                        seq_printf(param_1,&_LC58,&_LC57);
                      }
                      iVar3 = iVar11 + 0xaa4;
                      piVar22 = (int *)*(int *)(iVar11 + 0xaa4);
                      while (iVar4 = rtw_end_of_queue_search(iVar3,piVar22), iVar4 == 0) {
                        iVar4 = *piVar22;
                        sVar5 = strlen((char *)(piVar22 + 0x2be));
                        if (sVar5 < 6) {
                          sVar5 = 6 - sVar5;
                        }
                        else {
                          sVar5 = 1;
                        }
                        sprintf(acStack_38,"%%%zus%%s ",sVar5);
                        iVar6 = rtw_rfctl_is_current_txpwr_lmt(iVar21,piVar22 + 0x2be);
                        if (iVar6 == 0) {
                          puVar18 = &_LC0;
                        }
                        else {
                          puVar18 = &_LC44;
                        }
                        snprintf(acStack_48,0x10,acStack_38,(int)puVar18);
                        if (param_1 == 0) {
                          if (rtw_drv_log_level != 0) {
                            printk(&_LC61,acStack_48);
                          }
                        }
                        else {
                          seq_printf(param_1,&_LC62,acStack_48);
                        }
                        piVar22 = (int *)iVar4;
                      }
                      sVar5 = strlen("WW");
                      if (sVar5 < 6) {
                        sVar5 = 6 - sVar5;
                      }
                      else {
                        sVar5 = 1;
                      }
                      sprintf(acStack_38,"%%%zus%%s ",sVar5);
                      iVar4 = rtw_rfctl_is_current_txpwr_lmt(iVar21,&DAT_0013c944);
                      puVar18 = &_LC44;
                      if (iVar4 == 0) {
                        puVar18 = &_LC0;
                      }
                      snprintf(acStack_48,0x10,acStack_38,(int)puVar18);
                      if (param_1 == 0) {
                        if (rtw_drv_log_level != 0) {
                          printk(&_LC61,acStack_48);
                        }
                        if (local_74 != 0) goto LAB_0004738a;
LAB_000473c6:
                        if (rtw_drv_log_level == 0) {
                          if (local_68 == 0) goto LAB_000470b4;
LAB_000474de:
                          local_88 = 0;
                          do {
                            if (local_e4 != 0) {
                              if (((local_a8 & 0xff) < 4) && (local_88 < *(byte *)(local_70 + -1)))
                              {
                                uVar26 = (uint)*(byte *)(*local_70 + local_88);
                                goto LAB_0004753c;
                              }
LAB_0004755a:
                              warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_rf.c",0x83a
                                                );
                              break;
                            }
                            uVar26 = local_88 + 1 & 0xff;
LAB_0004753c:
                            if (uVar26 == 0) goto LAB_0004755a;
                            if (param_1 == 0) {
                              if (rtw_drv_log_level != 0) {
                                printk("%s%sRTW: %3u ",&_LC0,&_LC0,uVar26);
                              }
                            }
                            else {
                              seq_printf(param_1,&_LC69,uVar26);
                            }
                            piVar22 = (int *)*(int *)(iVar11 + 0xaa4);
                            while (iVar4 = rtw_end_of_queue_search(iVar3,piVar22), iVar4 == 0) {
                              iVar4 = *piVar22;
                              uVar9 = phy_get_txpwr_lmt(param_2,piVar22 + 0x2be,local_e4,local_a8,
                                                        local_cc & 0xff,local_c0 & 0xff,uVar26,0);
                              sVar5 = strlen((char *)(piVar22 + 0x2be));
                              txpwr_idx_get_dbm_str
                                        (uVar9,rtw_dm_ra_mask_wk_cmd[iVar16 + 7],
                                         *(undefined1 *)(iVar16 + 0x123f0),sVar5,acStack_48,0x10);
                              if (param_1 == 0) {
                                if (rtw_drv_log_level != 0) {
                                  printk(&_LC70,acStack_48);
                                }
                              }
                              else {
                                seq_printf(param_1,&_LC71,acStack_48);
                              }
                              piVar22 = (int *)iVar4;
                            }
                            uVar14 = local_cc & 0xff;
                            uVar19 = local_c0 & 0xff;
                            uVar9 = phy_get_txpwr_lmt(param_2,&DAT_0013c944,local_e4,local_a8,uVar14
                                                      ,uVar19,uVar26,0);
                            sVar5 = strlen("WW");
                            txpwr_idx_get_dbm_str
                                      (uVar9,rtw_dm_ra_mask_wk_cmd[iVar16 + 7],
                                       *(undefined1 *)(iVar16 + 0x123f0),sVar5,acStack_48,0x10);
                            if (param_1 == 0) {
                              if (rtw_drv_log_level != 0) {
                                printk(&_LC70,acStack_48);
                              }
                            }
                            else {
                              seq_printf(param_1,&_LC71,acStack_48);
                            }
                            if (local_74 != 0) {
                              local_bc = 0;
                              iVar4 = iVar2;
                              do {
                                uVar25 = local_bc & 0xff;
                                cVar1 = phy_get_target_txpwr
                                                  (param_2,local_e4 & 0xff,uVar25,local_dc);
                                if (param_1 == 0) {
                                  if (rtw_drv_log_level != 0) {
                                    printk(&_LC63);
                                  }
                                }
                                else {
                                  seq_printf(param_1,&_LC64);
                                }
                                iVar6 = 0;
                                puVar23 = *(undefined4 **)(iVar11 + 0xaa4);
                                while (iVar8 = rtw_end_of_queue_search(iVar3,puVar23), iVar8 == 0) {
                                  puVar20 = (undefined4 *)*puVar23;
                                  uVar10 = phy_get_txpwr_lmt_diff
                                                     (param_2,puVar23 + 0x2be,local_e4,local_a8,
                                                      uVar25,local_dc & 0xff,uVar14,uVar19,uVar26,0)
                                  ;
                                  if (uVar10 == (byte)rtw_dm_ra_mask_wk_cmd[iVar16 + 7]) {
                                    *(code *)(iVar4 + iVar6 * 4) = rtw_dm_ra_mask_wk_cmd[iVar16 + 7]
                                    ;
                                    if (param_1 == 0) {
                                      if (rtw_drv_log_level != 0) {
                                        printk(&_LC72,&_LC29);
                                      }
                                    }
                                    else {
                                      seq_printf(param_1,&_LC58,&_LC29);
                                    }
                                  }
                                  else {
                                    *(char *)(iVar4 + iVar6 * 4) = (char)uVar10 + cVar1;
                                    if (param_1 == 0) {
                                      if (rtw_drv_log_level != 0) {
                                        printk(&_LC73,uVar10);
                                      }
                                    }
                                    else {
                                      seq_printf(param_1,&_LC74,uVar10);
                                    }
                                  }
                                  iVar6 = iVar6 + 1;
                                  puVar23 = puVar20;
                                }
                                uVar25 = phy_get_txpwr_lmt_diff
                                                   (param_2,&DAT_0013c944,local_e4,local_a8,uVar25,
                                                    local_dc & 0xff,uVar14,uVar19,uVar26,0);
                                if (uVar25 == (byte)rtw_dm_ra_mask_wk_cmd[iVar16 + 7]) {
                                  if (param_1 == 0) {
                                    if (rtw_drv_log_level != 0) {
                                      printk(&_LC72,&_LC29);
                                    }
                                  }
                                  else {
                                    seq_printf(param_1,&_LC58,&_LC29);
                                  }
                                }
                                else if (param_1 == 0) {
                                  if (rtw_drv_log_level != 0) {
                                    printk(&_LC73,uVar25);
                                  }
                                }
                                else {
                                  seq_printf(param_1,&_LC74,uVar25);
                                }
                                local_bc = local_bc + 1;
                              } while ((local_bc != 4) &&
                                      (iVar4 = iVar4 + 1, (int)local_bc < (int)local_74));
                            }
                            if ((1 < local_74) && (*(char *)(iVar11 + 0xaac) != '\0')) {
                              iVar4 = 0;
                              do {
                                pcVar24 = (char *)(iVar2 + iVar4 * 4);
                                iVar6 = 0;
                                pcVar17 = pcVar24;
                                do {
                                  if ((int)local_74 <= iVar6) goto LAB_000478bc;
                                  cVar1 = *pcVar17;
                                  iVar6 = iVar6 + 1;
                                  __aeabi_idivmod(iVar6,local_74);
                                  if (pcVar24[extraout_r1] != cVar1) goto LAB_00047902;
                                  pcVar17 = pcVar17 + 1;
                                } while (iVar6 != 4);
                                if (local_74 < 5) {
LAB_000478bc:
                                  if (param_1 == 0) {
                                    if (rtw_drv_log_level != 0) {
                                      printk(&_LC75);
                                    }
                                  }
                                  else {
                                    seq_printf(param_1,&_LC76);
                                  }
                                }
                                else {
LAB_00047902:
                                  if (param_1 == 0) {
                                    if (rtw_drv_log_level != 0) {
                                      printk(&_LC77);
                                    }
                                  }
                                  else {
                                    seq_printf(param_1,&_LC78);
                                  }
                                }
                                iVar4 = iVar4 + 1;
                              } while (iVar4 < (int)(uint)*(byte *)(iVar11 + 0xaac));
                            }
                            if (param_1 == 0) {
                              if (rtw_drv_log_level != 0) {
                                printk(&_LC67);
                              }
                            }
                            else {
                              seq_printf(param_1,&_LC46);
                            }
                            local_88 = local_88 + 1 & 0xff;
                          } while (local_88 < local_68);
                          if (param_1 != 0) goto LAB_00047572;
                        }
                        else {
                          printk(&_LC67);
                          if (local_68 != 0) goto LAB_000474de;
                        }
                        if (rtw_drv_log_level != 0) {
                          printk("%s%sRTW: \n",&_LC0,&_LC0);
                        }
                      }
                      else {
                        seq_printf(param_1,&_LC62,acStack_48);
                        if (local_74 != 0) {
LAB_0004738a:
                          iVar4 = 0x41;
                          do {
                            if (param_1 == 0) {
                              if (rtw_drv_log_level != 0) {
                                printk(&_LC63);
                              }
                            }
                            else {
                              seq_printf(param_1,&_LC64);
                            }
                            piVar22 = (int *)*(int *)(iVar11 + 0xaa4);
                            while (iVar6 = rtw_end_of_queue_search(iVar3,piVar22), iVar6 == 0) {
                              iVar6 = *piVar22;
                              if (param_1 == 0) {
                                if (rtw_drv_log_level != 0) {
                                  iVar7 = rtw_rfctl_is_current_txpwr_lmt(iVar21,piVar22 + 0x2be);
                                  iVar8 = iVar4;
                                  if (iVar7 == 0) {
                                    iVar8 = 0x20;
                                  }
                                  printk(&_LC65,iVar8);
                                }
                              }
                              else {
                                iVar7 = rtw_rfctl_is_current_txpwr_lmt(iVar21,piVar22 + 0x2be);
                                iVar8 = iVar4;
                                if (iVar7 == 0) {
                                  iVar8 = 0x20;
                                }
                                seq_printf(param_1,&_LC66,iVar8);
                              }
                              piVar22 = (int *)iVar6;
                            }
                            if (param_1 == 0) {
                              if (rtw_drv_log_level != 0) {
                                iVar8 = rtw_rfctl_is_current_txpwr_lmt(iVar21,&DAT_0013c944);
                                iVar6 = iVar4;
                                if (iVar8 == 0) {
                                  iVar6 = 0x20;
                                }
                                printk(&_LC65,iVar6);
                              }
                            }
                            else {
                              iVar8 = rtw_rfctl_is_current_txpwr_lmt(iVar21,&DAT_0013c944);
                              iVar6 = iVar4;
                              if (iVar8 == 0) {
                                iVar6 = 0x20;
                              }
                              seq_printf(param_1,&_LC66,iVar6);
                            }
                          } while ((iVar4 != 0x44) && (iVar4 = iVar4 + 1, local_74 + 0x41 != iVar4))
                          ;
                          if (param_1 == 0) goto LAB_000473c6;
                        }
                        seq_printf(param_1,&_LC46);
                        if (local_68 != 0) goto LAB_000474de;
LAB_00047572:
                        seq_printf(param_1,&_LC46);
                      }
                      goto LAB_000470b4;
                    }
                    if (1 < local_a8 || local_e4 != 1) goto LAB_00047088;
LAB_0004714a:
                    if (*(char *)(iVar11 + 0xaba) == '\x02') {
                      if (local_cc == 2) goto LAB_000470b4;
                      if (bVar27) {
                        local_dc = 1;
                        goto LAB_0004718e;
                      }
LAB_000470a4:
                      if (bVar28) {
                        local_dc = local_c0 + 6;
                        goto LAB_0004718e;
                      }
                      if (1 < rtw_drv_log_level) {
                        printk("%s%sRTW: ERROR %s invalid tlrs %u\n",&_LC0,&_LC0,"dump_txpwr_lmt",
                               local_cc);
                      }
                      goto LAB_000470b4;
                    }
                    if ((*(char *)(iVar11 + 0xaba) != '\x01') || (!bVar28)) goto LAB_00047090;
                    if (3 < (int)uVar12) goto LAB_00047a20;
                  }
                  local_c0 = uVar12;
                } while( true );
              }
            }
          }
          bVar28 = local_cc == 2;
          local_cc = local_cc + 1;
        } while (!bVar28 || local_e4 != 0);
LAB_00047a20:
        local_a8 = local_a8 + 1;
        if (local_a8 == 3) goto LAB_00046fd8;
        bVar29 = local_a8 == 2;
        local_70 = local_70 + 2;
      } while (!bVar29 || local_e4 != 0);
    }
    local_e4 = local_e4 + 1;
  } while( true );
  _rtw_mfree(iVar2,(uint)*(byte *)(iVar11 + 0xaac) << 2);
LAB_00046e16:
  mutex_unlock(iVar11 + 0xa8c);
  return;
}
