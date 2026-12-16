// 功能：实现 phydm_basic_dbg_msg_linked：处理相关业务逻辑；调用 memset、printk、phydm_print_rate_2_buff、s、phydm_get_phy_statistic，使用字符串 "%s%sRTW: [PHYDM] [CCK AGC Idx] {LNA,VGA}={0x%…"，并访问全局量 LAB_000cbfe8，根据条件分支处理。
// 名称：phydm_basic_dbg_msg_linked
// 地址：0xcbfa6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_basic_dbg_msg_linked(int param_1)

{
  char cVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  undefined *puVar5;
  char cVar6;
  uint uVar7;
  undefined *puVar8;
  char cVar9;
  byte bVar10;
  ushort *puVar11;
  int iVar12;
  undefined4 *puVar13;
  ushort uVar14;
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
    if ((*(char *)(param_1 + 0x81) == '\0') && (*(byte *)(param_1 + 0x197) < 4)) {
LAB_000cbfe8:
      if (((*(uint *)(param_1 + 0x28) & 0x40000000) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] [CCK AGC Idx] {LNA,VGA}={0x%x, 0x%x}\n",&_LC0,&_LC0,
               *(undefined1 *)(param_1 + 400),*(undefined1 *)(param_1 + 0x191));
      }
    }
  }
  else if (rtw_drv_log_level < 4) {
    if (*(char *)(param_1 + 0x81) == '\0') {
      if (*(byte *)(param_1 + 0x197) < 4) goto LAB_000cbfe8;
LAB_000cc06c:
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: [PHYDM] [AGC Idx] {0x%x, 0x%x, 0x%x, 0x%x}\n",&_LC0,&_LC0,
               *(undefined1 *)(param_1 + 0x193),*(undefined1 *)(param_1 + 0x194),
               *(undefined1 *)(param_1 + 0x195),*(undefined1 *)(param_1 + 0x196));
      }
    }
  }
  else {
    printk("%s%sRTW: [PHYDM] ID=((%d)), BW=((%d)), fc=((CH-%d))\n",&_LC0,&_LC0,
           *(undefined1 *)(param_1 + 0x192),0x14 << **(sbyte **)(param_1 + 200),
           **(undefined1 **)(param_1 + 0xcc));
    if ((*(char *)(param_1 + 0x81) == '\0') && (*(byte *)(param_1 + 0x197) < 4)) goto LAB_000cbfe8;
    if ((*(uint *)(param_1 + 0x28) & 0x40000000) != 0) goto LAB_000cc06c;
  }
  phydm_print_rate_2_buff(param_1,*(undefined1 *)(param_1 + 0x197),&local_68,0x40);
  if (((*(uint *)(param_1 + 0x28) & 0x40000000) != 0) && (3 < rtw_drv_log_level)) {
    cVar6 = *(char *)(param_1 + 0x15d);
    if (cVar6 == -1) {
      cVar6 = '\0';
    }
    cVar3 = *(char *)(param_1 + 0x15e);
    if (cVar3 == -1) {
      cVar3 = '\0';
    }
    cVar1 = *(char *)(param_1 + 0x15f);
    if (cVar1 == -1) {
      cVar1 = '\0';
    }
    cVar9 = *(char *)(param_1 + 0x160);
    if (cVar9 == -1) {
      cVar9 = '\0';
    }
    printk("%s%sRTW: [PHYDM] RSSI:{%d, %d, %d, %d}, RxRate:%s (0x%x)\n",&_LC0,&_LC0,cVar6,cVar3,
           cVar1,cVar9,&local_68,*(undefined1 *)(param_1 + 0x197));
  }
  phydm_print_rate_2_buff(param_1,*(undefined1 *)(param_1 + 0x59c),&local_68,0x40);
  if (((*(uint *)(param_1 + 0x28) & 0x40000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] Beacon_cnt=%d, rate_idx=%s (0x%x)\n",&_LC0,&_LC0,
           *(undefined1 *)(param_1 + 0x59a),&local_68,*(undefined1 *)(param_1 + 0x59c));
  }
  phydm_get_phy_statistic(param_1);
  if (((*(uint *)(param_1 + 0x28) & 0x40000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] rxsc_idx {Legacy, 20, 40, 80} = {%d, %d, %d, %d}\n",&_LC0,&_LC0,
           (int)*(char *)(param_1 + 0x164),(int)*(char *)(param_1 + 0x163),
           (int)*(char *)(param_1 + 0x162),(int)*(char *)(param_1 + 0x161));
  }
  puVar13 = (undefined4 *)(param_1 + 0x26c);
  iVar12 = 0;
  uVar14 = 0;
  do {
    puVar13 = puVar13 + 1;
    puVar11 = (ushort *)*puVar13;
    if ((puVar11 != (ushort *)0x0) && ((*puVar11 & 1) != 0)) {
      phydm_print_rate_2_buff(param_1,(char)puVar11[0x16],&local_68,0x40);
      if (((*(uint *)(param_1 + 0x28) & 0x40000000) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] TxRate[%d]=%s (0x%x)\n",&_LC0,&_LC0,iVar12,&local_68,
               (char)puVar11[0x16]);
      }
      uVar14 = uVar14 + 1;
      if (*(byte *)(param_1 + 0x159) <= uVar14) break;
    }
    iVar12 = iVar12 + 1;
  } while ((undefined4 *)(param_1 + 0x2ec) != puVar13);
  if (((*(uint *)(param_1 + 0x28) & 0x40000000) == 0) || (rtw_drv_log_level < 4)) goto LAB_000cc26e;
  uVar7 = (uint)*(byte *)(param_1 + 0x1ab);
  printk("%s%sRTW: [PHYDM] TP {Tx, Rx, Total} = {%d, %d, %d}Mbps, Traffic_Load=(%d))\n",&_LC0,&_LC0,
         *(undefined4 *)(param_1 + 0x1b0),*(undefined4 *)(param_1 + 0x1b4),
         *(undefined4 *)(param_1 + 0x1b8),uVar7);
  if (((*(uint *)(param_1 + 0x28) & 0x40000000) == 0) || (rtw_drv_log_level < 4)) goto LAB_000cc26e;
  uVar2 = (uint)*(byte *)(param_1 + 0x3eae);
  uVar4 = (uint)*(byte *)(param_1 + 0x3eb0);
  if (uVar4 < uVar2) {
    puVar5 = &_LC81;
LAB_000cc2fc:
    iVar12 = uVar2 - uVar4;
  }
  else {
    if (uVar2 == uVar4) {
      puVar5 = &_LC82;
      goto LAB_000cc2fc;
    }
    iVar12 = uVar4 - uVar2;
    puVar5 = &_LC82;
  }
  printk("%s%sRTW: [PHYDM] CFO_avg=((%d kHz)), CFO_traking = ((%s%d))\n",&_LC0,&_LC0,
         *(undefined4 *)(param_1 + 0x3ed4),puVar5,iVar12,uVar7);
