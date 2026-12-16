// 功能：实现 phydm_basic_dbg_message：输出日志或调试信息；调用 printk、phydm_basic_dbg_msg_linked、duration、NHM_Rpt，使用字符串 "%s%sRTW: [PHYDM] [%s] System up time: ((%d se…"，并访问全局量 LAB_000c9278，根据条件分支处理。
// 名称：phydm_basic_dbg_message
// 地址：0xc923c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_basic_dbg_message(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;

  if ((*(uint *)(param_1 + 0x28) & 0x40000000) == 0) {
    return;
  }
  if (*(byte *)(param_1 + 0x31) < *(byte *)(param_1 + 0x30)) {
    *(byte *)(param_1 + 0x31) = *(byte *)(param_1 + 0x31) + 2;
    return;
  }
  *(undefined1 *)(param_1 + 0x31) = 2;
  if (rtw_drv_log_level < 4) {
    if (*(char *)(param_1 + 0x118c) != '\0') goto LAB_000c9278;
    goto LAB_000c929a;
  }
  uVar3 = *(undefined4 *)(param_1 + 0x8c);
  printk("%s%sRTW: [PHYDM] [%s] System up time: ((%d sec))---->\n",&_LC0,&_LC0,
         "phydm_basic_dbg_message",uVar3);
  if (*(char *)(param_1 + 0x118c) == '\0') {
    if ((*(uint *)(param_1 + 0x28) & 0x40000000) != 0) {
      if (rtw_drv_log_level < 4) goto LAB_000c929a;
      printk("%s%sRTW: [PHYDM] No Link !!!\n",&_LC0,&_LC0,rtw_drv_log_level,uVar3);
      goto LAB_000c927e;
    }
LAB_000c9528:
    if ((*(uint *)(param_1 + 0x50) & 0x33ce0e6) == 0) goto LAB_000c92ac;
    if ((*(uint *)(param_1 + 0x28) & 0x40000000) != 0) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: [PHYDM] [VHT FA] SIGA_CRC8=%d, SIGB_CRC8=%d, MCS=%d\n",&_LC0,&_LC0,
               *(undefined4 *)(param_1 + 0x6008),*(undefined4 *)(param_1 + 0x600c),
               *(undefined4 *)(param_1 + 0x6014));
        goto LAB_000c92ac;
      }
      goto LAB_000c9598;
    }
