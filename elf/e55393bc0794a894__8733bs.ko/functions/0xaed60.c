// 功能：实现 rtl8733b_read_efuse：查询、读取或获取所需数据；调用 _rtw_read8、printk、EFUSE_ShadowMapUpdate、check_phy_efuse_tx_power_info_valid、Hal_readPGDataFromConfigFile，使用字符串 "EFUSE"，并访问全局量 LAB_000af116，根据条件分支处理。
// 名称：rtl8733b_read_efuse
// 地址：0xaed60
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtl8733b_read_efuse(int param_1)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  int extraout_r2_06;
  undefined1 uVar8;
  byte bVar9;
  char cVar10;
  int iVar11;
  uint uVar12;
  char *pcVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  bool bVar17;
  bool bVar18;

  iVar15 = *(int *)(param_1 + 0x44f0);
  uVar4 = _rtw_read8(param_1,10);
  iVar11 = -((int)(uVar4 << 0x1b) >> 0x1f);
  *(char *)(iVar15 + 0x97) = (char)iVar11;
  bVar17 = (uVar4 & 0x20) == 0;
  *(bool *)(iVar15 + 0x94) = bVar17;
  if ((bVar17) && (1 < rtw_drv_log_level)) {
    if (iVar11 == 0) {
      pcVar13 = "EFUSE";
    }
    else {
      pcVar13 = "EEPROM";
    }
    printk("%s%sRTW: ERROR %s: HW %s AUTO LOAD FAIL!!\n",&_LC0,&_LC0,"rtl8733b_read_efuse",pcVar13);
  }
  EFUSE_ShadowMapUpdate(param_1,0);
  iVar11 = check_phy_efuse_tx_power_info_valid(param_1);
  if (((iVar11 == 0) && (iVar11 = Hal_readPGDataFromConfigFile(param_1), iVar11 != 1)) &&
     (2 < rtw_drv_log_level)) {
    printk("%s%sRTW: WARN %s: invalid phy efuse and read from file fail, will use driver default!!\n"
           ,&_LC0,&_LC0,"rtl8733b_read_efuse");
  }
  sVar3 = *(short *)(iVar15 + 0x98);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: EEPROM ID = 0x%04x\n",&_LC0,&_LC0,sVar3);
  }
  if (sVar3 == -0x7ed7) {
    *(undefined1 *)(iVar15 + 0x94) = 0;
    iVar11 = *(int *)(param_1 + 0x44f0);
    uVar8 = *(undefined1 *)(iVar15 + 0x15c);
    bVar17 = true;
  }
  else {
    if (2 < rtw_drv_log_level) {
      printk("%s%sRTW: WARN EEPROM ID is invalid!!\n",&_LC0,&_LC0);
    }
    uVar8 = 1;
    *(undefined1 *)(iVar15 + 0x94) = 1;
    iVar11 = *(int *)(param_1 + 0x44f0);
    bVar17 = false;
  }
  *(undefined1 *)(iVar11 + 0x4a2) = uVar8;
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: EEPROM Version = %d\n",&_LC0,&_LC0);
  }
  hal_config_macaddr(param_1,*(char *)(iVar15 + 0x94) != '\0');
  iVar11 = *(int *)(param_1 + 0x44f0);
  bVar9 = *(byte *)(param_1 + 0x2f42);
  if (bVar9 == 0x40) {
    bVar9 = *(byte *)(iVar15 + 0x160) >> 4;
  }
  else if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s force tpt_mode=%u\n",&_LC0,&_LC0,"Hal_EfuseParseTxPowerInfo",bVar9);
  }
  if (bVar9 < 4) {
    *(undefined1 *)(iVar11 + 0x38f8) = 0;
  }
  else {
    if (3 < (byte)(bVar9 - 4)) {
      if (1 < rtw_drv_log_level) {
        printk("%s%sRTW: ERROR %s unknown tpt_mode=%u\n",&_LC0,&_LC0,"Hal_EfuseParseTxPowerInfo",
               bVar9);
      }
      return 0;
    }
    *(undefined1 *)(iVar11 + 0x38f8) = 1;
  }
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s tpt_mode=%u, PG with %s\n",&_LC0,&_LC0,"Hal_EfuseParseTxPowerInfo",bVar9,
           *(undefined4 *)(_txpwr_pg_mode_str + (uint)*(byte *)(iVar11 + 0x38f8) * 4));
  }
  if (bVar17) {
    if (*(byte *)(iVar15 + 0x159) == 0xff) {
      bVar9 = 0;
    }
    else {
      bVar9 = *(byte *)(iVar15 + 0x159) & 3;
    }
    *(byte *)(iVar11 + 0x4a3) = bVar9;
    if (3 < rtw_drv_log_level) goto LAB_000af116;
    iVar11 = *(int *)(param_1 + 0x44f0);
LAB_000af0d2:
    if (*(byte *)(iVar15 + 0x159) == 0xff) {
      bVar9 = 0;
    }
    else {
      bVar9 = *(byte *)(iVar15 + 0x159) >> 5;
    }
    *(byte *)(iVar11 + 0x498) = bVar9;
    if (rtw_drv_log_level < 4) {
      iVar11 = *(int *)(param_1 + 0x44f0);
    }
    else {
      printk("%s%sRTW: EEPROM Board Type=0x%02x\n",&_LC0,&_LC0);
      iVar11 = *(int *)(param_1 + 0x44f0);
    }
    if (*(byte *)(iVar15 + 0x159) == 0xff) goto LAB_000aeea4;
    *(bool *)(iVar11 + 0x4a5) = *(byte *)(iVar15 + 0x159) >> 5 == 1;
  }
  else {
    *(undefined1 *)(iVar11 + 0x4a3) = 0;
    if (rtw_drv_log_level < 4) {
      iVar11 = *(int *)(param_1 + 0x44f0);
    }
    else {
      bVar9 = 0;
LAB_000af116:
      printk("%s%sRTW: EEPROM Regulatory=0x%02x\n",&_LC0,&_LC0,bVar9);
      iVar11 = *(int *)(param_1 + 0x44f0);
      if (bVar17) goto LAB_000af0d2;
    }
    *(undefined1 *)(iVar11 + 0x498) = 0;
    if (rtw_drv_log_level < 4) {
      iVar11 = *(int *)(param_1 + 0x44f0);
    }
    else {
      printk("%s%sRTW: EEPROM Board Type=0x%02x\n",&_LC0,&_LC0,0);
      iVar11 = *(int *)(param_1 + 0x44f0);
    }
LAB_000aeea4:
    *(undefined1 *)(iVar11 + 0x4a5) = 0;
  }
  *(undefined1 *)(iVar11 + 0x4a6) = 0x13;
  bVar9 = *(byte *)(iVar15 + 0x15b);
  bVar18 = bVar17;
  if (bVar9 == 0xff) {
    bVar18 = false;
  }
  if (bVar18) {
    *(byte *)(iVar11 + 0x4a7) = bVar9 & 1;
    *(char *)(iVar11 + 0x3e6a) = (char)((bVar9 & 0x7f) >> 6);
  }
  else {
    *(undefined1 *)(iVar11 + 0x4a7) = 0;
    *(undefined1 *)(iVar11 + 0x3e6a) = 0;
  }
  if (3 < rtw_drv_log_level) {
    pcVar13 = "Enable";
    if (*(char *)(iVar11 + 0x4a7) == '\0') {
      uVar5 = 2;
    }
    else {
      uVar5 = 1;
    }
    if (*(char *)(iVar11 + 0x4a5) != '\x01') {
      pcVar13 = "Disable";
    }
    printk("%s%sRTW: EEPROM %s BT-coex, ant_num=%d\n",&_LC0,&_LC0,pcVar13,uVar5);
  }
  uVar4 = (uint)*(byte *)(iVar15 + 0x94);
  if (iVar15 == -0x98) {
    uVar8 = 0xff;
    iVar11 = 0;
  }
  else {
    iVar11 = iVar15 + 0x163;
    uVar8 = *(undefined1 *)(iVar15 + 0x150);
  }
  hal_com_config_channel_plan(param_1,iVar11,uVar8,0,uVar4);
  iVar11 = *(int *)(param_1 + 0x44f0);
  if (bVar17) {
    cVar10 = *(char *)(iVar15 + 0x151);
    if (cVar10 == -1) {
      *(undefined1 *)(iVar11 + 0x3dc5) = 0x3f;
      if (3 < rtw_drv_log_level) {
        cVar10 = '?';
        goto LAB_000af7d0;
      }
      iVar11 = *(int *)(param_1 + 0x44f0);
    }
    else {
      *(char *)(iVar11 + 0x3dc5) = cVar10;
      if (rtw_drv_log_level < 4) {
        iVar11 = *(int *)(param_1 + 0x44f0);
      }
      else {
LAB_000af7d0:
        printk("%s%sRTW: EEPROM crystal_cap=0x%02x\n",&_LC0,&_LC0,cVar10);
        iVar11 = *(int *)(param_1 + 0x44f0);
        if (!bVar17) goto LAB_000aef30;
      }
    }
    if (*(char *)(iVar15 + 0x152) == -1) goto LAB_000aef30;
    *(char *)(iVar11 + 0x4a4) = *(char *)(iVar15 + 0x152);
    if (3 < rtw_drv_log_level) goto LAB_000af1da;
    iVar11 = *(int *)(param_1 + 0x44f0);
    bVar9 = *(byte *)(iVar15 + 0x161);
  }
  else {
    *(undefined1 *)(iVar11 + 0x3dc5) = 0x3f;
    if (3 < rtw_drv_log_level) {
      cVar10 = '?';
      goto LAB_000af7d0;
    }
    iVar11 = *(int *)(param_1 + 0x44f0);
LAB_000aef30:
    *(undefined1 *)(iVar11 + 0x4a4) = 0x12;
    *(undefined1 *)(iVar11 + 0x984d) = 1;
    if (3 < rtw_drv_log_level) {
LAB_000af1da:
      printk("%s%sRTW: EEPROM ThermalMeter=0x%02x\n",&_LC0,&_LC0,*(undefined1 *)(iVar11 + 0x4a4));
    }
    if (!bVar17) {
      iVar11 = *(int *)(param_1 + 0x44f0);
      uVar8 = 0;
      goto LAB_000af222;
    }
    iVar11 = *(int *)(param_1 + 0x44f0);
    bVar9 = *(byte *)(iVar15 + 0x161);
  }
  uVar12 = (uint)bVar9;
  if ((uVar12 == 0x11) || (uVar12 == 0x22)) {
    *(byte *)(iVar11 + 0x4b0) = bVar9;
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: EEPROM efuse[0x%x]=0x%02x is valid\n",&_LC0,&_LC0,0xc9,uVar12);
      uVar4 = uVar12;
    }
  }
  else if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: EEPROM efuse[0x%x]=0x%02x is unknown type\n",&_LC0,&_LC0,0xc9,uVar12);
    uVar4 = uVar12;
  }
  iVar11 = *(int *)(param_1 + 0x44f0);
  uVar8 = *(undefined1 *)(iVar15 + 0x15d);
