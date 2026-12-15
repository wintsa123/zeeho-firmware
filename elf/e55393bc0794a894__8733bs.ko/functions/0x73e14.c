// 功能：实现 rtw_dbg_port：处理相关业务逻辑；调用 _rtw_read16、printk、rtw_read16、_rtw_read32、rtw_read32，使用字符串 "%s%sRTW: rtw_read16(0x%x)=0x%04x "，按多分支选择处理路径，包含循环遍历。
// 名称：rtw_dbg_port
// 地址：0x73e14
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_dbg_port(int param_1,undefined4 param_2,uint *param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint extraout_r2;
  uint extraout_r2_00;
  uint uVar5;
  byte *pbVar6;
  undefined *puVar7;
  uint uVar8;
  char *pcVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  undefined8 local_50;
  uint local_48;
  uint local_44;
  uint local_40;
  char *local_34;
  uint local_2c [2];

  iVar11 = *(int *)(param_1 + 0x480);
  uVar12 = *param_3;
  uVar8 = uVar12 >> 0x10;
  uVar3 = param_3[1];
  uVar1 = (undefined1)uVar3;
  local_2c[0] = uVar3;
  switch(uVar12 >> 0x18) {
  case 0x70:
    uVar8 = uVar8 & 0xff;
    if (uVar8 == 2) {
      if (3 < rtw_drv_log_level) {
        local_50._0_4_ = (char *)_rtw_read16(iVar11,uVar12 & 0xffff);
        printk("%s%sRTW: rtw_read16(0x%x)=0x%04x\n",&_LC2,&_LC2,uVar12 & 0xffff);
      }
    }
    else if (uVar8 == 4) {
      if (3 < rtw_drv_log_level) {
        local_50._0_4_ = (char *)_rtw_read32(iVar11,uVar12 & 0xffff);
        printk("%s%sRTW: rtw_read32(0x%x)=0x%08x\n",&_LC2,&_LC2,uVar12 & 0xffff);
      }
    }
    else if ((uVar8 == 1) && (3 < rtw_drv_log_level)) {
      local_50._0_4_ = (char *)_rtw_read8(iVar11,uVar12 & 0xffff);
      printk("%s%sRTW: rtw_read8(0x%x)=0x%02x\n",&_LC2,&_LC2,uVar12 & 0xffff);
    }
    break;
  case 0x71:
    uVar8 = uVar8 & 0xff;
    if (uVar8 == 2) {
      uVar12 = uVar12 & 0xffff;
      _rtw_write16(iVar11,uVar12,uVar3 & 0xffff);
      if (3 < rtw_drv_log_level) {
        local_50._0_4_ = (char *)_rtw_read16(iVar11,uVar12);
        printk("%s%sRTW: rtw_write16(0x%x)=0x%04x\n",&_LC2,&_LC2,uVar12);
      }
    }
    else if (uVar8 == 4) {
      uVar12 = uVar12 & 0xffff;
      _rtw_write32(iVar11,uVar12);
      if (3 < rtw_drv_log_level) {
        local_50._0_4_ = (char *)_rtw_read32(iVar11,uVar12);
        printk("%s%sRTW: rtw_write32(0x%x)=0x%08x\n",&_LC2,&_LC2,uVar12);
      }
    }
    else if (uVar8 == 1) {
      uVar12 = uVar12 & 0xffff;
      _rtw_write8(iVar11,uVar12,uVar3 & 0xff);
      if (3 < rtw_drv_log_level) {
        local_50._0_4_ = (char *)_rtw_read8(iVar11,uVar12);
        printk("%s%sRTW: rtw_write8(0x%x)=0x%02x\n",&_LC2,&_LC2,uVar12);
      }
    }
    break;
  case 0x72:
    if (3 < rtw_drv_log_level) {
      local_50._0_4_ = (char *)rtw_hal_read_bbreg(iVar11,uVar12 & 0xffff,0xffffffff);
      printk("%s%sRTW: read_bbreg(0x%x)=0x%x\n",&_LC2,&_LC2,uVar12 & 0xffff);
    }
    break;
  case 0x73:
    uVar12 = uVar12 & 0xffff;
    rtw_hal_write_bbreg(iVar11,uVar12,0xffffffff,uVar3);
    if (3 < rtw_drv_log_level) {
      local_50._0_4_ = (char *)rtw_hal_read_bbreg(iVar11,uVar12,0xffffffff);
      printk("%s%sRTW: write_bbreg(0x%x)=0x%x\n",&_LC2,&_LC2,uVar12);
    }
    break;
  case 0x74:
    if (3 < rtw_drv_log_level) {
      local_50._4_4_ = rtw_hal_read_rfreg(iVar11,uVar8 & 0xff,uVar12 & 0xffff,0xffffffff);
      local_50._0_4_ = (char *)(uVar12 & 0xffff);
      printk("%s%sRTW: read RF_reg path(0x%02x),offset(0x%x),value(0x%08x)\n",&_LC2,&_LC2,
             uVar8 & 0xff);
    }
    break;
  case 0x75:
    uVar8 = uVar8 & 0xff;
    uVar12 = uVar12 & 0xffff;
    local_50._0_4_ = (char *)uVar3;
    rtw_hal_write_rfreg(iVar11,uVar8,uVar12,0xffffffff);
    if (3 < rtw_drv_log_level) {
      local_50._4_4_ = rtw_hal_read_rfreg(iVar11,uVar8,uVar12,0xffffffff);
      local_50._0_4_ = (char *)uVar12;
      printk("%s%sRTW: write RF_reg path(0x%02x),offset(0x%x),value(0x%08x)\n",&_LC2,&_LC2,uVar8);
    }
    break;
  case 0x76:
    if ((uVar8 & 0xff) == 0) {
      *(undefined1 *)(iVar11 + 0x1304) = 0;
    }
    else if ((uVar8 & 0xff) == 1) {
      *(undefined1 *)(iVar11 + 0x1304) = 1;
      if (99 < uVar3) {
        uVar3 = 100;
      }
      *(char *)(iVar11 + 0x1305) = (char)uVar3;
    }
    break;
  default:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: error dbg cmd!\n",&_LC2,&_LC2);
    }
    break;
  case 0x78:
    break;
  case 0x79:
    uVar3 = uVar3 & 0xf;
    if (3 < rtw_drv_log_level) {
      local_50._0_4_ = "minus";
      if ((uVar8 & 0xff) == 0) {
        local_50._0_4_ = "plus";
      }
      local_50._4_4_ = uVar3;
      printk("%s%sRTW: %s set RESP_TXAGC to %s %u\n",&_LC2,&_LC2,"rtw_dbg_port");
    }
    if ((uVar8 & 0xff) != 0) {
      uVar3 = uVar3 | 0x10;
    }
    _rtw_write16(iVar11,0x6d9,uVar3 | uVar3 << 5);
    break;
  case 0x7a:
    receive_disconnect(iVar11,iVar11 + 0xb42,0xffff,0);
    break;
  case 0x7f:
    uVar5 = uVar12 & 0xffff;
    switch(uVar8 & 0xff) {
    case 0:
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: fwstate=0x%x\n",&_LC2,&_LC2,*(undefined4 *)(iVar11 + 0x18));
      }
      break;
    case 1:
      if (3 < rtw_drv_log_level) {
        local_48 = *(undefined4 *)(iVar11 + 0x1e10);
        local_50._4_4_ = *(undefined4 *)(iVar11 + 0x1e0c);
        local_50._0_4_ = *(char **)(iVar11 + 0x16fc);
        printk("%s%sRTW: auth_alg=0x%x, enc_alg=0x%x, auth_type=0x%x, enc_type=0x%x\n",&_LC2,&_LC2,
               *(undefined4 *)(iVar11 + 0x16f8));
      }
      break;
    case 3:
      if ((3 < rtw_drv_log_level) &&
         (printk("%s%sRTW: qos_option=%d\n",&_LC2,&_LC2,*(undefined4 *)(iVar11 + 0x564)),
         3 < rtw_drv_log_level)) {
        printk("%s%sRTW: ht_option=%d\n",&_LC2,&_LC2,*(undefined1 *)(iVar11 + 0x57c));
      }
      break;
    case 4:
      if ((((3 < rtw_drv_log_level) &&
           (printk("%s%sRTW: cur_ch=%d\n",&_LC2,&_LC2,*(undefined1 *)(iVar11 + 0x6c8)),
           3 < rtw_drv_log_level)) &&
          (printk("%s%sRTW: cur_bw=%d\n",&_LC2,&_LC2,*(undefined1 *)(iVar11 + 0x6c9)),
          3 < rtw_drv_log_level)) &&
         (printk("%s%sRTW: cur_ch_off=%d\n",&_LC2,&_LC2,*(undefined1 *)(iVar11 + 0x6ca)),
         3 < rtw_drv_log_level)) {
        uVar2 = rtw_get_oper_ch(iVar11);
        printk("%s%sRTW: oper_ch=%d\n",&_LC2,&_LC2,uVar2);
        if (3 < rtw_drv_log_level) {
          uVar2 = rtw_get_oper_bw(iVar11);
          printk("%s%sRTW: oper_bw=%d\n",&_LC2,&_LC2,uVar2);
          if (3 < rtw_drv_log_level) {
            uVar2 = rtw_get_oper_choffset(iVar11);
            printk("%s%sRTW: oper_ch_offet=%d\n",&_LC2,&_LC2,uVar2);
          }
        }
      }
      break;
    case 5:
      iVar4 = rtw_get_stainfo(iVar11 + 0x1360,iVar11 + 0x109);
      if (iVar4 == 0) {
        if (3 < rtw_drv_log_level) {
          local_40 = (uint)*(byte *)(iVar11 + 0x10e);
          local_44 = (uint)*(byte *)(iVar11 + 0x10d);
          local_48 = (uint)*(byte *)(iVar11 + 0x10c);
          local_50._4_4_ = (uint)*(byte *)(iVar11 + 0x10b);
          local_50._0_4_ = (char *)(uint)*(byte *)(iVar11 + 0x10a);
          printk("%s%sRTW: can\'t get sta\'s macaddr, cur_network\'s macaddr:%02x:%02x:%02x:%02x:%02x:%02x\n"
                 ,&_LC2,&_LC2,*(undefined1 *)(iVar11 + 0x109));
        }
      }
      else {
        if ((3 < rtw_drv_log_level) &&
           (printk("%s%sRTW: SSID=%s\n",&_LC2,&_LC2,iVar11 + 0x115), 3 < rtw_drv_log_level)) {
          local_40 = (uint)*(byte *)(iVar4 + 0x26);
          local_44 = (uint)*(byte *)(iVar4 + 0x25);
          local_48 = (uint)*(byte *)(iVar4 + 0x24);
          local_50._4_4_ = (uint)*(byte *)(iVar4 + 0x23);
          local_50._0_4_ = (char *)(uint)*(byte *)(iVar4 + 0x22);
          printk("%s%sRTW: sta\'s macaddr:%02x:%02x:%02x:%02x:%02x:%02x\n",&_LC2,&_LC2,
                 *(undefined1 *)(iVar4 + 0x21));
          if (3 < rtw_drv_log_level) {
            local_50._4_4_ = (uint)*(byte *)(iVar11 + 0x6ca);
            local_50._0_4_ = (char *)(uint)*(byte *)(iVar11 + 0x6c9);
            printk("%s%sRTW: cur_channel=%d, cur_bwmode=%d, cur_ch_offset=%d\n",&_LC2,&_LC2,
                   *(undefined1 *)(iVar11 + 0x6c8));
            if (3 < rtw_drv_log_level) {
              local_50._0_4_ = (char *)(uint)*(byte *)(iVar4 + 0x2e0);
              printk("%s%sRTW: rtsen=%d, cts2slef=%d\n",&_LC2,&_LC2,*(undefined1 *)(iVar4 + 0x2e1));
              if (3 < rtw_drv_log_level) {
                local_48 = (uint)*(byte *)(iVar4 + 0x40);
                local_50._4_4_ = (uint)*(byte *)(iVar4 + 0x20);
                local_50._0_4_ = (char *)(uint)*(ushort *)(iVar4 + 0x28);
                printk("%s%sRTW: state=0x%x, aid=%d, macid=%d, raid=%d\n",&_LC2,&_LC2,
                       *(undefined4 *)(iVar4 + 0x220));
                if (3 < rtw_drv_log_level) {
                  local_50._4_4_ = (uint)*(byte *)(iVar4 + 0x2e2);
                  local_50._0_4_ = (char *)(uint)*(byte *)(iVar4 + 0xb60);
                  printk("%s%sRTW: qos_en=%d, ht_en=%d, init_rate=%d\n",&_LC2,&_LC2,
                         *(undefined4 *)(iVar4 + 0x224));
                  if (3 < rtw_drv_log_level) {
                    local_48 = (uint)*(byte *)(iVar4 + 0xb6f);
                    local_50._4_4_ = (uint)*(byte *)(iVar4 + 0xb6e);
                    local_50._0_4_ = (char *)(uint)*(byte *)(iVar4 + 0xb6d);
                    printk("%s%sRTW: bwmode=%d, ch_offset=%d, sgi_20m=%d,sgi_40m=%d\n",&_LC2,&_LC2,
                           *(undefined4 *)(iVar4 + 0x1c));
                    if ((3 < rtw_drv_log_level) &&
                       (printk("%s%sRTW: ampdu_enable = %d\n",&_LC2,&_LC2,
                               *(undefined1 *)(iVar4 + 0xb61)), 3 < rtw_drv_log_level)) {
                      local_50._0_4_ = (char *)(uint)*(byte *)(iVar4 + 0xb71);
                      printk("%s%sRTW: agg_enable_bitmap=%x, candidate_tid_bitmap=%x\n",&_LC2,&_LC2,
                             *(undefined1 *)(iVar4 + 0xb70));
                    }
                  }
                }
              }
            }
          }
        }
        sta_rx_reorder_ctl_dump(0,iVar4);
      }
      break;
    case 6:
      local_50 = rtw_hal_get_tsftr_by_port(iVar11,uVar3 & 0xff);
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW:  PORT-%d TSF :%21lld\n",&_LC2,&_LC2,local_2c[0]);
      }
      break;
    case 7:
      if (3 < rtw_drv_log_level) {
        iVar4 = ATOMIC_READ(*(int *)(iVar11 + 0x14) + 4);
        pcVar9 = "False";
        if (iVar4 == 1) {
          pcVar9 = "True";
        }
        iVar11 = ATOMIC_READ(*(int *)(iVar11 + 0x14) + 8);
        local_50._0_4_ = "True";
        if (iVar11 != 1) {
          local_50._0_4_ = "False";
        }
        printk("%s%sRTW: bSurpriseRemoved=%s, bDriverStopped=%s\n",&_LC2,&_LC2,pcVar9);
      }
      break;
    case 8:
      if (3 < rtw_drv_log_level) {
        local_44 = *(undefined4 *)(iVar11 + 0x11fc);
        local_48 = *(undefined4 *)(iVar11 + 0x1088);
        local_50._4_4_ = *(undefined4 *)(iVar11 + 0x1114);
        local_50._0_4_ = *(char **)(iVar11 + 0x1074);
        printk("%s%sRTW: free_xmitbuf_cnt=%d, free_xmitframe_cnt=%d, free_xmit_extbuf_cnt=%d, free_xframe_ext_cnt=%d, free_recvframe_cnt=%d\n"
               ,&_LC2,&_LC2,*(undefined4 *)(iVar11 + 0x1100));
      }
      break;
    case 9:
      local_50._4_4_ = (uint)*(byte *)(iVar11 + 0x14b9);
      local_50._0_4_ = *(char **)(iVar11 + 0x14bc);
      RTW_BUF_DUMP_SEL(4,0,"sta_dz_bitmap:");
      local_50._4_4_ = (uint)*(byte *)(iVar11 + 0x14b9);
      local_50._0_4_ = *(char **)(iVar11 + 0x14c0);
      RTW_BUF_DUMP_SEL(4,0,"tim_bitmap:");
      *(int *)(((uint)&local_50 & 0xffffe000) + 4) =
           *(int *)(((uint)&local_50 & 0xffffe000) + 4) + 0x200;
      piVar13 = (int *)(iVar11 + 0x1370);
      local_34 = "%s%sRTW: rtsen=%d, cts2slef=%d\n";
      do {
        piVar10 = (int *)*piVar13;
        while (iVar4 = rtw_end_of_queue_search(piVar13,piVar10), iVar4 == 0) {
          iVar4 = *piVar10;
          if (*(ushort *)(piVar10 + 8) == local_2c[0]) {
            if (3 < rtw_drv_log_level) {
              local_40 = (uint)*(byte *)((int)piVar10 + 0x1e);
              local_44 = (uint)*(byte *)((int)piVar10 + 0x1d);
              local_48 = (uint)*(byte *)(piVar10 + 7);
              local_50._4_4_ = (uint)*(byte *)((int)piVar10 + 0x1b);
              local_50._0_4_ = (char *)(uint)*(byte *)((int)piVar10 + 0x1a);
              printk("%s%sRTW: sta\'s macaddr:%02x:%02x:%02x:%02x:%02x:%02x\n",&_LC2,&_LC2,
                     *(undefined1 *)((int)piVar10 + 0x19));
              if (3 < rtw_drv_log_level) {
                local_50._0_4_ = (char *)(uint)*(byte *)(piVar10 + 0xb6);
                printk(local_34,&_LC2,&_LC2,*(undefined1 *)((int)piVar10 + 0x2d9));
                if (3 < rtw_drv_log_level) {
                  local_48 = (uint)*(byte *)(piVar10 + 0xe);
                  local_50._4_4_ = (uint)*(byte *)(piVar10 + 6);
                  local_50._0_4_ = (char *)(uint)*(ushort *)(piVar10 + 8);
                  printk("%s%sRTW: state=0x%x, aid=%d, macid=%d, raid=%d\n",&_LC2,&_LC2,
                         piVar10[0x86]);
                  if (3 < rtw_drv_log_level) {
                    local_50._4_4_ = (uint)*(byte *)((int)piVar10 + 0x2da);
                    local_50._0_4_ = (char *)(uint)*(byte *)(piVar10 + 0x2d6);
                    printk("%s%sRTW: qos_en=%d, ht_en=%d, init_rate=%d\n",&_LC2,&_LC2,piVar10[0x87])
                    ;
                    if (3 < rtw_drv_log_level) {
                      local_48 = (uint)*(byte *)((int)piVar10 + 0xb67);
                      local_50._4_4_ = (uint)*(byte *)((int)piVar10 + 0xb66);
                      local_50._0_4_ = (char *)(uint)*(byte *)((int)piVar10 + 0xb65);
                      printk("%s%sRTW: bwmode=%d, ch_offset=%d, sgi_20m=%d,sgi_40m=%d\n",&_LC2,&_LC2
                             ,piVar10[5]);
                      if ((3 < rtw_drv_log_level) &&
                         (printk("%s%sRTW: ampdu_enable = %d\n",&_LC2,&_LC2,
                                 *(undefined1 *)((int)piVar10 + 0xb59)), 3 < rtw_drv_log_level)) {
                        local_50._0_4_ = (char *)(uint)*(byte *)((int)piVar10 + 0xb69);
                        printk("%s%sRTW: agg_enable_bitmap=%x, candidate_tid_bitmap=%x\n",&_LC2,
                               &_LC2,*(undefined1 *)(piVar10 + 0x2da));
                        if (((3 < rtw_drv_log_level) &&
                            ((((printk("%s%sRTW: capability=0x%x\n",&_LC2,&_LC2,
                                       *(undefined2 *)(piVar10 + 0x311)), 3 < rtw_drv_log_level &&
                               (printk("%s%sRTW: flags=0x%x\n",&_LC2,&_LC2,piVar10[0x2e9]),
                               3 < rtw_drv_log_level)) &&
                              (printk("%s%sRTW: wpa_psk=0x%x\n",&_LC2,&_LC2,piVar10[0x313]),
                              3 < rtw_drv_log_level)) &&
                             ((printk("%s%sRTW: wpa2_group_cipher=0x%x\n",&_LC2,&_LC2,piVar10[0x315]
                                     ), 3 < rtw_drv_log_level &&
                              (printk("%s%sRTW: wpa2_pairwise_cipher=0x%x\n",&_LC2,&_LC2,
                                      piVar10[0x317]), 3 < rtw_drv_log_level)))))) &&
                           (printk("%s%sRTW: qos_info=0x%x\n",&_LC2,&_LC2,
                                   *(undefined1 *)((int)piVar10 + 0xc8b)), 3 < rtw_drv_log_level)) {
                          printk("%s%sRTW: dot118021XPrivacy=0x%x\n",&_LC2,&_LC2,piVar10[0x8b]);
                        }
                      }
                    }
                  }
                }
              }
            }
            sta_rx_reorder_ctl_dump(0,piVar10 + -2);
          }
          piVar10 = (int *)iVar4;
        }
        piVar13 = piVar13 + 2;
      } while ((int *)(iVar11 + 0x1470) != piVar13);
      __local_bh_enable_ip(0x74d10,0x200);
      break;
    case 0xb:
      if (uVar5 == 0) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: disable driver ctrl vcs\n",&_LC2,&_LC2);
        }
        *(undefined1 *)(iVar11 + 0x4810) = 0;
      }
      else if (uVar5 == 1) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: enable driver ctrl vcs = %d\n",&_LC2,&_LC2,uVar3);
        }
        iVar4 = 1;
        *(undefined1 *)(iVar11 + 0x4810) = 1;
        uVar3 = local_2c[0];
        if (2 < local_2c[0]) {
          uVar3 = 0x4811;
        }
        if (local_2c[0] < 3) {
          iVar4 = 0x4811;
        }
        else {
          *(undefined1 *)(iVar11 + uVar3) = 1;
        }
        if (local_2c[0] < 3) {
          *(char *)(iVar11 + iVar4) = (char)uVar3;
        }
      }
      break;
    case 0xc:
      if (uVar5 == 0) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: dump rx packet (%d)\n",&_LC2,&_LC2,uVar3);
        }
        rtw_hal_set_def_var(iVar11,8,local_2c);
      }
      else if (uVar5 == 1) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: dump tx packet (%d)\n",&_LC2,&_LC2,uVar3);
        }
        rtw_hal_set_def_var(iVar11,0x18,local_2c);
      }
      break;
    case 0xe:
      if (uVar5 == 0) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: disable driver ctrl rx_ampdu_factor\n",&_LC2,&_LC2);
        }
        *(undefined1 *)(iVar11 + 0x4813) = 0xff;
      }
      else if (uVar5 == 1) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: enable driver ctrl rx_ampdu_factor = %d\n",&_LC2,&_LC2,uVar3);
          uVar3 = extraout_r2;
        }
        uVar8 = local_2c[0];
        if (3 < local_2c[0]) {
          uVar8 = 0x4813;
          uVar3 = 0xff;
        }
        if (local_2c[0] < 4) {
          uVar3 = 0x4813;
        }
        else {
          *(char *)(iVar11 + uVar8) = (char)uVar3;
        }
        if (local_2c[0] < 4) {
          *(char *)(iVar11 + uVar3) = (char)uVar8;
        }
      }
      break;
    case 0xf:
      if (uVar3 == 0) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: ###### silent reset test.......#####\n",&_LC2,&_LC2);
        }
        rtw_hal_sreset_reset(iVar11);
      }
      else {
        *(uint *)(*(int *)(iVar11 + 0x44f0) + 0xa350) = uVar3;
      }
      break;
    case 0x10:
      dump_drv_version(0);
      break;
    case 0x11:
      if (uVar3 != 1) {
        if (*(char *)(iVar11 + 0x476d) != '\x01' || uVar3 != 0) {
          if ((uVar3 == 2) || (*(char *)(iVar11 + 0x476d) == '\x02' && uVar3 == 0)) {
            linked_info_dump(iVar11,uVar3 & 0xff);
            return 0;
          }
          return 0;
        }
      }
      *(undefined1 *)(iVar11 + 0x476d) = uVar1;
      break;
    case 0x12:
      if (iVar11 == -0x2a58 || 3 < uVar3) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: get rx_stbc=%d\n",&_LC2,&_LC2,*(undefined1 *)(iVar11 + 0x2e67));
        }
      }
      else {
        *(undefined1 *)(iVar11 + 0x2e67) = uVar1;
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: set rx_stbc=%d\n",&_LC2,&_LC2,uVar3 & 0xff);
        }
      }
      break;
    case 0x13:
      if (iVar11 == -0x2a58 || 1 < uVar3) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: get ampdu_enable=%d\n",&_LC2,&_LC2,*(undefined1 *)(iVar11 + 0x2e66));
        }
      }
      else {
        *(undefined1 *)(iVar11 + 0x2e66) = uVar1;
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: set ampdu_enable=%d\n",&_LC2,&_LC2,uVar3 & 0xff);
        }
      }
      break;
    case 0x14:
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: get wifi_spec=%d\n",&_LC2,&_LC2,*(undefined1 *)(iVar11 + 0x2e82));
      }
      break;
    case 0x15:
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: ==>silent resete cnts:%d\n",&_LC2,&_LC2,
               *(undefined4 *)(*(int *)(iVar11 + 0x14) + 0xbf8));
      }
      break;
    case 0x19:
      if (uVar5 == 0) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: driver disable LDPC\n",&_LC2,&_LC2);
        }
        *(undefined1 *)(iVar11 + 0x2e7c) = 0;
      }
      else if (uVar5 == 1) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: driver set LDPC cap = 0x%x\n",&_LC2,&_LC2,uVar3);
        }
        *(byte *)(iVar11 + 0x2e7c) = (byte)local_2c[0] & 0x33;
      }
      break;
    case 0x1a:
      if (uVar5 == 0) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: driver disable STBC\n",&_LC2,&_LC2);
        }
        *(undefined1 *)(iVar11 + 0x2e7d) = 0;
      }
      else if (uVar5 == 1) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: driver set STBC cap = 0x%x\n",&_LC2,&_LC2,uVar3);
        }
        *(byte *)(iVar11 + 0x2e7d) = (byte)local_2c[0] & 0x33;
      }
      break;
    case 0x1b:
      if (uVar5 == 0) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: disable driver ctrl max_rx_rate, reset to default_rate_set\n",&_LC2,&_LC2
                );
        }
        init_mlme_default_rate_set(iVar11);
        *(char *)(iVar11 + 0x2e64) = (char)rtw_ht_enable;
      }
      else if (uVar5 == 1) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: enable driver ctrl max_rx_rate = 0x%x\n",&_LC2,&_LC2,uVar3);
        }
        uVar3 = local_2c[0] & 0xff;
        if (uVar3 < 0xc) {
          *(undefined1 *)(iVar11 + 0x2e64) = 0;
          pbVar6 = (byte *)(iVar11 + 0x6d8);
          do {
            pbVar6 = pbVar6 + 1;
            if (uVar3 < *pbVar6) {
              *pbVar6 = 0xff;
            }
          } while ((byte *)(iVar11 + 0x6e5) != pbVar6);
        }
        else if (uVar3 < 0x1c) {
          uVar3 = 0;
          for (uVar8 = 0; (int)uVar8 < (int)((local_2c[0] & 0xff) - 0xb); uVar8 = uVar8 + 1) {
            uVar3 = uVar3 | 1 << (uVar8 & 0xff);
          }
          set_mcs_rate_by_mask(iVar11 + 0x6e6,uVar3);
        }
      }
      break;
    case 0x1c:
      if (uVar5 == 0) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: disable driver ctrl ampdu density\n",&_LC2,&_LC2);
        }
        *(undefined1 *)(iVar11 + 0x4812) = 0xff;
      }
      else if (uVar5 == 1) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: enable driver ctrl ampdu density = %d\n",&_LC2,&_LC2,uVar3);
          uVar3 = extraout_r2_00;
        }
        uVar8 = local_2c[0];
        if (7 < local_2c[0]) {
          uVar8 = 0x4812;
          uVar3 = 0xff;
        }
        if (local_2c[0] < 8) {
          uVar3 = 0x4812;
        }
        else {
          *(char *)(iVar11 + uVar8) = (char)uVar3;
        }
        if (local_2c[0] < 8) {
          *(char *)(iVar11 + uVar3) = (char)uVar8;
        }
      }
      break;
    case 0x20:
      if (uVar5 == 0xaa) {
        rtw_dump_rsvd_page(0,iVar11,(uVar3 & 0xffffff) >> 0x10,uVar3 & 0xff);
      }
      else {
        local_50._0_4_ = (char *)(uVar3 & 0xffff);
        rtw_dump_fifo(0,iVar11,uVar12 & 0xf,uVar3 >> 0x10);
      }
      break;
    case 0x23:
      if (3 < rtw_drv_log_level) {
        puVar7 = &_LC346;
        if (uVar3 == 1) {
          puVar7 = &_LC345;
        }
        printk("%s%sRTW: turn %s the bNotifyChannelChange Variable\n",&_LC2,&_LC2,puVar7);
      }
      *(char *)(iVar11 + 0x476e) = (char)local_2c[0];
      break;
    case 0x24:
      if (3 < rtw_drv_log_level) {
        puVar7 = &_LC346;
        if (uVar3 == 1) {
          puVar7 = &_LC345;
        }
        printk("%s%sRTW: turn %s the bShowGetP2PState Variable\n",&_LC2,&_LC2,puVar7);
      }
      *(char *)(iVar11 + 0x4770) = (char)local_2c[0];
      break;
    case 0xaa:
      if ((uVar3 & 0x40) != 0) {
        local_2c[0] = 0xff;
      }
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: chang data rate to :0x%02x\n",&_LC2,&_LC2,local_2c[0]);
      }
      *(char *)(iVar11 + 0x47fb) = (char)local_2c[0];
      break;
    case 0xdd:
      if (uVar3 == 0) {
        mac_reg_dump(0,iVar11);
      }
      else if (uVar3 == 1) {
        bb_reg_dump(0,iVar11);
      }
      else if (uVar3 == 2) {
        rf_reg_dump(0,iVar11);
      }
      else if (uVar3 == 0xb) {
        bb_reg_dump_ex(0,iVar11);
      }
      break;
    case 0xee:
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW:  === please control /proc  to trun on/off PHYDM func ===\n",&_LC2,&_LC2);
      }
      break;
    case 0xfd:
      _rtw_write8(iVar11,0xc50,uVar12 & 0xff);
      if (3 < rtw_drv_log_level) {
        uVar2 = _rtw_read8(iVar11,0xc50);
        printk("%s%sRTW: wr(0xc50)=0x%x\n",&_LC2,&_LC2,uVar2);
      }
      _rtw_write8(iVar11,0xc58,uVar12 & 0xff);
      if (3 < rtw_drv_log_level) {
        uVar2 = _rtw_read8(iVar11,0xc58);
        printk("%s%sRTW: wr(0xc58)=0x%x\n",&_LC2,&_LC2,uVar2);
      }
      break;
    case 0xfe:
      if (3 < rtw_drv_log_level) {
        uVar2 = _rtw_read8(iVar11,0xc50);
        printk("%s%sRTW: rd(0xc50)=0x%x\n",&_LC2,&_LC2,uVar2);
        if (3 < rtw_drv_log_level) {
          uVar2 = _rtw_read8(iVar11,0xc58);
          printk("%s%sRTW: rd(0xc58)=0x%x\n",&_LC2,&_LC2,uVar2);
        }
      }
      break;
    case 0xff:
      if (3 < rtw_drv_log_level) {
        uVar2 = _rtw_read32(iVar11,0x210);
        printk("%s%sRTW: dbg(0x210)=0x%x\n",&_LC2,&_LC2,uVar2);
        if (3 < rtw_drv_log_level) {
          uVar2 = _rtw_read32(iVar11,0x608);
          printk("%s%sRTW: dbg(0x608)=0x%x\n",&_LC2,&_LC2,uVar2);
          if (3 < rtw_drv_log_level) {
            uVar2 = _rtw_read32(iVar11,0x280);
            printk("%s%sRTW: dbg(0x280)=0x%x\n",&_LC2,&_LC2,uVar2);
            if (3 < rtw_drv_log_level) {
              uVar2 = _rtw_read32(iVar11,0x284);
              printk("%s%sRTW: dbg(0x284)=0x%x\n",&_LC2,&_LC2,uVar2);
              if (3 < rtw_drv_log_level) {
                uVar2 = _rtw_read32(iVar11,0x288);
                printk("%s%sRTW: dbg(0x288)=0x%x\n",&_LC2,&_LC2,uVar2);
                if (3 < rtw_drv_log_level) {
                  uVar2 = _rtw_read32(iVar11,0x664);
                  printk("%s%sRTW: dbg(0x664)=0x%x\n",&_LC2,&_LC2,uVar2);
                  if ((3 < rtw_drv_log_level) &&
                     (printk("%s%sRTW: \n",&_LC2,&_LC2), 3 < rtw_drv_log_level)) {
                    uVar2 = _rtw_read32(iVar11,0x430);
                    printk("%s%sRTW: dbg(0x430)=0x%x\n",&_LC2,&_LC2,uVar2);
                    if (3 < rtw_drv_log_level) {
                      uVar2 = _rtw_read32(iVar11,0x438);
                      printk("%s%sRTW: dbg(0x438)=0x%x\n",&_LC2,&_LC2,uVar2);
                      if (3 < rtw_drv_log_level) {
                        uVar2 = _rtw_read32(iVar11,0x440);
                        printk("%s%sRTW: dbg(0x440)=0x%x\n",&_LC2,&_LC2,uVar2);
                        if (3 < rtw_drv_log_level) {
                          uVar2 = _rtw_read32(iVar11,0x458);
                          printk("%s%sRTW: dbg(0x458)=0x%x\n",&_LC2,&_LC2,uVar2);
                          if (3 < rtw_drv_log_level) {
                            uVar2 = _rtw_read32(iVar11,0x484);
                            printk("%s%sRTW: dbg(0x484)=0x%x\n",&_LC2,&_LC2,uVar2);
                            if (3 < rtw_drv_log_level) {
                              uVar2 = _rtw_read32(iVar11,0x488);
                              printk("%s%sRTW: dbg(0x488)=0x%x\n",&_LC2,&_LC2,uVar2);
                              if (3 < rtw_drv_log_level) {
                                uVar2 = _rtw_read32(iVar11,0x444);
                                printk("%s%sRTW: dbg(0x444)=0x%x\n",&_LC2,&_LC2,uVar2);
                                if (3 < rtw_drv_log_level) {
                                  uVar2 = _rtw_read32(iVar11,0x448);
                                  printk("%s%sRTW: dbg(0x448)=0x%x\n",&_LC2,&_LC2,uVar2);
                                  if (3 < rtw_drv_log_level) {
                                    uVar2 = _rtw_read32(iVar11,0x44c);
                                    printk("%s%sRTW: dbg(0x44c)=0x%x\n",&_LC2,&_LC2,uVar2);
                                    if (3 < rtw_drv_log_level) {
                                      uVar2 = _rtw_read32(iVar11,0x450);
                                      printk("%s%sRTW: dbg(0x450)=0x%x\n",&_LC2,&_LC2,uVar2);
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
        }
      }
    }
  }
  return 0;
}