LAB_000c92ba:
    if ((*(uint *)(param_1 + 0x50) & 0xcb3fff) == 0) {
LAB_000c975e:
      if ((*(uint *)(param_1 + 0x28) & 0x40000000) == 0) {
        return;
      }
      if (rtw_drv_log_level < 4) goto LAB_000c95b2;
      printk("%s%sRTW: [PHYDM] is_linked = %d, Num_client = %d, rssi_min = %d, IGI = 0x%x\n",&_LC0,
             &_LC0,*(undefined1 *)(param_1 + 0x118c),*(undefined1 *)(param_1 + 0x11a9),
             *(undefined1 *)(param_1 + 0x1191),*(undefined1 *)(param_1 + 0x5ed7));
    }
    else {
      if ((*(uint *)(param_1 + 0x28) & 0x40000000) == 0) {
        return;
      }
      if (rtw_drv_log_level < 4) goto LAB_000c95b2;
      printk("%s%sRTW: [PHYDM] is_linked = %d, Num_client = %d, rssi_min = %d, IGI = 0x%x, bNoisy=%d\n"
             ,&_LC0,&_LC0,*(undefined1 *)(param_1 + 0x118c),*(undefined1 *)(param_1 + 0x11a9),
             *(undefined1 *)(param_1 + 0x1191),*(undefined1 *)(param_1 + 0x5ed7),
             *(undefined1 *)(param_1 + 0x12b5));
    }
    uVar2 = *(uint *)(param_1 + 0x28);
  }
  else {
LAB_000c9278:
    phydm_basic_dbg_msg_linked(param_1);
LAB_000c927e:
    if ((*(uint *)(param_1 + 0x28) & 0x40000000) == 0) goto LAB_000c9528;
    if (rtw_drv_log_level < 4) goto LAB_000c929a;
    uVar3 = *(undefined4 *)(param_1 + 0x60c8);
    printk("%s%sRTW: [PHYDM] [Tx cnt] {CCK_TxEN, CCK_TxON, OFDM_TxEN, OFDM_TxON} = {%d, %d, %d, %d}\n"
           ,&_LC0,&_LC0,*(undefined4 *)(param_1 + 0x60bc),*(undefined4 *)(param_1 + 0x60c0),
           *(undefined4 *)(param_1 + 0x60c4),uVar3);
    if ((*(uint *)(param_1 + 0x28) & 0x40000000) == 0) goto LAB_000c9528;
    if (rtw_drv_log_level < 4) goto LAB_000c929a;
    printk("%s%sRTW: [PHYDM] [CCA Cnt] {CCK, OFDM, Total} = {%d, %d, %d}\n",&_LC0,&_LC0,
           *(undefined4 *)(param_1 + 0x603c),*(undefined4 *)(param_1 + 0x6038),
           *(undefined4 *)(param_1 + 0x6040),uVar3);
    if ((*(uint *)(param_1 + 0x28) & 0x40000000) == 0) goto LAB_000c9528;
    if (rtw_drv_log_level < 4) goto LAB_000c929a;
    printk("%s%sRTW: [PHYDM] [FA Cnt] {CCK, OFDM, Total} = {%d, %d, %d}\n",&_LC0,&_LC0,
           *(undefined4 *)(param_1 + 0x6020),*(undefined4 *)(param_1 + 0x6018),
           *(undefined4 *)(param_1 + 0x6024),uVar3);
    if ((*(uint *)(param_1 + 0x28) & 0x40000000) == 0) goto LAB_000c9528;
    if (rtw_drv_log_level < 4) goto LAB_000c929a;
    printk("%s%sRTW: [PHYDM] [FA duration(us)] {exp, ifs_clm, fahm} = {%d, %d, %d}\n",&_LC0,&_LC0,
           *(undefined4 *)(param_1 + 0x6080),*(undefined4 *)(param_1 + 0x6084),
           *(undefined4 *)(param_1 + 0x6088),uVar3);
    if ((*(uint *)(param_1 + 0x28) & 0x40000000) == 0) goto LAB_000c9528;
    if (3 < rtw_drv_log_level) {
      uVar3 = *(undefined4 *)(param_1 + 0x6034);
      uVar1 = *(undefined4 *)(param_1 + 0x6030);
      printk("%s%sRTW: [PHYDM] [OFDM FA] Parity=%d, Rate=%d, Fast_Fsync=%d, SBD=%d\n",&_LC0,&_LC0,
             *(undefined4 *)(param_1 + 0x5ffc),*(undefined4 *)(param_1 + 0x6000),uVar1,uVar3);
      if ((*(uint *)(param_1 + 0x28) & 0x40000000) != 0) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: [PHYDM] [HT FA] CRC8=%d, MCS=%d\n",&_LC0,&_LC0,
                 *(undefined4 *)(param_1 + 0x6004),*(undefined4 *)(param_1 + 0x6010),uVar1,uVar3);
          goto LAB_000c9528;
        }
        goto LAB_000c929a;
      }
      if ((*(uint *)(param_1 + 0x50) & 0x33ce0e6) == 0) goto LAB_000c92ac;
      goto LAB_000c92ba;
    }
LAB_000c929a:
    if ((*(uint *)(param_1 + 0x50) & 0x33ce0e6) != 0) goto LAB_000c9598;
