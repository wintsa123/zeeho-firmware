// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 printk、strcmp、_rtw_memcpy、rtw_set_key、rtw_get_stainfo，使用字符串 "%s%sRTW: %s "，并访问全局量 LAB_0007edf2，根据条件分支处理。
// 名称：FUN_0007e4d8
// 地址：0x7e4d8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_0007e4d8(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  ushort uVar7;
  int iVar8;
  char *__s1;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 local_40;
  char *local_3c;
  uint local_38;
  uint local_34;
  undefined1 auStack_30 [12];

  iVar8 = *(int *)(param_1 + 0x480);
  iVar10 = iVar8 + 0x1750;
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s\n",&_LC1,&_LC1,"rtw_cfg80211_set_encryption");
  }
  *(undefined4 *)(param_2 + 0x20) = 0;
  *(undefined1 *)(param_2 + 0x1b) = 0;
  if (*(int *)(param_2 + 4) == -1) {
    if (*(short *)(param_2 + 8) == -1) {
      uVar9 = (uint)*(byte *)(param_2 + 0x24);
      if (uVar9 < 6) {
        __s1 = (char *)(param_2 + 0xc);
        iVar5 = strcmp(__s1,"WEP");
        if (iVar5 == 0) {
          if (rtw_drv_log_level < 4) {
            uVar12 = (uint)*(ushort *)(param_2 + 0x2e);
            if (3 < uVar9 || uVar12 == 0) {
              return 0xffffffea;
            }
          }
          else {
            printk("%s%sRTW: wpa_set_encryption, crypt.alg = WEP\n",&_LC1,&_LC1);
            uVar9 = (uint)*(byte *)(param_2 + 0x24);
            uVar12 = (uint)*(ushort *)(param_2 + 0x2e);
            if ((3 < uVar9) || (uVar12 == 0)) {
              uVar11 = 0xffffffea;
              goto LAB_0007edf2;
            }
          }
          if (*(char *)(iVar8 + 0x29ed) == '\0') {
            if (uVar12 < 6) {
              *(undefined4 *)(iVar8 + 0x1e68) = 0;
              *(undefined4 *)(iVar8 + 0x1754) = 1;
              *(undefined4 *)(iVar8 + 0x183c) = 1;
              uVar12 = 5;
            }
            else {
              *(undefined4 *)(iVar8 + 0x1e68) = 0;
              *(undefined4 *)(iVar8 + 0x1754) = 5;
              *(undefined4 *)(iVar8 + 0x183c) = 5;
              uVar12 = 0xd;
            }
            *(uint *)(iVar8 + 0x1758) = uVar9;
          }
          _rtw_memcpy(iVar8 + 0x1750 + uVar9 * 0x20 + 0xc,param_2 + 0x30,uVar12);
          *(uint *)(iVar8 + 0x1750 + uVar9 * 4 + 0xcc) = uVar12;
          local_40 = 1;
          rtw_set_key(iVar8,iVar10,uVar9,0);
          uVar11 = 0;
        }
        else if (*(int *)(iVar8 + 0x1750) == 2) {
          uVar11 = 0;
          if ((*(uint *)(iVar8 + 0x18) & 0x10008) != 0) {
            iVar5 = rtw_get_stainfo(iVar8 + 0x13b8,iVar8 + 0x109);
            if (iVar5 == 0) {
              if (3 < rtw_drv_log_level) {
                printk("%s%sRTW: %s, : Obtain Sta_info fail\n",&_LC1,&_LC1,
                       "rtw_cfg80211_set_encryption");
              }
            }
            else {
              iVar6 = strcmp(__s1,"none");
              if (iVar6 != 0) {
                *(undefined4 *)(iVar5 + 0x210) = 0;
              }
              if ((*(uint *)(iVar8 + 0x1e68) & 0xfffffffd) == 4) {
                *(undefined4 *)(iVar5 + 0x214) = *(undefined4 *)(iVar8 + 0x1754);
              }
              if (*(char *)(param_2 + 0x1c) == '\x01') {
                if (3 < rtw_drv_log_level) {
                  local_34 = (uint)*(ushort *)(param_2 + 0x2e);
                  local_38 = (uint)*(byte *)(param_2 + 0x24);
                  local_40 = *(undefined4 *)(iVar8 + 0x46a4);
                  local_3c = __s1;
                  printk("%s%sRTW: %s(%s) set %s PTK idx:%u, len:%u\n",&_LC1,&_LC1,
                         "rtw_cfg80211_set_encryption");
                }
                iVar10 = strcmp(__s1,"GCMP_256");
                if ((iVar10 == 0) || (iVar10 = strcmp(__s1,"CCMP_256"), iVar10 == 0)) {
                  uVar7 = *(ushort *)(param_2 + 0x2e);
                  if (0x1f < uVar7) {
                    uVar7 = 0x20;
                  }
                  _rtw_memcpy(iVar5 + 600,param_2 + 0x30,uVar7);
                }
                else {
                  uVar7 = *(ushort *)(param_2 + 0x2e);
                  if (0xf < uVar7) {
                    uVar7 = 0x10;
                  }
                  _rtw_memcpy(iVar5 + 600,param_2 + 0x30,uVar7);
                }
                iVar10 = strcmp(__s1,"TKIP");
                if (iVar10 == 0) {
                  _rtw_memcpy(iVar5 + 0x218,param_2 + 0x40,8);
                  _rtw_memcpy(iVar5 + 0x238,param_2 + 0x48,8);
                  *(undefined1 *)(iVar8 + 0x1e52) = 0;
                }
                bVar1 = *(byte *)(param_2 + 0x2c);
                bVar2 = *(byte *)(param_2 + 0x2b);
                bVar3 = *(byte *)(param_2 + 0x2a);
                bVar4 = *(byte *)(param_2 + 0x29);
                *(uint *)(iVar5 + 0x278) =
                     (uint)*(byte *)(param_2 + 0x25) | (uint)*(byte *)(param_2 + 0x28) << 0x18 |
                     (uint)*(byte *)(param_2 + 0x27) << 0x10 | (uint)*(byte *)(param_2 + 0x26) << 8;
                *(uint *)(iVar5 + 0x27c) =
                     (uint)bVar2 << 0x10 | (uint)bVar1 << 0x18 | (uint)bVar3 << 8 | (uint)bVar4;
                bVar1 = *(byte *)(param_2 + 0x2c);
                bVar2 = *(byte *)(param_2 + 0x2b);
                bVar3 = *(byte *)(param_2 + 0x2a);
                bVar4 = *(byte *)(param_2 + 0x29);
                *(uint *)(iVar5 + 0x280) =
                     (uint)*(byte *)(param_2 + 0x25) | (uint)*(byte *)(param_2 + 0x28) << 0x18 |
                     (uint)*(byte *)(param_2 + 0x27) << 0x10 | (uint)*(byte *)(param_2 + 0x26) << 8;
                *(uint *)(iVar5 + 0x284) =
                     (uint)bVar2 << 0x10 | (uint)bVar1 << 0x18 | (uint)bVar3 << 8 | (uint)bVar4;
                iVar10 = rtw_pn_to_iv(param_2 + 0x25,auStack_30,*(undefined1 *)(param_2 + 0x24),
                                      *(undefined4 *)(iVar8 + 0x1754));
                if (iVar10 != 0) {
                  iVar10 = iVar5 + 0x140;
                  do {
                    _rtw_memcpy(iVar10,auStack_30,8);
                    iVar10 = iVar10 + 8;
                  } while (iVar10 != iVar5 + 0x1c0);
                }
                *(undefined1 *)(iVar5 + 0xbe0) = 1;
                rtw_setstakey_cmd(iVar8,iVar5,1,1);
              }
              else {
                iVar5 = strcmp(__s1,"TKIP");
                if (((iVar5 == 0) || (iVar5 = strcmp(__s1,"CCMP"), iVar5 == 0)) ||
                   (iVar5 = strcmp(__s1,"GCMP"), iVar5 == 0)) {
                  if (3 < rtw_drv_log_level) {
                    local_34 = (uint)*(ushort *)(param_2 + 0x2e);
                    local_38 = (uint)*(byte *)(param_2 + 0x24);
                    local_40 = *(undefined4 *)(iVar8 + 0x46a4);
                    local_3c = __s1;
                    printk("%s%sRTW: %s(%s) set %s GTK idx:%u, len:%u\n",&_LC1,&_LC1,
                           "rtw_cfg80211_set_encryption");
                  }
                  uVar7 = *(ushort *)(param_2 + 0x2e);
                  if (0xf < uVar7) {
                    uVar7 = 0x10;
                  }
                  _rtw_memcpy(iVar8 + (uint)*(byte *)(param_2 + 0x24) * 0x20 + 0x1844,param_2 + 0x30
                              ,uVar7);
                  _rtw_memcpy(iVar8 + (uint)*(byte *)(param_2 + 0x24) * 0x20 + 0x1904,param_2 + 0x40
                              ,8);
                  _rtw_memcpy(iVar8 + (uint)*(byte *)(param_2 + 0x24) * 0x20 + 0x19c4,param_2 + 0x48
                              ,8);
                  *(undefined1 *)(iVar8 + 0x1e50) = 1;
                  if (*(byte *)(param_2 + 0x24) < 4) {
                    _rtw_memcpy(iVar8 + (*(byte *)(param_2 + 0x24) + 0x353) * 8,param_2 + 0x25,8);
                  }
                  *(uint *)(iVar8 + 0x1840) = (uint)*(byte *)(param_2 + 0x24);
                  local_40 = 1;
                  rtw_set_key(iVar8,iVar10,*(undefined1 *)(param_2 + 0x24));
                }
                else {
                  iVar5 = strcmp(__s1,"GCMP_256");
                  if ((iVar5 == 0) || (iVar5 = strcmp(__s1,"CCMP_256"), iVar5 == 0)) {
                    if (3 < rtw_drv_log_level) {
                      local_34 = (uint)*(ushort *)(param_2 + 0x2e);
                      local_38 = (uint)*(byte *)(param_2 + 0x24);
                      local_40 = *(undefined4 *)(iVar8 + 0x46a4);
                      local_3c = __s1;
                      printk("%s%sRTW: %s(%s) set %s GTK idx:%u, len:%u\n",&_LC1,&_LC1,
                             "rtw_cfg80211_set_encryption");
                    }
                    uVar7 = *(ushort *)(param_2 + 0x2e);
                    if (0x1f < uVar7) {
                      uVar7 = 0x20;
                    }
                    _rtw_memcpy(iVar8 + (uint)*(byte *)(param_2 + 0x24) * 0x20 + 0x1844,
                                param_2 + 0x30,uVar7);
                    *(undefined1 *)(iVar8 + 0x1e50) = 1;
                    *(uint *)(iVar8 + 0x1840) = (uint)*(byte *)(param_2 + 0x24);
                    local_40 = 1;
                    rtw_set_key(iVar8,iVar10,*(undefined1 *)(param_2 + 0x24));
                  }
                  else {
                    iVar10 = strcmp(__s1,"BIP");
                    if (iVar10 == 0) {
                      *(undefined4 *)(iVar8 + 0x1ab8) = 0x20;
                      if (3 < rtw_drv_log_level) {
                        local_38 = (uint)*(ushort *)(param_2 + 0x2e);
                        local_3c = (char *)(uint)*(byte *)(param_2 + 0x24);
                        local_40 = *(undefined4 *)(iVar8 + 0x46a4);
                        printk("%s%sRTW: %s(%s) set CMAC-128 IGTK idx:%u, len:%u\n",&_LC1,&_LC1,
                               "rtw_cfg80211_set_encryption");
                      }
                      uVar7 = *(ushort *)(param_2 + 0x2e);
                      if (0xf < uVar7) {
                        uVar7 = 0x10;
                      }
                      _rtw_memcpy(iVar8 + (*(byte *)(param_2 + 0x24) + 0xd6) * 0x20,param_2 + 0x30,
                                  uVar7);
                      *(uint *)(iVar8 + 0x1abc) = (uint)*(byte *)(param_2 + 0x24);
                      bVar1 = *(byte *)(param_2 + 0x2c);
                      bVar2 = *(byte *)(param_2 + 0x2b);
                      bVar3 = *(byte *)(param_2 + 0x2a);
                      bVar4 = *(byte *)(param_2 + 0x29);
                      *(uint *)(iVar8 + 0x1b88) =
                           (uint)*(byte *)(param_2 + 0x25) | (uint)*(byte *)(param_2 + 0x28) << 0x18
                           | (uint)*(byte *)(param_2 + 0x27) << 0x10 |
                           (uint)*(byte *)(param_2 + 0x26) << 8;
                      *(uint *)(iVar8 + 0x1b8c) =
                           (uint)bVar2 << 0x10 | (uint)bVar1 << 0x18 | (uint)bVar3 << 8 |
                           (uint)bVar4;
                      *(undefined1 *)(iVar8 + 0x1e51) = 1;
                    }
                    else {
                      iVar10 = strcmp(__s1,"BIP_GMAC_128");
                      if (iVar10 == 0) {
                        *(undefined4 *)(iVar8 + 0x1ab8) = 0x21;
                        if (3 < rtw_drv_log_level) {
                          local_38 = (uint)*(ushort *)(param_2 + 0x2e);
                          local_3c = (char *)(uint)*(byte *)(param_2 + 0x24);
                          local_40 = *(undefined4 *)(iVar8 + 0x46a4);
                          printk("%s%sRTW: %s(%s) set GMAC-128 IGTK idx:%u, len:%u\n",&_LC1,&_LC1,
                                 "rtw_cfg80211_set_encryption");
                        }
                        uVar7 = *(ushort *)(param_2 + 0x2e);
                        if (0xf < uVar7) {
                          uVar7 = 0x10;
                        }
                        _rtw_memcpy(iVar8 + (*(byte *)(param_2 + 0x24) + 0xd6) * 0x20,param_2 + 0x30
                                    ,uVar7);
                        *(uint *)(iVar8 + 0x1abc) = (uint)*(byte *)(param_2 + 0x24);
                        bVar1 = *(byte *)(param_2 + 0x2c);
                        bVar2 = *(byte *)(param_2 + 0x2b);
                        bVar3 = *(byte *)(param_2 + 0x2a);
                        bVar4 = *(byte *)(param_2 + 0x29);
                        *(uint *)(iVar8 + 0x1b88) =
                             (uint)*(byte *)(param_2 + 0x25) |
                             (uint)*(byte *)(param_2 + 0x28) << 0x18 |
                             (uint)*(byte *)(param_2 + 0x27) << 0x10 |
                             (uint)*(byte *)(param_2 + 0x26) << 8;
                        *(uint *)(iVar8 + 0x1b8c) =
                             (uint)bVar2 << 0x10 | (uint)bVar1 << 0x18 | (uint)bVar3 << 8 |
                             (uint)bVar4;
                        *(undefined1 *)(iVar8 + 0x1e51) = 1;
                      }
                      else {
                        iVar10 = strcmp(__s1,"BIP_GMAC_256");
                        if (iVar10 == 0) {
                          *(undefined4 *)(iVar8 + 0x1ab8) = 0x22;
                          if (3 < rtw_drv_log_level) {
                            local_38 = (uint)*(ushort *)(param_2 + 0x2e);
                            local_3c = (char *)(uint)*(byte *)(param_2 + 0x24);
                            local_40 = *(undefined4 *)(iVar8 + 0x46a4);
                            printk("%s%sRTW: %s(%s) set GMAC-256 IGTK idx:%u, len:%u\n",&_LC1,&_LC1,
                                   "rtw_cfg80211_set_encryption");
                          }
                          uVar7 = *(ushort *)(param_2 + 0x2e);
                          if (0x1f < uVar7) {
                            uVar7 = 0x20;
                          }
                          _rtw_memcpy(iVar8 + (*(byte *)(param_2 + 0x24) + 0xd6) * 0x20,
                                      param_2 + 0x30,uVar7);
                          *(uint *)(iVar8 + 0x1abc) = (uint)*(byte *)(param_2 + 0x24);
                          bVar1 = *(byte *)(param_2 + 0x2c);
                          bVar2 = *(byte *)(param_2 + 0x2b);
                          bVar3 = *(byte *)(param_2 + 0x2a);
                          bVar4 = *(byte *)(param_2 + 0x29);
                          *(uint *)(iVar8 + 0x1b88) =
                               (uint)*(byte *)(param_2 + 0x25) |
                               (uint)*(byte *)(param_2 + 0x28) << 0x18 |
                               (uint)*(byte *)(param_2 + 0x27) << 0x10 |
                               (uint)*(byte *)(param_2 + 0x26) << 8;
                          *(uint *)(iVar8 + 0x1b8c) =
                               (uint)bVar2 << 0x10 | (uint)bVar1 << 0x18 | (uint)bVar3 << 8 |
                               (uint)bVar4;
                          *(undefined1 *)(iVar8 + 0x1e51) = 1;
                        }
                        else {
                          iVar10 = strcmp(__s1,"BIP_CMAC_256");
                          if (iVar10 == 0) {
                            *(undefined4 *)(iVar8 + 0x1ab8) = 0x23;
                            if (3 < rtw_drv_log_level) {
                              local_38 = (uint)*(ushort *)(param_2 + 0x2e);
                              local_3c = (char *)(uint)*(byte *)(param_2 + 0x24);
                              local_40 = *(undefined4 *)(iVar8 + 0x46a4);
                              printk("%s%sRTW: %s(%s) set CMAC-256 IGTK idx:%u, len:%u\n",&_LC1,
                                     &_LC1,"rtw_cfg80211_set_encryption");
                            }
                            _rtw_memcpy(iVar8 + (uint)*(byte *)(param_2 + 0x24) * 0x20 + 0x1ac0,
                                        param_2 + 0x30,*(undefined2 *)(param_2 + 0x2e));
                            *(uint *)(iVar8 + 0x1abc) = (uint)*(byte *)(param_2 + 0x24);
                            bVar1 = *(byte *)(param_2 + 0x2c);
                            bVar2 = *(byte *)(param_2 + 0x2b);
                            bVar3 = *(byte *)(param_2 + 0x2a);
                            bVar4 = *(byte *)(param_2 + 0x29);
                            *(uint *)(iVar8 + 0x1b88) =
                                 (uint)*(byte *)(param_2 + 0x25) |
                                 (uint)*(byte *)(param_2 + 0x28) << 0x18 |
                                 (uint)*(byte *)(param_2 + 0x27) << 0x10 |
                                 (uint)*(byte *)(param_2 + 0x26) << 8;
                            *(uint *)(iVar8 + 0x1b8c) =
                                 (uint)bVar2 << 0x10 | (uint)bVar1 << 0x18 | (uint)bVar3 << 8 |
                                 (uint)bVar4;
                            *(undefined1 *)(iVar8 + 0x1e51) = 1;
                          }
                        }
                      }
                    }
                  }
                }
                if ((*(char *)(iVar8 + 0x4508) == '\x02') && (*(int *)(iVar8 + 0x43e4) == 0xd)) {
                  *(undefined4 *)(iVar8 + 0x43e4) = 0xe;
                }
                *(int *)(((uint)&local_40 & 0xffffe000) + 4) =
                     *(int *)(((uint)&local_40 & 0xffffe000) + 4) + 0x200;
                *(uint *)(iVar8 + 0x18) = *(uint *)(iVar8 + 0x18) & 0xfeffffff;
                rtw_mi_update_iface_status((uint *)(iVar8 + 0x18),0x1000000);
                __local_bh_enable_ip(0x7e744,0x200);
              }
            }
            iVar10 = rtw_get_bcmc_stainfo(iVar8);
            uVar11 = 0;
            if (iVar10 != 0) {
              iVar5 = strcmp(__s1,"none");
              if (iVar5 != 0) {
                *(undefined4 *)(iVar10 + 0x210) = 0;
              }
              uVar11 = 0;
              if ((*(uint *)(iVar8 + 0x1e68) & 0xfffffffd) == 4) {
                *(undefined4 *)(iVar10 + 0x214) = *(undefined4 *)(iVar8 + 0x1754);
                uVar11 = 0;
              }
            }
          }
        }
        else {
          uVar11 = 0;
        }
      }
      else {
        uVar11 = 0xffffffea;
      }
    }
    else {
      uVar11 = 0xffffffea;
    }
  }
  else {
    uVar11 = 0xffffffea;
  }
LAB_0007edf2:
  if (3 < rtw_drv_log_level) {
    local_40 = uVar11;
    printk("%s%sRTW: %s, ret=%d\n",&_LC1,&_LC1,"rtw_cfg80211_set_encryption");
  }
  return uVar11;
}