LAB_000cc26e:
  phydm_get_cfo_info(param_1,auStack_b8);
  if (*(char *)(param_1 + 0x90) != '\0') {
    bVar10 = 0;
    do {
      if (((*(uint *)(param_1 + 0x28) & 0x40000000) != 0) && (3 < rtw_drv_log_level)) {
        uVar7 = (uint)bVar10;
        printk("%s%sRTW: [PHYDM] CFO[%d] {S, L, Sec, Acq, End} = {%d, %d, %d, %d, %d}\n",&_LC0,&_LC0
               ,uVar7,auStack_b8[uVar7],auStack_a8[uVar7],auStack_88[uVar7],auStack_98[uVar7],
               auStack_78[uVar7]);
      }
      bVar10 = bVar10 + 1;
    } while (bVar10 < *(byte *)(param_1 + 0x90));
  }
  if ((((*(uint *)(param_1 + 0x50) & 0x3fff880) != 0) &&
      ((*(uint *)(param_1 + 0x28) & 0x40000000) != 0)) && (3 < rtw_drv_log_level)) {
    puVar8 = &_LC83;
    puVar5 = &_LC83;
    if (*(char *)(param_1 + 0x581) == '\0') {
      puVar5 = &_LC84;
    }
    if (*(char *)(param_1 + 0x580) == '\0') {
      puVar8 = &_LC84;
    }
    printk("%s%sRTW: [PHYDM] Coding: LDPC=((%s)), STBC=((%s))\n",&_LC0,&_LC0,puVar8,puVar5);
  }
  return;
}