LAB_000c92ac:
    if ((*(uint *)(param_1 + 0x28) & 0x40000000) == 0) goto LAB_000c92ba;
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [PHYDM] [CRC32 OK Cnt] {CCK, OFDM, HT, VHT, Total} = {%d, %d, %d, %d, %d}\n",
             &_LC0,&_LC0,*(undefined4 *)(param_1 + 0x6050),*(undefined4 *)(param_1 + 0x6058),
             *(undefined4 *)(param_1 + 0x6060),*(undefined4 *)(param_1 + 0x6070),
             *(undefined4 *)(param_1 + 0x6078));
      if ((*(uint *)(param_1 + 0x28) & 0x40000000) != 0) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: [PHYDM] [CRC32 Err Cnt] {CCK, OFDM, HT, VHT, Total} = {%d, %d, %d, %d, %d}\n"
                 ,&_LC0,&_LC0,*(undefined4 *)(param_1 + 0x604c),*(undefined4 *)(param_1 + 0x6054),
                 *(undefined4 *)(param_1 + 0x605c),*(undefined4 *)(param_1 + 0x606c),
                 *(undefined4 *)(param_1 + 0x6074));
          goto LAB_000c92ba;
        }
        goto LAB_000c9598;
      }
      if ((*(uint *)(param_1 + 0x50) & 0xcb3fff) != 0) {
        return;
      }
      goto LAB_000c975e;
    }
LAB_000c9598:
    if ((*(uint *)(param_1 + 0x50) & 0xcb3fff) != 0) goto LAB_000c95b2;
    uVar2 = *(uint *)(param_1 + 0x28);
  }
  if ((uVar2 & 0x40000000) == 0) {
    return;
  }
LAB_000c95b2:
  if (((3 < rtw_drv_log_level) &&
      (printk("%s%sRTW: [PHYDM] ratio{nhm, nhm_env, clm, idle, tx}={%d, %d, %d, %d, %d}, nhm_pwr=%d\n"
              ,&_LC0,&_LC0,*(undefined1 *)(param_1 + 0x615c),*(undefined1 *)(param_1 + 0x615d),
              *(undefined1 *)(param_1 + 0x6178),*(undefined1 *)(param_1 + 0x615e),
              *(undefined1 *)(param_1 + 0x615f),*(undefined1 *)(param_1 + 0x6169)),
      (*(uint *)(param_1 + 0x28) & 0x40000000) != 0)) && (3 < rtw_drv_log_level)) {
    uVar2 = (uint)*(byte *)(param_1 + 0x613f);
    uVar4 = (uint)*(byte *)(param_1 + 0x6140);
    uVar5 = (uint)*(byte *)(param_1 + 0x6141);
    uVar6 = (uint)*(byte *)(param_1 + 0x6142);
    uVar7 = (uint)*(byte *)(param_1 + 0x6143);
    uVar8 = (uint)*(byte *)(param_1 + 0x6144);
    uVar9 = (uint)*(byte *)(param_1 + 0x6145);
    uVar10 = (uint)*(byte *)(param_1 + 0x6146);
    uVar11 = (uint)*(byte *)(param_1 + 0x6147);
    uVar12 = (uint)*(byte *)(param_1 + 0x6148);
    uVar13 = (uint)*(byte *)(param_1 + 0x6149);
    printk("%s%sRTW: [PHYDM] NHM_Rpt(H->L)[%d %d %d %d %d %d %d %d %d %d %d %d]\n",&_LC0,&_LC0,
           *(undefined1 *)(param_1 + 0x614a),uVar13,uVar12,uVar11,uVar10,uVar9,uVar8,uVar7,uVar6,
           uVar5,uVar4,uVar2);
    if ((((*(uint *)(param_1 + 0x50) & 0x1340000) != 0) &&
        ((*(uint *)(param_1 + 0x28) & 0x40000000) != 0)) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] edcca_clm_ratio=%d\n",&_LC0,&_LC0,*(undefined1 *)(param_1 + 0x621e),
             uVar13,uVar12,uVar11,uVar10,uVar9,uVar8,uVar7,uVar6,uVar5,uVar4,uVar2);
    }
  }
  return;
}
