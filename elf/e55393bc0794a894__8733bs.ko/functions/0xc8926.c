// 功能：实现 phydm_basic_dbg_msg_linked：处理相关业务逻辑；调用 memset、printk、phydm_print_rate_2_buff、s、phydm_get_phy_statistic，使用字符串 "%s%sRTW: [PHYDM] [CCK AGC Idx] {LNA,VGA}={0x%…"，并访问全局量 LAB_000c896a，根据条件分支处理。
// 名称：phydm_basic_dbg_msg_linked
// 地址：0xc8926
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_basic_dbg_msg_linked(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  char cVar4;
  undefined *puVar5;
  uint uVar6;
  uint uVar7;
  char cVar8;
  undefined *puVar9;
  char cVar10;
  byte bVar11;
  ushort *puVar12;
  undefined4 *puVar13;
  int iVar14;
  ushort uVar15;
  undefined4 auStack_b8 [4];
  undefined4 auStack_a8 [4];
  undefined4 auStack_98 [4];
  undefined4 auStack_88 [4];
  undefined4 auStack_78 [4];
  undefined4 local_68;
  undefined1 auStack_64 [64];

  local_68 = 0;
  memset(auStack_64,0,0x3c);
  if ((*(uint *)(param_1 + 0x28) & 0x40000000) == 0) {
    if ((*(char *)(param_1 + 0x81) == '\0') && (*(byte *)(param_1 + 0x11e7) < 4)) {
LAB_000c896a:
      if (((*(uint *)(param_1 + 0x28) & 0x40000000) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] [CCK AGC Idx] {LNA,VGA}={0x%x, 0x%x}\n",&_LC0,&_LC0,
               *(undefined1 *)(param_1 + 0x11e0),*(undefined1 *)(param_1 + 0x11e1));
      }
    }
  }
  else if (rtw_drv_log_level < 4) {
    if (*(char *)(param_1 + 0x81) == '\0') {
      if (*(byte *)(param_1 + 0x11e7) < 4) goto LAB_000c896a;
LAB_000c89fa:
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: [PHYDM] [AGC Idx] {0x%x, 0x%x, 0x%x, 0x%x}\n",&_LC0,&_LC0,
               *(undefined1 *)(param_1 + 0x11e3),*(undefined1 *)(param_1 + 0x11e4),
               *(undefined1 *)(param_1 + 0x11e5),*(undefined1 *)(param_1 + 0x11e6));
      }
    }
  }
  else {
    printk("%s%sRTW: [PHYDM] ID=((%d)), BW=((%d)), fc=((CH-%d))\n",&_LC0,&_LC0,
           *(undefined1 *)(param_1 + 0x11e2),0x14 << **(sbyte **)(param_1 + 0x1118),
           **(undefined1 **)(param_1 + 0x111c));
    if ((*(char *)(param_1 + 0x81) == '\0') && (*(byte *)(param_1 + 0x11e7) < 4)) goto LAB_000c896a;
    if ((*(uint *)(param_1 + 0x28) & 0x40000000) != 0) goto LAB_000c89fa;
  }
  phydm_print_rate_2_buff(param_1,*(undefined1 *)(param_1 + 0x11e7),&local_68,0x40);
  if (((*(uint *)(param_1 + 0x28) & 0x40000000) != 0) && (3 < rtw_drv_log_level)) {
    cVar8 = *(char *)(param_1 + 0x11ad);
    if (cVar8 == -1) {
      cVar8 = '\0';
    }
    cVar4 = *(char *)(param_1 + 0x11ae);
    if (cVar4 == -1) {
      cVar4 = '\0';
    }
    cVar1 = *(char *)(param_1 + 0x11af);
    if (cVar1 == -1) {
      cVar1 = '\0';
    }
    cVar10 = *(char *)(param_1 + 0x11b0);
    if (cVar10 == -1) {
      cVar10 = '\0';
    }
    printk("%s%sRTW: [PHYDM] RSSI:{%d, %d, %d, %d}, RxRate:%s (0x%x)\n",&_LC0,&_LC0,cVar8,cVar4,
           cVar1,cVar10,&local_68,*(undefined1 *)(param_1 + 0x11e7));
  }
  phydm_print_rate_2_buff(param_1,*(undefined1 *)(param_1 + 0x25f0),&local_68,0x40);
  if (((*(uint *)(param_1 + 0x28) & 0x40000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] Beacon_cnt=%d, rate_idx=%s (0x%x)\n",&_LC0,&_LC0,
           *(undefined1 *)(param_1 + 0x25ee),&local_68,*(undefined1 *)(param_1 + 0x25f0));
  }
  phydm_get_phy_statistic(param_1);
  if (((*(uint *)(param_1 + 0x28) & 0x40000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] rxsc_idx {Legacy, 20, 40, 80} = {%d, %d, %d, %d}\n",&_LC0,&_LC0,
           (int)*(char *)(param_1 + 0x11b4),(int)*(char *)(param_1 + 0x11b3),
           (int)*(char *)(param_1 + 0x11b2),(int)*(char *)(param_1 + 0x11b1));
  }
  puVar13 = (undefined4 *)(param_1 + 0x12bc);
  iVar14 = 0;
  uVar15 = 0;
  do {
    puVar13 = puVar13 + 1;
    puVar12 = (ushort *)*puVar13;
    if ((puVar12 != (ushort *)0x0) && ((*puVar12 & 1) != 0)) {
      phydm_print_rate_2_buff(param_1,(char)puVar12[0x16],&local_68,0x40);
      if (((*(uint *)(param_1 + 0x28) & 0x40000000) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] TxRate[%d]=%s (0x%x)\n",&_LC0,&_LC0,iVar14,&local_68,
               (char)puVar12[0x16]);
      }
      uVar15 = uVar15 + 1;
      if (*(byte *)(param_1 + 0x11a9) <= uVar15) break;
    }
    iVar14 = iVar14 + 1;
  } while ((undefined4 *)(param_1 + 0x133c) != puVar13);
  if ((*(uint *)(param_1 + 0x28) & 0x40000000) == 0) {
LAB_000c8d40:
    if (*(char *)(param_1 + 0x58) != '\x02') {
LAB_000c8e54:
      phydm_get_cfo_info(param_1,auStack_b8);
      if (*(char *)(param_1 + 0x90) != '\0') {
        bVar11 = 0;
        do {
          if (((*(uint *)(param_1 + 0x28) & 0x40000000) != 0) && (3 < rtw_drv_log_level)) {
            uVar7 = (uint)bVar11;
            printk("%s%sRTW: [PHYDM] CFO[%d] {S, L, Sec, Acq, End} = {%d, %d, %d, %d, %d}\n",&_LC0,
                   &_LC0,uVar7,auStack_b8[uVar7],auStack_a8[uVar7],auStack_88[uVar7],
                   auStack_98[uVar7],auStack_78[uVar7]);
          }
          bVar11 = bVar11 + 1;
        } while (bVar11 < *(byte *)(param_1 + 0x90));
      }
LAB_000c8dc4:
      if ((*(uint *)(param_1 + 0x50) & 0x334c000) != 0) {
        if ((*(uint *)(param_1 + 0x28) & 0x40000000) == 0) goto LAB_000c8d56;
        if (rtw_drv_log_level < 4) goto LAB_000c8dee;
        uVar7 = *(uint *)(param_1 + 0x25e0);
        uVar2 = phydm_show_fraction_num(uVar7 & 1);
        printk("%s%sRTW: [PHYDM] Condi_Num=((%d.%4d dB))\n",&_LC0,&_LC0,uVar7 >> 1,uVar2);
      }
LAB_000c8c40:
      if ((*(uint *)(param_1 + 0x50) & 0x3fff880) != 0) {
        if ((*(uint *)(param_1 + 0x28) & 0x40000000) == 0) {
          return;
        }
        if (rtw_drv_log_level < 4) {
          return;
        }
        puVar9 = &_LC85;
        puVar5 = &_LC85;
        if (*(char *)(param_1 + 0x25d5) == '\0') {
          puVar5 = &_LC86;
        }
        if (*(char *)(param_1 + 0x25d4) == '\0') {
          puVar9 = &_LC86;
        }
        printk("%s%sRTW: [PHYDM] Coding: LDPC=((%s)), STBC=((%s))\n",&_LC0,&_LC0,puVar9,puVar5);
      }
      goto LAB_000c8dfe;
    }
    if ((*(uint *)(param_1 + 0x28) & 0x40000000) != 0) {
      if (rtw_drv_log_level < 4) goto LAB_000c8c30;
      printk("%s%sRTW: [PHYDM] cfo_tail = {%d, %d, %d, %d}\n",&_LC0,&_LC0,
             (int)*(short *)(param_1 + 0x26a6),(int)*(short *)(param_1 + 0x26a8),
             (int)*(short *)(param_1 + 0x26aa),(int)*(short *)(param_1 + 0x26ac));
      goto LAB_000c8dc4;
    }
LAB_000c8d56:
    uVar7 = *(uint *)(param_1 + 0x50);
  }
  else {
    if (3 < rtw_drv_log_level) {
      uVar7 = (uint)*(byte *)(param_1 + 0x11fb);
      printk("%s%sRTW: [PHYDM] TP {Tx, Rx, Total} = {%d, %d, %d}Mbps, Traffic_Load=(%d))\n",&_LC0,
             &_LC0,*(undefined4 *)(param_1 + 0x1200),*(undefined4 *)(param_1 + 0x1204),
             *(undefined4 *)(param_1 + 0x1208),uVar7);
      if ((*(uint *)(param_1 + 0x28) & 0x40000000) == 0) goto LAB_000c8d40;
      if (rtw_drv_log_level < 4) goto LAB_000c8c26;
      uVar3 = (uint)*(byte *)(param_1 + 0x60ce);
      uVar6 = (uint)*(byte *)(param_1 + 0x60d0);
      if (uVar6 < uVar3) {
        puVar5 = &_LC83;
LAB_000c8d1e:
        iVar14 = uVar3 - uVar6;
      }
      else {
        if (uVar3 == uVar6) {
          puVar5 = &_LC84;
          goto LAB_000c8d1e;
        }
        iVar14 = uVar6 - uVar3;
        puVar5 = &_LC84;
      }
      printk("%s%sRTW: [PHYDM] CFO_avg=((%d kHz)), CFO_traking = ((%s%d))\n",&_LC0,&_LC0,
             *(undefined4 *)(param_1 + 0x60f4),puVar5,iVar14,uVar7);
      goto LAB_000c8d40;
    }
LAB_000c8c26:
    if (*(char *)(param_1 + 0x58) != '\x02') goto LAB_000c8e54;
LAB_000c8c30:
    if ((*(uint *)(param_1 + 0x50) & 0x334c000) == 0) goto LAB_000c8c40;
LAB_000c8dee:
    uVar7 = *(uint *)(param_1 + 0x50);
  }
  if ((uVar7 & 0x3fff880) != 0) {
    return;
  }
LAB_000c8dfe:
  if ((((*(uint *)(param_1 + 0x50) & 0x1040000) != 0) &&
      ((*(uint *)(param_1 + 0x28) & 0x40000000) != 0)) && (3 < rtw_drv_log_level)) {
    puVar5 = &_LC85;
    if (*(char *)(param_1 + 0x1378) == '\0') {
      puVar5 = &_LC86;
    }
    printk("%s%sRTW: [PHYDM] Beamformed=((%s))\n",&_LC0,&_LC0,puVar5);
  }
  return;
}
