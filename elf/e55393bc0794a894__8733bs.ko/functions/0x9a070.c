// 功能：检查 phy_efuse_tx_power_info_valid。
// 名称：check_phy_efuse_tx_power_info_valid
// 地址：0x9a070
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint check_phy_efuse_tx_power_info_valid(int param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint local_2c;

  iVar7 = *(int *)(param_1 + 0x44f0);
  bVar1 = *(byte *)(iVar7 + 0x123f4);
  bVar2 = *(byte *)(iVar7 + 0x160);
  if ((*(char *)(param_1 + 0x3f88) == '\0') || (iVar3 = rtw_mp_mode_check(), iVar3 == 0)) {
    if ((byte)((bVar2 >> 4) - 4) < 4) {
      if (rtw_drv_log_level < 4) {
        uVar5 = 1;
      }
      else {
        printk("%s%sRTW: %s: tpt_mode is TSSI, skip check\n",&_LC0,&_LC0,
               "check_phy_efuse_tx_power_info_valid");
        uVar5 = 1;
      }
    }
    else {
      uVar6 = (uint)bVar1;
      uVar5 = 0;
      local_2c = 0;
      uVar8 = 0;
      do {
        if ((int)uVar5 < (int)(*(byte *)(iVar7 + 0x123e5) & 0xf)) {
          pcVar4 = (char *)(uVar6 + 0x97 + iVar7);
          iVar3 = 0;
          do {
            pcVar4 = pcVar4 + 1;
            if (*pcVar4 == -1) {
              iVar3 = iVar3 + 1;
            }
          } while (pcVar4 != (char *)(iVar7 + 0xa2 + uVar6));
          if (iVar3 == 0) {
            uVar8 = uVar8 | 1 << (uVar5 & 0xff) & 0xffU;
          }
          else {
            if (iVar3 == 0xb) {
              iVar3 = 0;
            }
            else {
              iVar3 = 0xff;
            }
            if (iVar3 == 0xff) {
              return 0;
            }
          }
          if ((int)uVar5 < (int)(uint)(*(byte *)(iVar7 + 0x123e5) >> 4)) goto LAB_0009a17a;
        }
        else {
          if ((int)(uint)(*(byte *)(iVar7 + 0x123e5) >> 4) <= (int)uVar5) break;
LAB_0009a17a:
          uVar9 = uVar6 + 0x12 & 0xffff;
          pcVar4 = (char *)(uVar9 + 0x97 + iVar7);
          iVar3 = 0;
          do {
            pcVar4 = pcVar4 + 1;
            if (*pcVar4 == -1) {
              iVar3 = iVar3 + 1;
            }
          } while (pcVar4 != (char *)(uVar9 + iVar7 + 0xa5));
          if (iVar3 == 0) {
            local_2c = local_2c | 1 << (uVar5 & 0xff) & 0xffU;
          }
          else {
            if (iVar3 == 0xe) {
              iVar3 = 0;
            }
            else {
              iVar3 = 0xff;
            }
            if (iVar3 == 0xff) {
              return 0;
            }
          }
        }
        uVar6 = uVar6 + 0x2a & 0xffff;
        uVar5 = uVar5 + 1;
      } while (uVar5 != 4);
      uVar6 = hal_chk_band_cap(param_1,1);
      if (uVar8 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 & 1;
      }
      uVar5 = 1;
      if (uVar6 == 0) {
        uVar5 = hal_chk_band_cap(param_1,2);
        if (local_2c == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = uVar5 & 1;
        }
      }
    }
  }
  else if (rtw_drv_log_level < 4) {
    uVar5 = 0;
  }
  else {
    printk("%s%sRTW: %s: To use efuse_update_file !!!\n",&_LC0,&_LC0,
           "check_phy_efuse_tx_power_info_valid");
    uVar5 = 0;
  }
  return uVar5;
}