LAB_000af222:
  *(undefined1 *)(iVar11 + 0x4a0) = uVar8;
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: EEPROM Customer ID=0x%02x\n",&_LC0,&_LC0,uVar8,uVar4);
  }
  *(undefined1 *)(*(int *)(param_1 + 0x14) + 0xc30) = 0;
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: EEPROM SupportRemoteWakeup=%d\n",&_LC0,&_LC0,
           *(undefined1 *)(*(int *)(param_1 + 0x14) + 0xc30),uVar4);
  }
  iVar11 = *(int *)(param_1 + 0x44f0);
  bVar9 = *(byte *)(iVar15 + 0x155);
  uVar16 = (uint)bVar9;
  bVar2 = *(byte *)(iVar15 + 0x157);
  uVar12 = (uint)bVar2;
  if (bVar17) {
    if (*(byte *)(param_1 + 0x2f3e) == 0) {
      uVar6 = (uint)*(byte *)(iVar15 + 0x154);
      *(byte *)(iVar11 + 0x3dc6) = *(byte *)(iVar15 + 0x154);
      uVar14 = (uint)*(byte *)(iVar15 + 0x155);
      uVar8 = 200;
      *(byte *)(iVar11 + 0x3dc8) = *(byte *)(iVar15 + 0x155);
      bVar18 = uVar6 == 0xff;
      if (bVar18) {
        uVar6 = 0x3dc6;
        uVar8 = 0;
      }
      if (bVar18) {
        *(undefined1 *)(iVar11 + uVar6) = uVar8;
      }
      bVar18 = uVar14 == 0xff;
      if (bVar18) {
        uVar14 = 0x3dc8;
        uVar6 = 0;
      }
      if (bVar18) {
        *(char *)(iVar11 + uVar14) = (char)uVar6;
      }
      *(char *)(iVar11 + 0x3dca) = (char)((*(byte *)(iVar11 + 0x3dc6) & 0x1f) >> 4);
      *(char *)(iVar11 + 0x3dcb) = (char)((*(byte *)(iVar11 + 0x3dc8) & 0xf) >> 3);
    }
    else {
      *(char *)(iVar11 + 0x3dca) = (char)((*(byte *)(param_1 + 0x2f3e) & 0xf) >> 3);
      *(char *)(iVar11 + 0x3dcb) = (char)((*(byte *)(param_1 + 0x2f3e) & 0x1f) >> 4);
    }
    if (*(byte *)(param_1 + 0x2f3f) == 0) {
      uVar6 = (uint)*(byte *)(iVar15 + 0x154);
      *(byte *)(iVar11 + 0x3dc7) = *(byte *)(iVar15 + 0x154);
      uVar14 = (uint)*(byte *)(iVar15 + 0x157);
      uVar8 = 0xc9;
      *(byte *)(iVar11 + 0x3dc9) = *(byte *)(iVar15 + 0x157);
      bVar18 = uVar6 == 0xff;
      if (bVar18) {
        uVar6 = 0x3dc7;
        uVar8 = 0;
      }
      if (bVar18) {
        *(undefined1 *)(iVar11 + uVar6) = uVar8;
      }
      bVar18 = uVar14 == 0xff;
      if (bVar18) {
        uVar14 = 0x3dc9;
        uVar6 = 0;
      }
      if (bVar18) {
        *(char *)(iVar11 + uVar14) = (char)uVar6;
      }
      *(byte *)(iVar11 + 0x3dcc) = *(byte *)(iVar11 + 0x3dc7) & 1;
      *(char *)(iVar11 + 0x3dcd) = (char)((*(byte *)(iVar11 + 0x3dc9) & 0xf) >> 3);
    }
    else {
      *(char *)(iVar11 + 0x3dcc) = (char)((*(byte *)(param_1 + 0x2f3f) & 0x7f) >> 6);
      *(byte *)(iVar11 + 0x3dcd) = *(byte *)(param_1 + 0x2f3f) >> 7;
    }
  }
  else {
    *(undefined1 *)(iVar11 + 0x3dca) = 0;
    *(undefined1 *)(iVar11 + 0x3dcc) = 0xff;
    *(undefined1 *)(iVar11 + 0x3dcb) = 0;
    *(undefined1 *)(iVar11 + 0x3dcd) = 0xff;
    if (*(byte *)(param_1 + 0x2f3e) != 0) {
      *(char *)(iVar11 + 0x3dca) = (char)((*(byte *)(param_1 + 0x2f3e) & 0xf) >> 3);
      *(char *)(iVar11 + 0x3dcb) = (char)((*(byte *)(param_1 + 0x2f3e) & 0x1f) >> 4);
    }
    bVar1 = *(byte *)(param_1 + 0x2f3f);
    if (bVar1 == 0) {
      *(byte *)(iVar11 + 0x3dcc) = bVar1;
      *(byte *)(iVar11 + 0x3dcd) = bVar1;
    }
    else {
      *(char *)(iVar11 + 0x3dcc) = (char)((bVar1 & 0x7f) >> 6);
      *(byte *)(iVar11 + 0x3dcd) = *(byte *)(param_1 + 0x2f3f) >> 7;
    }
  }
  iVar7 = 0x3dcd;
  if (3 < rtw_drv_log_level) {
    uVar4 = (uint)*(byte *)(iVar11 + 0x3dca);
    printk("%s%sRTW: EEPROM PAType_2G is 0x%x, ExternalPA_2G = %d\n",&_LC0,&_LC0,
           *(undefined1 *)(iVar11 + 0x3dc6),uVar4);
    iVar7 = extraout_r2;
    if (3 < rtw_drv_log_level) {
      uVar4 = (uint)*(byte *)(iVar11 + 0x3dcc);
      printk("%s%sRTW: EEPROM PAType_5G is 0x%x, external_pa_5g = %d\n",&_LC0,&_LC0,
             *(undefined1 *)(iVar11 + 0x3dc7),uVar4);
      iVar7 = extraout_r2_00;
      if (3 < rtw_drv_log_level) {
        uVar4 = (uint)*(byte *)(iVar11 + 0x3dcb);
        printk("%s%sRTW: EEPROM LNAType_2G is 0x%x, ExternalLNA_2G = %d\n",&_LC0,&_LC0,
               *(undefined1 *)(iVar11 + 0x3dc8),uVar4);
        iVar7 = extraout_r2_01;
        if (3 < rtw_drv_log_level) {
          uVar4 = (uint)*(byte *)(iVar11 + 0x3dcd);
          printk("%s%sRTW: EEPROM LNAType_5G is 0x%x, external_lna_5g = %d\n",&_LC0,&_LC0,
                 *(undefined1 *)(iVar11 + 0x3dc9),uVar4);
          iVar7 = extraout_r2_02;
        }
      }
    }
  }
  if ((*(byte *)(iVar11 + 0x3dc6) & 0x30) == 0x30) {
    iVar7 = 0x3dd0;
    *(ushort *)(iVar11 + 0x3dd0) =
         (ushort)((uVar16 & 7) >> 2) | (ushort)(((uVar16 & 0x7f) >> 6) << 2);
  }
  if ((*(byte *)(iVar11 + 0x3dc7) & 3) == 3) {
    iVar7 = 0x3dd4;
    *(ushort *)(iVar11 + 0x3dd4) =
         (ushort)((uVar12 & 7) >> 2) | (ushort)(((uVar12 & 0x7f) >> 6) << 2);
  }
  if ((*(byte *)(iVar11 + 0x3dc8) & 0x88) == 0x88) {
    *(ushort *)(iVar11 + 0x3dce) = bVar9 & 3 | (ushort)(((uVar16 & 0x3f) >> 4) << 2);
  }
  if ((*(byte *)(iVar11 + 0x3dc9) & 0x88) == 0x88) {
    *(ushort *)(iVar11 + 0x3dd2) = bVar2 & 3 | (ushort)(((uVar12 & 0x3f) >> 4) << 2);
  }
  if (((3 < rtw_drv_log_level) &&
      (printk("%s%sRTW: EEPROM TypeGPA = 0x%X\n",&_LC0,&_LC0,*(undefined2 *)(iVar11 + 0x3dd0),uVar4)
      , iVar7 = extraout_r2_03, 3 < rtw_drv_log_level)) &&
     ((printk("%s%sRTW: EEPROM TypeAPA = 0x%X\n",&_LC0,&_LC0,*(undefined2 *)(iVar11 + 0x3dd4),uVar4)
      , iVar7 = extraout_r2_04, 3 < rtw_drv_log_level &&
      (printk("%s%sRTW: EEPROM TypeGLNA = 0x%X\n",&_LC0,&_LC0,*(undefined2 *)(iVar11 + 0x3dce),uVar4
             ), iVar7 = extraout_r2_05, 3 < rtw_drv_log_level)))) {
    printk("%s%sRTW: EEPROM TypeALNA = 0x%X\n",&_LC0,&_LC0,*(undefined2 *)(iVar11 + 0x3dd2));
    iVar7 = extraout_r2_06;
  }
  iVar11 = *(int *)(param_1 + 0x44f0);
  bVar9 = *(byte *)(param_1 + 0x2f41);
  if (bVar9 != 0x40) {
    iVar7 = 0x3dd6;
  }
  if (bVar9 != 0x40) {
    *(ushort *)(iVar11 + iVar7) = (ushort)bVar9;
  }
  else if ((!bVar17) ||
          (bVar9 = *(byte *)(iVar15 + 0x162), *(ushort *)(iVar11 + 0x3dd6) = (ushort)bVar9,
          bVar9 == 0xff)) {
    *(undefined2 *)(iVar11 + 0x3dd6) = 0;
    if ((1 < rtw_drv_log_level) &&
       ((printk("%s%sRTW: ERROR \n\nEmpty EFUSE with unknown REF type!!\n\n",&_LC0,&_LC0,
                rtw_drv_log_level,uVar4), 1 < rtw_drv_log_level &&
        (printk("%s%sRTW: ERROR please program efuse or specify correct RFE type.\n",&_LC0,&_LC0,
                rtw_drv_log_level,uVar4), 1 < rtw_drv_log_level)))) {
      printk("%s%sRTW: ERROR cmd: insmod rtl8733bx.ko rtw_RFE_type=<rfe_type>\n\n",&_LC0,&_LC0);
    }
    return 0;
  }
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: EEPROM rfe_type=0x%x\n",&_LC0,&_LC0,*(undefined2 *)(iVar11 + 0x3dd6),uVar4);
  }
  rtw_btcoex_set_ant_info(param_1);
  hal_read_mac_hidden_rpt(param_1);
  if ((byte)(*(char *)(*(int *)(param_1 + 0x44f0) + 0x123f6) - 1U) < 3) {
    *(undefined1 *)(iVar15 + 0x4a5) = 0;
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: EEPROM Disable BT-coex by hal_spec\n",&_LC0,&_LC0);
    }
    rtw_btcoex_wifionly_AntInfoSetting(param_1);
  }
  rtw_phydm_read_efuse(param_1);
  return 1;
}
