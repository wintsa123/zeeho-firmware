// 功能：实现 rtl8821c_read_efuse：查询、读取或获取所需数据；调用 _rtw_read8、EFUSE_ShadowMapUpdate、check_phy_efuse_tx_power_info_valid、Hal_readPGDataFromConfigFile、printk，使用字符串 "%s%sRTW: %s: <WARN> invalid phy efuse and rea…"，并访问全局量 LAB_000b1286，根据条件分支处理。
// 名称：rtl8821c_read_efuse
// 地址：0xb124c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtl8821c_read_efuse(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  int extraout_r2;
  char cVar6;
  char cVar7;
  byte bVar8;
  char cVar9;
  char *pcVar10;
  int iVar11;
  bool bVar12;
  short sVar13;

  iVar11 = *(int *)(param_1 + 0x4558);
  uVar1 = _rtw_read8(param_1,10);
  *(char *)(iVar11 + 0x370) = (char)(((uVar1 ^ 0x20) & 0x3f) >> 5);
  EFUSE_ShadowMapUpdate(param_1,0);
  iVar2 = check_phy_efuse_tx_power_info_valid(param_1);
  if ((iVar2 == 0) && (iVar2 = Hal_readPGDataFromConfigFile(param_1), iVar2 != 1)) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s: <WARN> invalid phy efuse and read from file fail, will use driver default!!\n"
             ,&_LC0,&_LC0,"rtl8821c_read_efuse");
      goto LAB_000b1286;
    }
    sVar13 = *(short *)(iVar11 + 0x374);
  }
  else {
LAB_000b1286:
    sVar13 = *(short *)(iVar11 + 0x374);
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: EEPROM ID = 0x%04x\n",&_LC0,&_LC0,sVar13);
    }
  }
  if (sVar13 == -0x7ed7) {
    *(undefined1 *)(iVar11 + 0x370) = 0;
    uVar5 = *(undefined1 *)(iVar11 + 0x438);
    *(undefined1 *)(*(int *)(param_1 + 0x4558) + 0x77e) = uVar5;
    if (3 < rtw_drv_log_level) {
      bVar12 = true;
      goto LAB_000b14de;
    }
    hal_config_macaddr(param_1,*(char *)(iVar11 + 0x370) != '\0');
    iVar2 = *(int *)(param_1 + 0x4558);
    *(undefined1 *)(iVar2 + 0x3bd4) = 0;
LAB_000b1b26:
    if (*(byte *)(iVar11 + 0x435) == 0xff) {
      bVar8 = 0;
    }
    else {
      bVar8 = *(byte *)(iVar11 + 0x435) & 7;
    }
    *(byte *)(iVar2 + 0x77f) = bVar8;
    if (3 < rtw_drv_log_level) {
      bVar12 = true;
      goto LAB_000b1522;
    }
    iVar2 = *(int *)(param_1 + 0x4558);
LAB_000b1b50:
    if (*(byte *)(iVar11 + 0x435) == 0xff) {
      bVar8 = 0;
    }
    else {
      bVar8 = *(byte *)(iVar11 + 0x435) >> 5;
    }
    *(byte *)(iVar2 + 0x774) = bVar8;
    if (rtw_drv_log_level < 4) {
      iVar2 = *(int *)(param_1 + 0x4558);
    }
    else {
      printk("%s%sRTW: EEPROM Board Type=0x%02x\n",&_LC0,&_LC0);
      iVar2 = *(int *)(param_1 + 0x4558);
    }
    if (*(char *)(iVar11 + 0x435) == -1) {
      cVar7 = '\x01';
      goto LAB_000b1334;
    }
    uVar1 = _rtw_read32(param_1,0x68);
    if ((*(byte *)(iVar11 + 0x435) >> 5 == 1) && ((uVar1 & 0x40000) != 0)) {
      *(undefined1 *)(iVar2 + 0x781) = 1;
      cVar7 = '\x01';
    }
    else {
      *(undefined1 *)(iVar2 + 0x781) = 0;
      cVar7 = '\x01';
    }
  }
  else {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: <WARN> EEPROM ID is invalid!!\n",&_LC0,&_LC0);
    }
    *(undefined1 *)(iVar11 + 0x370) = 1;
    *(undefined1 *)(*(int *)(param_1 + 0x4558) + 0x77e) = 1;
    if (rtw_drv_log_level < 4) {
      hal_config_macaddr(param_1,*(char *)(iVar11 + 0x370) != '\0');
      iVar2 = *(int *)(param_1 + 0x4558);
      *(undefined1 *)(iVar2 + 0x3bd4) = 0;
    }
    else {
      bVar12 = false;
      uVar5 = 1;
LAB_000b14de:
      printk("%s%sRTW: EEPROM Version = %d\n",&_LC0,&_LC0,uVar5);
      hal_config_macaddr(param_1,*(char *)(iVar11 + 0x370) != '\0');
      iVar2 = *(int *)(param_1 + 0x4558);
      *(undefined1 *)(iVar2 + 0x3bd4) = 0;
      if (bVar12) goto LAB_000b1b26;
    }
    *(undefined1 *)(iVar2 + 0x77f) = 0;
    if (rtw_drv_log_level < 4) {
      iVar2 = *(int *)(param_1 + 0x4558);
    }
    else {
      bVar12 = false;
LAB_000b1522:
      printk("%s%sRTW: EEPROM Regulatory=0x%02x\n",&_LC0,&_LC0);
      iVar2 = *(int *)(param_1 + 0x4558);
      if (bVar12) goto LAB_000b1b50;
    }
    *(undefined1 *)(iVar2 + 0x774) = 0;
    if (rtw_drv_log_level < 4) {
      iVar2 = *(int *)(param_1 + 0x4558);
      cVar7 = '\0';
    }
    else {
      printk("%s%sRTW: EEPROM Board Type=0x%02x\n",&_LC0,&_LC0,0);
      iVar2 = *(int *)(param_1 + 0x4558);
      cVar7 = '\0';
    }
