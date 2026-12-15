// 功能：实现 PHY_TxPowerByRateConfiguration：处理相关业务逻辑；调用 hal_is_band_support、printk、phy_store_target_tx_power，使用字符串 "%s%sRTW: ERROR %s all power by rate undefined…"，并访问全局量 LAB_0009d4c8，根据条件分支处理。
// 名称：PHY_TxPowerByRateConfiguration
// 地址：0x9d46c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void PHY_TxPowerByRateConfiguration(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  undefined1 *puVar5;
  bool bVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;

  iVar11 = *(int *)(param_1 + 0x44f0);
  *(undefined1 *)(iVar11 + 0x3ac9) = 0;
  *(undefined1 *)(iVar11 + 0x3aca) = 0;
  *(undefined1 *)(iVar11 + 0x3acb) = 0;
  *(undefined1 *)(iVar11 + 0x3acc) = 0;
  *(undefined1 *)(iVar11 + 0x3acd) = 0;
  *(undefined1 *)(iVar11 + 0x3ace) = 0;
  *(undefined1 *)(iVar11 + 0x3acf) = 0;
  *(undefined1 *)(iVar11 + 0x3ad0) = 0;
  iVar12 = 0;
  uVar14 = 0;
  do {
    uVar13 = uVar14 & 0xff;
    iVar1 = hal_is_band_support(param_1,uVar13);
    if (iVar1 != 0) {
      iVar1 = iVar12 + 0x3ad1;
      iVar7 = 0;
      do {
        if (uVar13 == 0) {
          if (iVar7 < (int)(*(byte *)(iVar11 + 0x123e5) & 0xf)) {
            bVar6 = false;
          }
          else {
            bVar6 = true;
          }
        }
        else if (uVar13 == 1) {
          bVar6 = (int)(uint)(*(byte *)(iVar11 + 0x123e5) >> 4) <= iVar7;
        }
        else {
          bVar6 = true;
        }
        if (!bVar6) {
          uVar2 = 0;
          pcVar4 = (char *)(*(int *)(param_1 + 0x44f0) + iVar1);
          do {
            if ((int)*pcVar4 != (uint)(byte)rtw_dm_ra_mask_wk_cmd[*(int *)(param_1 + 0x44f0) + 7]) {
              if ((uVar2 & 0xff) < 0x54) goto LAB_0009d4c8;
              break;
            }
            uVar2 = uVar2 + 1;
            pcVar4 = pcVar4 + 1;
          } while (uVar2 != 0x54);
          *(undefined1 *)(iVar7 + iVar11 + uVar14 * 4 + 0x3ac9) = 1;
        }
LAB_0009d4c8:
        iVar7 = iVar7 + 1;
        iVar1 = iVar1 + 0x54;
      } while (iVar7 != 4);
    }
    uVar14 = uVar14 + 1;
    iVar12 = iVar12 + 0x150;
    if (uVar14 == 2) {
      iVar12 = iVar11 + 0x3ac9;
      uVar14 = 0;
      do {
        uVar13 = uVar14 & 0xff;
        iVar1 = hal_is_band_support(param_1,uVar13);
        if (iVar1 != 0) {
          iVar1 = 0;
          uVar2 = 0xffffffff;
          do {
            if (uVar13 == 0) {
              if (iVar1 < (int)(*(byte *)(iVar11 + 0x123e5) & 0xf)) {
                bVar6 = false;
              }
              else {
                bVar6 = true;
              }
            }
            else if (uVar13 == 1) {
              bVar6 = (int)(uint)(*(byte *)(iVar11 + 0x123e5) >> 4) <= iVar1;
            }
            else {
              bVar6 = true;
            }
            bVar6 = (bool)(bVar6 ^ 1);
            if (uVar2 != 0xffffffff) {
              bVar6 = false;
            }
            if ((bVar6) && (uVar2 = (int)(char)iVar1, *(char *)(iVar12 + iVar1) != '\0')) {
              uVar2 = 0xffffffff;
            }
            iVar1 = iVar1 + 1;
          } while (iVar1 != 4);
          if (uVar2 == 0xffffffff) {
            if (1 < rtw_drv_log_level) {
              printk("%s%sRTW: ERROR %s all power by rate undefined\n",&_LC0,&_LC0,
                     "phy_txpwr_by_rate_chk_for_path_dup");
            }
          }
          else {
            iVar1 = uVar2 + 0x41;
            if (3 < (int)uVar2) {
              iVar1 = 0x58;
            }
            iVar7 = (uVar2 & 0xff) * 0x54;
            iVar10 = uVar14 * 0x150 + 0x3ad1;
            iVar9 = 0;
            do {
              if (uVar13 == 0) {
                if (iVar9 < (int)(*(byte *)(iVar11 + 0x123e5) & 0xf)) {
                  bVar6 = false;
                }
                else {
                  bVar6 = true;
                }
              }
              else if (uVar13 == 1) {
                bVar6 = (int)(uint)(*(byte *)(iVar11 + 0x123e5) >> 4) <= iVar9;
              }
              else {
                bVar6 = true;
              }
              if ((!bVar6) && (*(char *)(iVar12 + iVar9) == '\x01')) {
                if (3 < rtw_drv_log_level) {
                  printk("%s%sRTW: %s duplicate %s [%c] to [%c]\n",&_LC0,&_LC0,
                         "phy_txpwr_by_rate_chk_for_path_dup",
                         *(undefined4 *)(_band_str + uVar14 * 4),iVar1,iVar9 + 0x41);
                }
                iVar3 = *(int *)(param_1 + 0x44f0);
                puVar8 = (undefined1 *)(iVar10 + iVar7 + -1 + iVar3);
                puVar5 = (undefined1 *)(iVar9 * 0x54 + iVar10 + -1 + iVar3);
                do {
                  puVar8 = puVar8 + 1;
                  puVar5 = puVar5 + 1;
                  *puVar5 = *puVar8;
                } while (puVar8 != (undefined1 *)(iVar3 + 0x3b24 + iVar7 + uVar14 * 0x150));
              }
              iVar9 = iVar9 + 1;
            } while (iVar9 != 4);
          }
        }
        uVar14 = uVar14 + 1;
        iVar12 = iVar12 + 4;
      } while (uVar14 != 2);
      phy_store_target_tx_power(param_1);
      return;
    }
  } while( true );
}
