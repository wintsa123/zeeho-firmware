// 功能：实现 rtl8821c_phy_init：初始化、分配或创建对象并建立所需关联；调用 _rtw_read8、_rtw_write8、rtw_usleep_os、config_phydm_parameter_init_8821c、phy_ConfigBBWithParaFile，使用字符串 "PHY_REG.txt"，并访问全局量 DAT_00010420，根据条件分支处理。
// 名称：rtl8821c_phy_init
// 地址：0xb00f6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtl8821c_phy_init(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar5 = *(int *)(param_1 + 0x4558);
  iVar7 = iVar5 + 0x4178;
  *(undefined4 *)(iVar5 + 0x40c0) = 0x870;
  *(undefined4 *)(iVar5 + 0x40dc) = 0x870;
  *(undefined4 *)(iVar5 + 0x40c4) = 0x860;
  *(undefined4 *)(iVar5 + 0x40e0) = 0x864;
  *(undefined4 *)(iVar5 + 0x40c8) = 0x860;
  *(undefined4 *)(iVar5 + 0x40e4) = 0x864;
  *(undefined4 *)(iVar5 + 0x40cc) = 0xc90;
  *(undefined4 *)(iVar5 + 0x40e8) = 0xe90;
  *(undefined4 *)(iVar5 + 0x40d0) = 0x8b0;
  *(undefined4 *)(iVar5 + 0x40ec) = 0x8b0;
  *(undefined4 *)(iVar5 + 0x40d4) = 0xd08;
  *(undefined4 *)(iVar5 + 0x40f0) = 0xd48;
  *(undefined4 *)(iVar5 + 0x40d8) = 0xd04;
  *(undefined4 *)(iVar5 + 0x40f4) = 0xd44;
  uVar2 = _rtw_read8(param_1,2);
  cVar1 = *(char *)(*(int *)(param_1 + 0x14) + 1);
  if (cVar1 == '$') {
    uVar2 = uVar2 & 0xff | 4;
  }
  else if (cVar1 == '#') {
    uVar2 = uVar2 & 0xff | 0x40;
  }
  _rtw_write8(param_1,2,uVar2);
  _rtw_write8(param_1,2,uVar2 & 0xff | 3);
  _rtw_write8(param_1,2,uVar2 & 0xfc);
  _rtw_write8(param_1,2,uVar2 & 0xfc | 3);
  _rtw_write8(param_1,0x1f,7);
  rtw_usleep_os(10);
  _rtw_write8(param_1,0xef,7);
  rtw_usleep_os(10);
  iVar3 = config_phydm_parameter_init_8821c(iVar7,0);
  if (iVar3 == 0) {
    return 0;
  }
  iVar6 = *(int *)(param_1 + 0x4558);
  iVar3 = phy_ConfigBBWithParaFile(param_1,"PHY_REG.txt",0);
  if ((iVar3 == 0) && (iVar3 = odm_config_bb_with_header_file(iVar6 + 0x4178,0), iVar3 != 0)) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s: Write BB Reg Fail!!",&_LC2,&_LC2,"_init_phy_parameter_bb");
    }
  }
  else if ((*(char *)(param_1 + 0x2af5) == '\x01') &&
          ((iVar3 = phy_ConfigBBWithMpParaFile(param_1,"PHY_REG_MP.txt"), iVar3 == 0 &&
           (iVar3 = odm_config_bb_with_header_file(iVar6 + 0x4178,5), iVar3 != 0)))) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s : Write BB Reg MP Fail!!",&_LC2,&_LC2,"_init_phy_parameter_bb");
    }
  }
  else {
    iVar3 = phy_ConfigBBWithParaFile(param_1,"AGC_TAB.txt",1);
    if ((iVar3 != 0) || (iVar3 = odm_config_bb_with_header_file(iVar6 + 0x4178,1), iVar3 == 0)) {
      iVar3 = rtw_phydm_set_crystal_cap(param_1,*(undefined1 *)(iVar6 + 0x40a1));
      if (iVar3 != 0) {
        rtw_hal_write_bbreg(param_1,0xa2c,0x440000,0);
        iVar3 = *(int *)(param_1 + 0x4558);
        if (*(char *)(iVar3 + 0x1040e) != '\0') {
          uVar2 = 0;
          do {
            if (uVar2 == 0) {
              iVar6 = PHY_ConfigRFWithParaFile(param_1,"RadioA.txt",0);
              if (iVar6 == 0) {
                iVar6 = odm_config_rf_with_header_file(iVar3 + 0x4178,0);
joined_r0x000b0402:
                if (iVar6 != 0) {
                  return 0;
                }
              }
            }
            else if (uVar2 == 1) {
              iVar6 = PHY_ConfigRFWithParaFile(param_1,"RadioB.txt",1);
              if (iVar6 == 0) {
                iVar6 = odm_config_rf_with_header_file(iVar3 + 0x4178,0,1);
                goto joined_r0x000b0402;
              }
            }
            else if (3 < rtw_drv_log_level) {
              printk("%s%sRTW: Unknown RF path!! %d\r\n",&_LC2,&_LC2,uVar2);
            }
            uVar2 = uVar2 + 1;
          } while (uVar2 < *(byte *)(iVar3 + 0x1040e));
        }
        iVar6 = PHY_ConfigRFWithTxPwrTrackParaFile(param_1,"TxPowerTrack.txt");
        if ((iVar6 == 0) &&
           (iVar3 = odm_config_rf_with_tx_pwr_track_header_file(iVar3 + 0x4178), iVar3 != 0)) {
          return 0;
        }
        iVar3 = config_phydm_parameter_init_8821c(iVar7,1);
        if (iVar3 == 0) {
          return 0;
        }
        uVar4 = query_phydm_trx_capability(iVar7);
        *(undefined4 *)((int)&DAT_00010420 + iVar5) = uVar4;
        uVar4 = query_phydm_stbc_capability(iVar7);
        *(undefined4 *)(FUN_00010424 + iVar5) = uVar4;
        uVar4 = query_phydm_ldpc_capability(iVar7);
        *(undefined4 *)(FUN_00010424 + iVar5 + 4) = uVar4;
        uVar4 = query_phydm_txbf_parameters(iVar7);
        *(undefined4 *)(iVar5 + 0x1042c) = uVar4;
        uVar4 = query_phydm_txbf_capability(iVar7);
        *(undefined4 *)(iVar5 + 0x10430) = uVar4;
        return 1;
      }
      goto LAB_000b02b6;
    }
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s: AGC Table Fail\n",&_LC2,&_LC2,"_init_phy_parameter_bb");
    }
  }
  iVar5 = rtw_phydm_set_crystal_cap(param_1,*(undefined1 *)(iVar6 + 0x40a1));
  if (iVar5 != 0) {
    rtw_hal_write_bbreg(param_1,0xa2c,0x440000,0);
    return 0;
  }
LAB_000b02b6:
  if (1 < rtw_drv_log_level) {
    printk("%s%sRTW: ERROR Init crystal_cap failed\n",&_LC2,&_LC2);
  }
  warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/hal/rtl8821c/rtl8821c_phy.c",199);
  rtw_hal_write_bbreg(param_1,0xa2c,0x440000,0);
  return 0;
}