LAB_000b1334:
    *(undefined1 *)(iVar2 + 0x781) = 0;
  }
  *(undefined1 *)(iVar2 + 0x782) = 0xf;
  bVar8 = *(byte *)(iVar11 + 0x437);
  if (bVar8 == 0xff || cVar7 != '\x01') {
    *(undefined1 *)(iVar2 + 0x783) = 1;
    *(undefined1 *)(iVar2 + 0x4146) = 0;
  }
  else {
    *(byte *)(iVar2 + 0x783) = bVar8 & 1;
    *(char *)(iVar2 + 0x4146) = (char)((bVar8 & 0x7f) >> 6);
  }
  if (3 < rtw_drv_log_level) {
    pcVar10 = "Enable";
    if (*(char *)(iVar2 + 0x783) == '\0') {
      uVar4 = 2;
    }
    else {
      uVar4 = 1;
    }
    if (*(char *)(iVar2 + 0x781) != '\x01') {
      pcVar10 = "Disable";
    }
    printk("%s%sRTW: EEPROM %s BT-coex, ant_num=%d\n",&_LC0,&_LC0,pcVar10,uVar4);
  }
  uVar1 = (uint)*(byte *)(iVar11 + 0x370);
  uVar5 = 0xff;
  iVar2 = 0;
  if (iVar11 != -0x374) {
    iVar2 = iVar11 + 0x43f;
    uVar5 = *(undefined1 *)(iVar11 + 0x42c);
  }
  hal_com_config_channel_plan(param_1,iVar2,uVar5,0,uVar1);
  iVar2 = *(int *)(param_1 + 0x4558);
  cVar6 = cVar7;
  if (cVar7 == '\x01') {
    cVar9 = *(char *)(iVar11 + 0x42d);
    if (cVar9 == -1) {
      *(undefined1 *)(iVar2 + 0x40a1) = 0;
      if (3 < rtw_drv_log_level) {
        cVar9 = '\0';
        goto LAB_000b1bc6;
      }
      iVar2 = *(int *)(param_1 + 0x4558);
    }
    else {
      *(char *)(iVar2 + 0x40a1) = cVar9;
      if (3 < rtw_drv_log_level) {
LAB_000b1bc6:
        printk("%s%sRTW: EEPROM crystal_cap=0x%02x\n",&_LC0,&_LC0,cVar9);
        goto LAB_000b13c2;
      }
      iVar2 = *(int *)(param_1 + 0x4558);
    }
LAB_000b15d0:
    if (*(char *)(iVar11 + 0x42e) == -1) {
      *(undefined1 *)(iVar2 + 0x780) = 0x12;
      *(undefined1 *)(iVar2 + 0x7a6d) = 1;
      if (3 < rtw_drv_log_level) goto LAB_000b1622;
LAB_000b1614:
      iVar2 = *(int *)(param_1 + 0x4558);
      if (cVar7 != '\x01') goto LAB_000b13f6;
    }
    else {
      *(char *)(iVar2 + 0x780) = *(char *)(iVar11 + 0x42e);
      if (3 < rtw_drv_log_level) {
LAB_000b1622:
        printk("%s%sRTW: EEPROM ThermalMeter=0x%02x\n",&_LC0,&_LC0,*(undefined1 *)(iVar2 + 0x780));
        goto LAB_000b1614;
      }
      iVar2 = *(int *)(param_1 + 0x4558);
    }
    cVar6 = *(char *)(iVar11 + 0x439);
  }
  else {
    *(undefined1 *)(iVar2 + 0x40a1) = 0;
    cVar9 = cVar7;
    if (3 < rtw_drv_log_level) goto LAB_000b1bc6;
LAB_000b13c2:
    iVar2 = *(int *)(param_1 + 0x4558);
    if (cVar7 == '\x01') goto LAB_000b15d0;
    *(undefined1 *)(iVar2 + 0x780) = 0x12;
    *(undefined1 *)(iVar2 + 0x7a6d) = 1;
    if (3 < rtw_drv_log_level) goto LAB_000b1622;
    iVar2 = *(int *)(param_1 + 0x4558);
  }
