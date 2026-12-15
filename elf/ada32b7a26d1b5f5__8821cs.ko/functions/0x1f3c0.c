// 功能：实现 proc_get_all_sta_info：查询、读取或获取所需数据；调用 printk、seq_printf、rtw_end_of_queue_search、rtw_desc_rate_to_bitrate、rtw_vht_mcs_to_data_rate，使用字符串 "%s%sRTW:"，并访问全局量 LAB_000202dc，根据条件分支处理。
// 名称：proc_get_all_sta_info
// 地址：0x1f3c0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_all_sta_info(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  char cVar7;
  undefined *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined4 uVar13;
  int iVar14;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  undefined4 *local_44;
  int local_40;
  undefined4 *local_3c;
  undefined *local_38;
  undefined4 *local_34;
  char *local_30;
  char *local_2c;

  local_40 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  if (rtw_drv_log_level == 0) goto LAB_000202dc;
  iVar14 = *(int *)(local_40 + 0x1514);
  uVar12 = (uint)*(byte *)(local_40 + 0x1511);
  if (param_1 == 0) {
    printk("%s%sRTW: ",&_LC1,&_LC1);
    if (rtw_drv_log_level == 0) {
      if (uVar12 < 0x10) goto LAB_0002032e;
      goto LAB_0001f472;
    }
    printk(&_LC652,"sta_dz_bitmap=");
    if (0xf < uVar12) {
      if (rtw_drv_log_level != 0) {
        printk(&_LC87);
      }
      goto LAB_0001f472;
    }
LAB_0002032e:
    if (uVar12 != 0) goto LAB_0001f472;
LAB_00020334:
    if ((rtw_drv_log_level == 0) || (printk(&_LC87), rtw_drv_log_level == 0)) goto LAB_000202dc;
    iVar14 = *(int *)(local_40 + 0x1518);
    uVar12 = (uint)*(byte *)(local_40 + 0x1511);
    printk("%s%sRTW: ",&_LC1,&_LC1);
    if (rtw_drv_log_level == 0) {
      if (uVar12 < 0x10) goto LAB_000202c2;
      goto LAB_0001f5da;
    }
    printk(&_LC652,"tim_bitmap=");
    if (0xf < uVar12) {
      if (rtw_drv_log_level != 0) {
        printk(&_LC87);
      }
      goto LAB_0001f5da;
    }
LAB_000202c2:
    if (uVar12 != 0) goto LAB_0001f5da;
LAB_000202c8:
    if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        printk(&_LC87);
      }
      goto LAB_000202dc;
    }
  }
  else {
    seq_printf(param_1,&_LC355,"sta_dz_bitmap=");
    if (uVar12 < 0x10) {
      if (uVar12 != 0) goto LAB_0001f472;
    }
    else {
      seq_printf(param_1,&_LC88);
LAB_0001f472:
      uVar9 = 0;
LAB_0001f518:
      if ((uVar9 & 0xf) == 0 && 0xf < uVar12) {
        if (param_1 != 0) {
          seq_printf(param_1,"0x%03X: ",uVar9);
          goto LAB_0001f534;
        }
        if ((rtw_drv_log_level != 0) && (printk("%s%sRTW: ",&_LC1,&_LC1), rtw_drv_log_level != 0)) {
          printk(&_LC653,uVar9);
          goto LAB_0001f4e2;
        }
      }
      else if (param_1 == 0) {
LAB_0001f4e2:
        if (rtw_drv_log_level != 0) {
          if ((uVar9 + 1 & 3) == 0) {
            puVar8 = &_LC648;
          }
          else {
            puVar8 = &_LC649;
          }
          printk(&_LC654,*(undefined1 *)(iVar14 + uVar9),puVar8);
        }
      }
      else {
LAB_0001f534:
        if ((uVar9 + 1 & 3) == 0) {
          puVar8 = &_LC648;
        }
        else {
          puVar8 = &_LC649;
        }
        seq_printf(param_1,"%02X%s",*(undefined1 *)(iVar14 + uVar9),puVar8);
      }
      uVar9 = uVar9 + 1;
      if ((int)uVar9 < (int)uVar12) {
        if ((uVar9 & 0xf) == 0) {
          if (param_1 == 0) {
            if (rtw_drv_log_level != 0) {
              printk(&_LC87);
            }
          }
          else {
            seq_printf(param_1,&_LC88);
          }
        }
        goto LAB_0001f518;
      }
      if (param_1 == 0) goto LAB_00020334;
    }
    seq_printf(param_1,&_LC88);
    iVar14 = *(int *)(local_40 + 0x1518);
    uVar12 = (uint)*(byte *)(local_40 + 0x1511);
    if (rtw_drv_log_level == 0) goto LAB_000202dc;
    seq_printf(param_1,&_LC355,"tim_bitmap=");
    if (0xf < uVar12) {
      seq_printf(param_1,&_LC88);
LAB_0001f5da:
      uVar9 = 0;
LAB_0001f680:
      if ((uVar9 & 0xf) == 0 && 0xf < uVar12) {
        if (param_1 != 0) {
          seq_printf(param_1,"0x%03X: ",uVar9);
          goto LAB_0001f69c;
        }
        if ((rtw_drv_log_level != 0) && (printk("%s%sRTW: ",&_LC1,&_LC1), rtw_drv_log_level != 0)) {
          printk(&_LC653,uVar9);
          goto LAB_0001f64a;
        }
      }
      else if (param_1 == 0) {
LAB_0001f64a:
        if (rtw_drv_log_level != 0) {
          if ((uVar9 + 1 & 3) == 0) {
            puVar8 = &_LC648;
          }
          else {
            puVar8 = &_LC649;
          }
          printk(&_LC654,*(undefined1 *)(iVar14 + uVar9),puVar8);
        }
      }
      else {
LAB_0001f69c:
        if ((uVar9 + 1 & 3) == 0) {
          puVar8 = &_LC648;
        }
        else {
          puVar8 = &_LC649;
        }
        seq_printf(param_1,"%02X%s",*(undefined1 *)(iVar14 + uVar9),puVar8);
      }
      uVar9 = uVar9 + 1;
      if ((int)uVar9 < (int)uVar12) {
        if ((uVar9 & 0xf) == 0) {
          if (param_1 == 0) {
            if (rtw_drv_log_level != 0) {
              printk(&_LC87);
            }
          }
          else {
            seq_printf(param_1,&_LC88);
          }
        }
        goto LAB_0001f680;
      }
      goto LAB_000202c8;
    }
    if (uVar12 != 0) goto LAB_0001f5da;
  }
  seq_printf(param_1,&_LC88);