LAB_000b13f6:
  *(char *)(iVar2 + 0x77c) = cVar6;
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: EEPROM Customer ID=0x%02x\n",&_LC0,&_LC0);
  }
  iVar2 = 0;
  *(undefined1 *)(*(int *)(param_1 + 0x14) + 0xbfc) = 0;
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: EEPROM SupportRemoteWakeup=%d\n",&_LC0,&_LC0,
           *(undefined1 *)(*(int *)(param_1 + 0x14) + 0xbfc));
    iVar2 = extraout_r2;
  }
  iVar3 = *(int *)(param_1 + 0x4558);
  bVar8 = *(byte *)(param_1 + 0x2f9b);
  if (bVar8 != 0x40) {
    iVar2 = 0x40b2;
  }
  if (bVar8 != 0x40) {
    *(ushort *)(iVar3 + iVar2) = (ushort)bVar8;
  }
  else if ((cVar7 == '\0') ||
          (bVar8 = *(byte *)(iVar11 + 0x43e), *(ushort *)(iVar3 + 0x40b2) = (ushort)bVar8,
          bVar8 == 0xff)) {
    *(undefined2 *)(iVar3 + 0x40b2) = 0;
    if ((1 < rtw_drv_log_level) &&
       ((printk("%s%sRTW: ERROR \n\nEmpty EFUSE with unknown REF type!!\n\n",&_LC0,&_LC0),
        1 < rtw_drv_log_level &&
        (printk("%s%sRTW: ERROR please program efuse or specify correct RFE type.\n",&_LC0,&_LC0),
        1 < rtw_drv_log_level)))) {
      printk("%s%sRTW: ERROR cmd: insmod rtl8821cx.ko rtw_RFE_type=<rfe_type>\n\n",&_LC0,&_LC0);
    }
    return 0;
  }
  if (rtw_drv_log_level < 4) {
    iVar2 = *(int *)(param_1 + 0x4558);
    if (*(ushort *)(iVar2 + 0x40b2) < 8) goto LAB_000b16f6;
  }
  else {
    printk("%s%sRTW: EEPROM rfe_type=0x%x\n",&_LC0,&_LC0,*(undefined2 *)(iVar3 + 0x40b2));
    iVar2 = *(int *)(param_1 + 0x4558);
    if (*(ushort *)(iVar2 + 0x40b2) < 8) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: WIFI Module is iPA/iLNA\n",&_LC0,&_LC0);
      }
      goto LAB_000b16f6;
    }
  }
  if (cVar7 == '\0') {
    *(undefined1 *)(iVar2 + 0x40a6) = 0;
    *(undefined1 *)(iVar2 + 0x40a8) = 0xff;
    *(undefined1 *)(iVar2 + 0x40a7) = 0;
    *(undefined1 *)(iVar2 + 0x40a9) = 0xff;
    if (*(byte *)(param_1 + 0x2f98) != 0) {
      *(char *)(iVar2 + 0x40a6) = (char)((*(byte *)(param_1 + 0x2f98) & 0xf) >> 3);
      *(char *)(iVar2 + 0x40a7) = (char)((*(byte *)(param_1 + 0x2f98) & 0x1f) >> 4);
    }
    bVar8 = *(byte *)(param_1 + 0x2f99);
    if (bVar8 == 0) {
      *(byte *)(iVar2 + 0x40a8) = bVar8;
      *(byte *)(iVar2 + 0x40a9) = bVar8;
    }
    else {
      *(char *)(iVar2 + 0x40a8) = (char)((bVar8 & 0x7f) >> 6);
      *(byte *)(iVar2 + 0x40a9) = *(byte *)(param_1 + 0x2f99) >> 7;
    }
  }
  else {
    bVar8 = *(byte *)(param_1 + 0x2f98);
    if (bVar8 == 0) {
      *(byte *)(iVar2 + 0x40a2) = bVar8;
      *(byte *)(iVar2 + 0x40a4) = bVar8;
      *(byte *)(iVar2 + 0x40a6) = bVar8;
      *(byte *)(iVar2 + 0x40a7) = bVar8;
    }
    else {
      *(char *)(iVar2 + 0x40a6) = (char)((bVar8 & 0xf) >> 3);
      *(char *)(iVar2 + 0x40a7) = (char)((*(byte *)(param_1 + 0x2f98) & 0x1f) >> 4);
    }
    bVar8 = *(byte *)(param_1 + 0x2f99);
    if (bVar8 == 0) {
      *(byte *)(iVar2 + 0x40a3) = bVar8;
      *(byte *)(iVar2 + 0x40a5) = bVar8;
      *(byte *)(iVar2 + 0x40a8) = bVar8;
      *(byte *)(iVar2 + 0x40a9) = bVar8;
    }
    else {
      *(char *)(iVar2 + 0x40a8) = (char)((bVar8 & 0x7f) >> 6);
      *(byte *)(iVar2 + 0x40a9) = *(byte *)(param_1 + 0x2f99) >> 7;
    }
  }
  if (3 < rtw_drv_log_level) {
    uVar1 = (uint)*(byte *)(iVar2 + 0x40a6);
    printk("%s%sRTW: EEPROM PAType_2G is 0x%x, ExternalPA_2G = %d\n",&_LC0,&_LC0,
           *(undefined1 *)(iVar2 + 0x40a2),uVar1);
    if (3 < rtw_drv_log_level) {
      uVar1 = (uint)*(byte *)(iVar2 + 0x40a8);
      printk("%s%sRTW: EEPROM PAType_5G is 0x%x, external_pa_5g = %d\n",&_LC0,&_LC0,
             *(undefined1 *)(iVar2 + 0x40a3),uVar1);
      if (3 < rtw_drv_log_level) {
        uVar1 = (uint)*(byte *)(iVar2 + 0x40a7);
        printk("%s%sRTW: EEPROM LNAType_2G is 0x%x, ExternalLNA_2G = %d\n",&_LC0,&_LC0,
               *(undefined1 *)(iVar2 + 0x40a4),uVar1);
        if (3 < rtw_drv_log_level) {
          uVar1 = (uint)*(byte *)(iVar2 + 0x40a9);
          printk("%s%sRTW: EEPROM LNAType_5G is 0x%x, external_lna_5g = %d\n",&_LC0,&_LC0,
                 *(undefined1 *)(iVar2 + 0x40a5),uVar1);
        }
      }
    }
  }
  *(ushort *)(iVar2 + 0x40ac) = (ushort)*(byte *)(iVar2 + 0x40a2);
  *(ushort *)(iVar2 + 0x40b0) = (ushort)*(byte *)(iVar2 + 0x40a3);
  *(ushort *)(iVar2 + 0x40aa) = (ushort)*(byte *)(iVar2 + 0x40a4);
  *(ushort *)(iVar2 + 0x40ae) = (ushort)*(byte *)(iVar2 + 0x40a5);
  if ((((3 < rtw_drv_log_level) &&
       (printk("%s%sRTW: EEPROM TypeGPA = 0x%X\n",&_LC0,&_LC0,*(byte *)(iVar2 + 0x40a2),uVar1),
       3 < rtw_drv_log_level)) &&
      (printk("%s%sRTW: EEPROM TypeAPA = 0x%X\n",&_LC0,&_LC0,*(undefined2 *)(iVar2 + 0x40b0),uVar1),
      3 < rtw_drv_log_level)) &&
     (printk("%s%sRTW: EEPROM TypeGLNA = 0x%X\n",&_LC0,&_LC0,*(undefined2 *)(iVar2 + 0x40aa),uVar1),
     3 < rtw_drv_log_level)) {
    printk("%s%sRTW: EEPROM TypeALNA = 0x%X\n",&_LC0,&_LC0,*(undefined2 *)(iVar2 + 0x40ae));
  }
LAB_000b16f6:
  iVar2 = *(int *)(param_1 + 0x4558);
  if (cVar7 == '\x01') {
    cVar7 = *(char *)(iVar11 + 0x43a);
    if (cVar7 == -1) {
      cVar7 = '\0';
    }
    *(char *)(iVar2 + 0x78e) = cVar7;
    cVar7 = *(char *)(iVar11 + 0x43b);
    if (cVar7 == -1) {
      cVar7 = '\0';
    }
    *(char *)(iVar2 + 0x78f) = cVar7;
  }
  else {
    *(undefined1 *)(iVar2 + 0x78e) = 0;
    *(undefined1 *)(iVar2 + 0x78f) = 0;
  }
  if ((3 < rtw_drv_log_level) &&
     (printk("%s%sRTW: EEPROM tx_bbswing_24G =0x%02x\n",&_LC0,&_LC0,*(undefined1 *)(iVar2 + 0x78e),
             uVar1), 3 < rtw_drv_log_level)) {
    printk("%s%sRTW: EEPROM tx_bbswing_5G =0x%02x\n",&_LC0,&_LC0,*(undefined1 *)(iVar2 + 0x78f),
           uVar1);
  }
  rtw_btcoex_set_ant_info(param_1);
  iVar2 = hal_read_mac_hidden_rpt(param_1);
  if (iVar2 == 1) {
    if ((byte)(*(char *)((int)&DAT_0001041c + *(int *)(param_1 + 0x4558) + 2) - 1U) < 3) {
      *(undefined1 *)(iVar11 + 0x781) = 0;
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: EEPROM Disable BT-coex by hal_spec\n",&_LC0,&_LC0);
      }
      rtw_btcoex_wifionly_AntInfoSetting(param_1);
    }
    rtw_phydm_read_efuse(param_1);
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}