LAB_000202dc:
  *(int *)(((uint)&local_60 & 0xffffe000) + 4) =
       *(int *)(((uint)&local_60 & 0xffffe000) + 4) + 0x200;
  local_3c = (undefined4 *)(local_40 + 0x13c8);
  local_34 = (undefined4 *)(local_40 + 0x14c8);
  local_38 = &_LC1;
  local_30 = "%s%sRTW: tx_data_pkts=%llu\n";
  local_2c = "%s%sRTW: tx_bytes=%llu\n";
  do {
    puVar5 = local_3c;
    puVar10 = (undefined4 *)*local_3c;
    while (iVar14 = rtw_end_of_queue_search(puVar5,puVar10), iVar14 == 0) {
      puVar11 = puVar10 + -2;
      local_44 = (undefined4 *)*puVar10;
      if (param_1 == 0) {
        if ((rtw_drv_log_level != 0) &&
           (printk("%s%sRTW: ==============================\n",local_38), rtw_drv_log_level != 0)) {
          local_50 = (uint)*(byte *)((int)puVar10 + 0x1e);
          local_54 = (uint)*(byte *)((int)puVar10 + 0x1d);
          local_58 = (uint)*(byte *)(puVar10 + 7);
          local_5c = (uint)*(byte *)((int)puVar10 + 0x1b);
          local_60 = (uint)*(byte *)((int)puVar10 + 0x1a);
          printk("%s%sRTW: sta\'s macaddr:%02x:%02x:%02x:%02x:%02x:%02x\n",local_38,local_38,
                 *(undefined1 *)((int)puVar10 + 0x19));
          if (rtw_drv_log_level != 0) {
            local_60 = (uint)*(byte *)(puVar10 + 0xae);
            printk("%s%sRTW: rtsen=%d, cts2slef=%d\n",local_38,local_38,
                   *(undefined1 *)((int)puVar10 + 0x2b9));
            if (rtw_drv_log_level != 0) {
              local_58 = (uint)*(byte *)(puVar10 + 0xe);
              local_5c = (uint)*(byte *)(puVar10 + 6);
              local_60 = (uint)*(ushort *)(puVar10 + 8);
              printk("%s%sRTW: state=0x%x, aid=%d, macid=%d, raid=%d\n",local_38,local_38,
                     puVar10[0x7e]);
              if ((*(char *)((int)puVar10 + 0xd4b) != '\0') && (rtw_drv_log_level != 0)) {
                printk("%s%sRTW: Vendor Realtek 8812\n",local_38);
              }
            }
          }
        }
        if (rtw_drv_log_level != 0) {
          uVar13 = puVar10[0x7f];
          bVar3 = *(byte *)(puVar10 + 0x2ce);
          bVar1 = *(byte *)((int)puVar10 + 0x2ba);
          if (puVar10[5] == 0) {
            uVar2 = *(undefined1 *)((int)puVar10 + 0xb46);
          }
          else {
            uVar2 = *(undefined1 *)((int)puVar10 + 0xb47);
          }
          local_58 = rtw_desc_rate_to_bitrate(puVar10[5] & 0xff,(uint)bVar1,uVar2);
          local_58 = local_58 / 10;
          local_60 = (uint)bVar3;
          local_5c = (uint)bVar1;
          printk("%s%sRTW: qos_en=%d, ht_en=%d, init_rate=%d, ht_bitrate=%u\n",local_38,local_38,
                 uVar13);
          if (rtw_drv_log_level != 0) {
            local_58 = (uint)*(byte *)((int)puVar10 + 0xb47);
            local_5c = (uint)*(byte *)((int)puVar10 + 0xb46);
            local_60 = (uint)*(byte *)((int)puVar10 + 0xb45);
            printk("%s%sRTW: bwmode=%d, ch_offset=%d, sgi_20m=%d,sgi_40m=%d\n",local_38,local_38,
                   puVar10[5]);
            if (((rtw_drv_log_level != 0) &&
                (printk("%s%sRTW: ampdu_enable = %d\n",local_38,local_38,
                        *(undefined1 *)((int)puVar10 + 0xb39)), rtw_drv_log_level != 0)) &&
               (printk("%s%sRTW: tx_amsdu_enable = %d\n",local_38,local_38,
                       *(undefined1 *)((int)puVar10 + 0xb3a)), rtw_drv_log_level != 0)) {
              local_60 = (uint)*(byte *)((int)puVar10 + 0xb49);
              printk("%s%sRTW: agg_enable_bitmap=%x, candidate_tid_bitmap=%x\n",local_38,local_38,
                     *(undefined1 *)(puVar10 + 0x2d2));
              if (rtw_drv_log_level != 0) {
                cVar7 = *(char *)((int)puVar10 + 0xb81);
                bVar3 = *(byte *)((int)puVar10 + 0xb8b);
                if (cVar7 == '\0') {
                  local_5c = 0;
                }
                else {
                  uVar12 = rtw_vht_mcs_to_data_rate
                                     (2,(uint)bVar3,*(undefined1 *)((int)puVar10 + 0xb8e));
                  local_5c = (uVar12 & 0x1ffff) >> 1;
                }
                local_60 = (uint)bVar3;
                printk("%s%sRTW: vht_en=%d, vht_sgi_80m=%d, vht_bitrate=%u\n",local_38,local_38,
                       cVar7);
                if (rtw_drv_log_level != 0) {
                  local_5c = (uint)*(ushort *)((int)puVar10 + 0xb86);
                  local_60 = (uint)*(byte *)((int)puVar10 + 0xb83);
                  printk("%s%sRTW: vht_ldpc_cap=0x%x, vht_stbc_cap=0x%x, vht_beamform_cap=0x%x\n",
                         local_38,local_38,*(undefined1 *)((int)puVar10 + 0xb82));
                  if (rtw_drv_log_level != 0) {
                    local_5c = (uint)*(byte *)((int)puVar10 + 0xb8d);
                    local_60 = (uint)*(byte *)((int)puVar10 + 0xb8e);
                    printk("%s%sRTW: vht_mcs_map=0x%x, vht_highest_rate=0x%x, vht_ampdu_len=%d\n",
                           local_38,local_38,*(undefined2 *)((int)puVar10 + 0xb8f));
                    if ((((rtw_drv_log_level != 0) &&
                         (printk("%s%sRTW: sleepq_len=%d\n",local_38,local_38,puVar10[0x7a]),
                         rtw_drv_log_level != 0)) &&
                        ((printk("%s%sRTW: sta_xmitpriv.vo_q_qcnt=%d\n",local_38,local_38,
                                 puVar10[0x31]), rtw_drv_log_level != 0 &&
                         ((printk("%s%sRTW: sta_xmitpriv.vi_q_qcnt=%d\n",local_38,local_38,
                                  puVar10[0x2c]), rtw_drv_log_level != 0 &&
                          (printk("%s%sRTW: sta_xmitpriv.be_q_qcnt=%d\n",local_38,local_38,
                                  puVar10[0x22]), rtw_drv_log_level != 0)))))) &&
                       ((printk("%s%sRTW: sta_xmitpriv.bk_q_qcnt=%d\n",local_38,local_38,
                                puVar10[0x27]), rtw_drv_log_level != 0 &&
                        (((((printk("%s%sRTW: management sleepq_len=%d\n",local_38,local_38,
                                    puVar10[0x7d]), rtw_drv_log_level != 0 &&
                            (printk("%s%sRTW: sta_xmitpriv.mgmt_q_qcnt=%d\n",local_38,local_38,
                                    puVar10[0x36]), rtw_drv_log_level != 0)) &&
                           (printk("%s%sRTW: capability=0x%x\n",local_38,local_38,
                                   *(undefined2 *)(puVar10 + 0x31d)), rtw_drv_log_level != 0)) &&
                          ((printk("%s%sRTW: flags=0x%x\n",local_38,local_38,puVar10[0x2f5]),
                           rtw_drv_log_level != 0 &&
                           (printk("%s%sRTW: wpa_psk=0x%x\n",local_38,local_38,puVar10[799]),
                           rtw_drv_log_level != 0)))) &&
                         ((printk("%s%sRTW: wpa2_group_cipher=0x%x\n",local_38,local_38,
                                  puVar10[0x321]), rtw_drv_log_level != 0 &&
                          ((printk("%s%sRTW: wpa2_pairwise_cipher=0x%x\n",local_38,local_38,
                                   puVar10[0x323]), rtw_drv_log_level != 0 &&
                           (printk("%s%sRTW: qos_info=0x%x\n",local_38,local_38,
                                   *(undefined1 *)((int)puVar10 + 0xcbb)), rtw_drv_log_level != 0)))
                          ))))))) {
                      printk("%s%sRTW: dot118021XPrivacy=0x%x\n",local_38,local_38,puVar10[0x83]);
                    }
                  }
                }
              }
            }
          }
        }
        sta_rx_reorder_ctl_dump(0,puVar11);
        if (rtw_drv_log_level != 0) {
          uVar12 = puVar10[0xc2] + puVar10[0xc4];
          local_60 = puVar10[0xc0] - uVar12;
          local_5c = (puVar10[0xc1] -
                     (puVar10[0xc3] + puVar10[0xc5] + (uint)CARRY4(puVar10[0xc2],puVar10[0xc4]))) -
                     (uint)((uint)puVar10[0xc0] < uVar12);
          printk("%s%sRTW: rx_data_uc_pkts=%llu\n",local_38);
          if (rtw_drv_log_level != 0) {
            local_60 = puVar10[0xc4];
            local_5c = puVar10[0xc5];
            printk("%s%sRTW: rx_data_mc_pkts=%llu\n",local_38);
            if (rtw_drv_log_level != 0) {
              local_60 = puVar10[0xc2];
              local_5c = puVar10[0xc3];
              printk("%s%sRTW: rx_data_bc_pkts=%llu\n",local_38);
              if (rtw_drv_log_level != 0) {
                uVar12 = puVar10[0x11c] + puVar10[0x11e];
                local_60 = puVar10[0x11a] - uVar12;
                local_5c = (puVar10[0x11b] -
                           (puVar10[0x11f] +
                           puVar10[0x11d] + (uint)CARRY4(puVar10[0x11c],puVar10[0x11e]))) -
                           (uint)((uint)puVar10[0x11a] < uVar12);
                printk("%s%sRTW: rx_uc_bytes=%llu\n",local_38);
                if (rtw_drv_log_level != 0) {
                  local_60 = puVar10[0x11e];
                  local_5c = puVar10[0x11f];
                  printk("%s%sRTW: rx_mc_bytes=%llu\n",local_38);
                  if (rtw_drv_log_level != 0) {
                    local_60 = puVar10[0x11c];
                    local_5c = puVar10[0x11d];
                    printk("%s%sRTW: rx_bc_bytes=%llu\n",local_38);
                  }
                }
              }
            }
          }
        }
        uVar12 = puVar10[0x128];
        if (uVar12 >> 10 == 0) goto LAB_0002024a;
        if (rtw_drv_log_level == 0) {
LAB_0001f73e:
          uVar12 = puVar10[0x134];
          if (uVar12 >> 10 == 0) goto LAB_0001f748;
LAB_0001fe68:
          dump_st_ctl(param_1,puVar10 + 0x34e);
          cVar7 = *(char *)(puVar10 + 0x348);
          if (cVar7 == '\0') goto LAB_0001f772;
          if (param_1 != 0) goto LAB_0001fe82;
        }
        else {
          printk("%s%sRTW: rx_tp =%d (Mbps)\n",local_38,local_38,uVar12 >> 10);
LAB_0001fd2c:
          if (rtw_drv_log_level == 0) goto LAB_0001f73e;
          local_60 = puVar10[0x12a];
          local_5c = puVar10[299];
          printk(local_30,local_38);
          if (rtw_drv_log_level == 0) goto LAB_0001f73e;
          local_60 = puVar10[0x12e];
          local_5c = puVar10[0x12f];
          printk(local_2c,local_38);
          uVar12 = puVar10[0x134];
          if (uVar12 >> 10 == 0) goto LAB_0001f748;
          if (rtw_drv_log_level == 0) goto LAB_0001fe68;
          printk("%s%sRTW: tx_tp =%d (Mbps)\n",local_38,local_38,uVar12 >> 10);
          dump_st_ctl(param_1,puVar10 + 0x34e);
          cVar7 = *(char *)(puVar10 + 0x348);
          if (cVar7 == '\0') goto LAB_0001fe0a;
        }
LAB_0001f768:
        if (rtw_drv_log_level != 0) {
          printk("%s%sRTW: op_wfd_mode:0x%02x\n",local_38,local_38,cVar7);
        }
LAB_0001f772:
        iVar14 = local_40;
        if (rtw_drv_log_level != 0) {
          uVar2 = *(undefined1 *)(puVar10 + 5);
          uVar13 = rtw_get_current_tx_rate(local_40,puVar11);
          uVar6 = rtw_get_current_tx_sgi(iVar14,puVar11);
          uVar13 = rtw_desc_rate_to_bitrate(uVar2,uVar13,uVar6);
          printk("%s%sRTW: tx_bitrate_100kbps=%u\n",local_38,local_38,uVar13);
          if (rtw_drv_log_level != 0) {
            uVar13 = rtw_desc_rate_to_bitrate
                               (*(undefined1 *)(puVar10 + 5),*(byte *)((int)puVar10 + 0xd49) & 0x7f,
                                *(byte *)((int)puVar10 + 0xd49) >> 7);
            printk("%s%sRTW: rx_bitrate_100kbps=%u\n",local_38,local_38,uVar13);
            if ((rtw_drv_log_level != 0) &&
               (printk("%s%sRTW: rssi=%d\n",local_38,local_38,(int)*(char *)(puVar10 + 10)),
               rtw_drv_log_level != 0)) {
              printk("%s%sRTW: ==============================\n",local_38);
            }
          }
        }
      }
      else {
        seq_printf(param_1,"==============================\n");
        local_54 = (uint)*(byte *)((int)puVar10 + 0x1e);
        local_58 = (uint)*(byte *)((int)puVar10 + 0x1d);
        local_5c = (uint)*(byte *)(puVar10 + 7);
        local_60 = (uint)*(byte *)((int)puVar10 + 0x1b);
        seq_printf(param_1,"sta\'s macaddr:%02x:%02x:%02x:%02x:%02x:%02x\n",
                   *(undefined1 *)((int)puVar10 + 0x19),*(undefined1 *)((int)puVar10 + 0x1a));
        seq_printf(param_1,"rtsen=%d, cts2slef=%d\n",*(undefined1 *)((int)puVar10 + 0x2b9),
                   *(undefined1 *)(puVar10 + 0xae));
        local_5c = (uint)*(byte *)(puVar10 + 0xe);
        local_60 = (uint)*(byte *)(puVar10 + 6);
        seq_printf(param_1,"state=0x%x, aid=%d, macid=%d, raid=%d\n",puVar10[0x7e],
                   *(undefined2 *)(puVar10 + 8));
        if (*(char *)((int)puVar10 + 0xd4b) != '\0') {
          seq_printf(param_1,"Vendor Realtek 8812\n");
        }
        uVar13 = puVar10[0x7f];
        uVar2 = *(undefined1 *)(puVar10 + 0x2ce);
        bVar3 = *(byte *)((int)puVar10 + 0x2ba);
        if (puVar10[5] == 0) {
          uVar4 = *(undefined1 *)((int)puVar10 + 0xb46);
        }
        else {
          uVar4 = *(undefined1 *)((int)puVar10 + 0xb47);
        }
        local_5c = rtw_desc_rate_to_bitrate(puVar10[5] & 0xff,(uint)bVar3,uVar4);
        local_5c = local_5c / 10;
        local_60 = (uint)bVar3;
        seq_printf(param_1,"qos_en=%d, ht_en=%d, init_rate=%d, ht_bitrate=%u\n",uVar13,uVar2);
        local_5c = (uint)*(byte *)((int)puVar10 + 0xb47);
        local_60 = (uint)*(byte *)((int)puVar10 + 0xb46);
        seq_printf(param_1,"bwmode=%d, ch_offset=%d, sgi_20m=%d,sgi_40m=%d\n",puVar10[5],
                   *(undefined1 *)((int)puVar10 + 0xb45));
        seq_printf(param_1,"ampdu_enable = %d\n",*(undefined1 *)((int)puVar10 + 0xb39));
        seq_printf(param_1,"tx_amsdu_enable = %d\n",*(undefined1 *)((int)puVar10 + 0xb3a));
        seq_printf(param_1,"agg_enable_bitmap=%x, candidate_tid_bitmap=%x\n",
                   *(undefined1 *)(puVar10 + 0x2d2),*(undefined1 *)((int)puVar10 + 0xb49));
        cVar7 = *(char *)((int)puVar10 + 0xb81);
        uVar2 = *(undefined1 *)((int)puVar10 + 0xb8b);
        uVar12 = 0;
        if (cVar7 != '\0') {
          uVar12 = rtw_vht_mcs_to_data_rate(2,uVar2,*(undefined1 *)((int)puVar10 + 0xb8e));
          uVar12 = (uVar12 & 0x1ffff) >> 1;
        }
        local_60 = uVar12;
        seq_printf(param_1,"vht_en=%d, vht_sgi_80m=%d, vht_bitrate=%u\n",cVar7,uVar2);
        local_60 = (uint)*(ushort *)((int)puVar10 + 0xb86);
        seq_printf(param_1,"vht_ldpc_cap=0x%x, vht_stbc_cap=0x%x, vht_beamform_cap=0x%x\n",
                   *(undefined1 *)((int)puVar10 + 0xb82),*(undefined1 *)((int)puVar10 + 0xb83));
        local_60 = (uint)*(byte *)((int)puVar10 + 0xb8d);
        seq_printf(param_1,"vht_mcs_map=0x%x, vht_highest_rate=0x%x, vht_ampdu_len=%d\n",
                   *(undefined2 *)((int)puVar10 + 0xb8f),*(undefined1 *)((int)puVar10 + 0xb8e));
        seq_printf(param_1,"sleepq_len=%d\n",puVar10[0x7a]);
        seq_printf(param_1,"sta_xmitpriv.vo_q_qcnt=%d\n",puVar10[0x31]);
        seq_printf(param_1,"sta_xmitpriv.vi_q_qcnt=%d\n",puVar10[0x2c]);
        seq_printf(param_1,"sta_xmitpriv.be_q_qcnt=%d\n",puVar10[0x22]);
        seq_printf(param_1,"sta_xmitpriv.bk_q_qcnt=%d\n",puVar10[0x27]);
        seq_printf(param_1,"management sleepq_len=%d\n",puVar10[0x7d]);
        seq_printf(param_1,"sta_xmitpriv.mgmt_q_qcnt=%d\n",puVar10[0x36]);
        seq_printf(param_1,"capability=0x%x\n",*(undefined2 *)(puVar10 + 0x31d));
        seq_printf(param_1,"flags=0x%x\n",puVar10[0x2f5]);
        seq_printf(param_1,"wpa_psk=0x%x\n",puVar10[799]);
        seq_printf(param_1,"wpa2_group_cipher=0x%x\n",puVar10[0x321]);
        seq_printf(param_1,"wpa2_pairwise_cipher=0x%x\n",puVar10[0x323]);
        seq_printf(param_1,"qos_info=0x%x\n",*(undefined1 *)((int)puVar10 + 0xcbb));
        seq_printf(param_1,"dot118021XPrivacy=0x%x\n",puVar10[0x83]);
        sta_rx_reorder_ctl_dump(param_1,puVar11);
        uVar12 = puVar10[0xc2] + puVar10[0xc4];
        seq_printf(param_1,"rx_data_uc_pkts=%llu\n",puVar10[0xc0] - uVar12,
                   (puVar10[0xc1] -
                   (puVar10[0xc5] + puVar10[0xc3] + (uint)CARRY4(puVar10[0xc2],puVar10[0xc4]))) -
                   (uint)((uint)puVar10[0xc0] < uVar12));
        seq_printf(param_1,"rx_data_mc_pkts=%llu\n",puVar10[0xc4],puVar10[0xc5]);
        seq_printf(param_1,"rx_data_bc_pkts=%llu\n",puVar10[0xc2],puVar10[0xc3]);
        uVar12 = puVar10[0x11c] + puVar10[0x11e];
        seq_printf(param_1,"rx_uc_bytes=%llu\n",puVar10[0x11a] - uVar12,
                   (puVar10[0x11b] -
                   (puVar10[0x11d] + puVar10[0x11f] + (uint)CARRY4(puVar10[0x11c],puVar10[0x11e])))
                   - (uint)((uint)puVar10[0x11a] < uVar12));
        seq_printf(param_1,"rx_mc_bytes=%llu\n",puVar10[0x11e],puVar10[0x11f]);
        seq_printf(param_1,"rx_bc_bytes=%llu\n",puVar10[0x11c],puVar10[0x11d]);
        uVar12 = puVar10[0x128];
        if (uVar12 >> 10 == 0) {
LAB_0002024a:
          if (param_1 == 0) {
            if (rtw_drv_log_level != 0) {
              printk("%s%sRTW: rx_tp =%d (Kbps)\n",local_38);
              goto LAB_0001fd2c;
            }
            goto LAB_0001f73e;
          }
          seq_printf(param_1,"rx_tp =%d (Kbps)\n",uVar12);
          seq_printf(param_1,"tx_data_pkts=%llu\n",puVar10[0x12a],puVar10[299]);
          seq_printf(param_1,"tx_bytes=%llu\n",puVar10[0x12e],puVar10[0x12f]);
          uVar12 = puVar10[0x134];
          if (uVar12 >> 10 != 0) goto LAB_0001fdea;
LAB_00020296:
          seq_printf(param_1,"tx_tp =%d (Kbps)\n",uVar12);
          dump_st_ctl(param_1,puVar10 + 0x34e);
          if (*(char *)(puVar10 + 0x348) != '\0') {
LAB_0001fe82:
            seq_printf(param_1,"op_wfd_mode:0x%02x\n");
          }
        }
        else {
          seq_printf(param_1,"rx_tp =%d (Mbps)\n");
          seq_printf(param_1,"tx_data_pkts=%llu\n",puVar10[0x12a],puVar10[299]);
          seq_printf(param_1,"tx_bytes=%llu\n",puVar10[0x12e],puVar10[0x12f]);
          uVar12 = puVar10[0x134];
          if (uVar12 >> 10 == 0) {
LAB_0001f748:
            if (param_1 == 0) {
              if (rtw_drv_log_level != 0) {
                printk("%s%sRTW: tx_tp =%d (Kbps)\n",local_38);
              }
              dump_st_ctl(0,puVar10 + 0x34e);
              cVar7 = *(char *)(puVar10 + 0x348);
              if (cVar7 != '\0') goto LAB_0001f768;
              goto LAB_0001f772;
            }
            goto LAB_00020296;
          }
LAB_0001fdea:
          seq_printf(param_1,"tx_tp =%d (Mbps)\n");
          dump_st_ctl(param_1,puVar10 + 0x34e);
          if (*(char *)(puVar10 + 0x348) != '\0') goto LAB_0001fe82;
LAB_0001fe0a:
          if (param_1 == 0) goto LAB_0001f772;
        }
        iVar14 = local_40;
        uVar2 = *(undefined1 *)(puVar10 + 5);
        uVar13 = rtw_get_current_tx_rate(local_40,puVar11);
        uVar6 = rtw_get_current_tx_sgi(iVar14,puVar11);
        uVar13 = rtw_desc_rate_to_bitrate(uVar2,uVar13,uVar6);
        seq_printf(param_1,"tx_bitrate_100kbps=%u\n",uVar13);
        uVar13 = rtw_desc_rate_to_bitrate
                           (*(undefined1 *)(puVar10 + 5),*(byte *)((int)puVar10 + 0xd49) & 0x7f,
                            *(byte *)((int)puVar10 + 0xd49) >> 7);
        seq_printf(param_1,"rx_bitrate_100kbps=%u\n",uVar13);
        seq_printf(param_1,"rssi=%d\n",(int)*(char *)(puVar10 + 10));
        seq_printf(param_1,"==============================\n");
      }
      puVar10 = local_44;
    }
    local_3c = local_3c + 2;
    if (local_3c == local_34) {
      __local_bh_enable_ip(0x203c6,0x200);
      return 0;
    }
  } while( true );
}
