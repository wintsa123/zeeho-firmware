// 功能：实现 phy_load_tx_power_limit：查询、读取或获取所需数据；调用 rtw_regd_exc_list_free、rtw_txpwr_lmt_list_free、printk、s、PHY_ConfigRFWithPowerLimitTableParaFile，使用字符串 "%s%sRTW: ERROR %s():Read Tx power limit befor…"，并访问全局量 LAB_000a49bc，根据条件分支处理。
// 名称：phy_load_tx_power_limit
// 地址：0xa469c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 phy_load_tx_power_limit(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  char *pcVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  char cVar14;
  int iVar15;
  char *pcVar16;
  undefined4 *puVar17;
  int iVar18;
  char *local_80;
  char *local_7c;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;

  iVar15 = *(int *)(param_1 + 0x4558);
  iVar13 = *(int *)(*(int *)(param_1 + 0x14) + 0x104);
  iVar7 = *(int *)(param_1 + 0x14) + 0x670;
  *(byte *)(iVar15 + 0x40a0) = *(byte *)(iVar15 + 0x40a0) & 0xfb;
  rtw_regd_exc_list_free(iVar7);
  rtw_txpwr_lmt_list_free(iVar7);
  if (((*(byte *)(iVar15 + 0x40a0) & 1) == 0) && (*(char *)(iVar13 + 0x2f44) != '\x01')) {
    if (rtw_drv_log_level < 2) {
      return 0;
    }
    printk("%s%sRTW: ERROR %s():Read Tx power limit before target tx power is specify\n",&_LC0,&_LC0
           ,"phy_load_tx_power_limit");
    return 0;
  }
  if ((param_2 == 0) ||
     (iVar13 = PHY_ConfigRFWithPowerLimitTableParaFile(param_1,"TXPWR_LMT.txt"), iVar13 != 1)) {
    iVar13 = odm_config_rf_with_header_file(iVar15 + 0x4178,1,0);
    if (iVar13 != 0) {
      if (rtw_drv_log_level < 2) {
        return 0;
      }
      printk("%s%sRTW: ERROR %s():Read Tx power limit fail\n",&_LC0,&_LC0,"phy_load_tx_power_limit")
      ;
      return 0;
    }
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: default power limit loaded\n",&_LC0,&_LC0);
    }
    *(byte *)(iVar15 + 0x40a0) = *(byte *)(iVar15 + 0x40a0) & 0xf7;
  }
  else {
    *(byte *)(iVar15 + 0x40a0) = *(byte *)(iVar15 + 0x40a0) | 8;
  }
  iVar13 = *(int *)(param_1 + 0x14) + 0xa94;
  mutex_lock_interruptible(iVar13);
  iVar8 = *(int *)(param_1 + 0x14);
  uVar9 = (uint)(byte)(*(char *)(iVar8 + 1) - 6);
  if (uVar9 < 0x20) {
    if ((0xe003fe3fU >> uVar9 & 1) == 0) goto LAB_000a49bc;
  }
  else if (5 < (byte)(*(char *)(iVar8 + 1) - 0x2aU)) goto LAB_000a49bc;
  iVar10 = *(int *)(param_1 + 0x4558);
  *(undefined1 *)(iVar8 + 0xac2) = 0;
  local_68 = 0;
  local_6c = 0;
  local_70 = 0;
  local_74 = 0;
  puVar17 = *(undefined4 **)(iVar8 + 0xaac);
  while (iVar2 = rtw_end_of_queue_search(iVar8 + 0xaac,puVar17), iVar2 == 0) {
    puVar11 = (undefined4 *)*puVar17;
    pcVar16 = (char *)(puVar17 + 0xa3);
    uVar9 = 0;
    do {
      iVar2 = 0;
      local_7c = pcVar16;
      do {
        local_80 = local_7c;
        iVar18 = 1;
        cVar14 = '\x02';
        do {
          if ((uVar9 & 0xff) < 2) {
            if (cVar14 == '\x02') {
              iVar1 = 3;
            }
            else {
              if (cVar14 != '\x03') goto LAB_000a48a2;
              iVar1 = 2;
            }
            iVar4 = 0;
            pcVar5 = local_80;
            do {
              uVar12 = (uint)*(byte *)(iVar10 + 0x10417);
              if ((int)pcVar5[iVar1 * 0xc4 + iVar18 * -0xc4 + -0xc4] != uVar12) {
                if (cVar14 == '\x02') {
                  local_6c = local_6c + 1;
                  if (uVar12 == (int)*pcVar5) {
                    if (iVar1 == 3) {
                      local_74 = local_74 + 1;
                    }
                    goto LAB_000a4842;
                  }
                }
                else if ((cVar14 == '\x03') && (local_68 = local_68 + 1, uVar12 == (int)*pcVar5)) {
                  if (iVar1 == 2) {
                    local_70 = local_70 + 1;
                  }
LAB_000a4842:
                  *(char *)((int)puVar17 +
                           iVar4 + (iVar18 * 0x31 + uVar9 * 0x93 + iVar2) * 4 + 0x1c8) =
                       pcVar5[iVar1 * 0xc4 + iVar18 * -0xc4 + -0xc4];
                }
              }
              iVar4 = iVar4 + 1;
              pcVar5 = pcVar5 + 1;
            } while (iVar4 != 4);
          }
LAB_000a48a2:
          cVar14 = cVar14 + '\x01';
          iVar18 = iVar18 + 1;
          local_80 = local_80 + 0xc4;
        } while (cVar14 != '\x04');
        iVar2 = iVar2 + 1;
        local_7c = local_7c + 4;
      } while (iVar2 != 0x31);
      uVar9 = uVar9 + 1;
      pcVar16 = pcVar16 + 0x24c;
    } while (uVar9 != 4);
    puVar17 = puVar11;
  }
  if (local_74 != 0 && local_74 == local_6c) {
    *(byte *)(iVar8 + 0xac2) = *(byte *)(iVar8 + 0xac2) | 2;
  }
  if (local_70 != 0 && local_70 == local_68) {
    *(byte *)(iVar8 + 0xac2) = *(byte *)(iVar8 + 0xac2) | 1;
  }
LAB_000a49bc:
  iVar10 = *(int *)(param_1 + 0x14);
  iVar8 = *(int *)(param_1 + 0x4558);
  *(undefined1 *)(iVar10 + 0xac0) = 0;
  *(undefined1 *)(iVar10 + 0xac1) = 0;
  puVar17 = *(undefined4 **)(iVar10 + 0xaac);
  do {
    iVar2 = rtw_end_of_queue_search(iVar10 + 0xaac,puVar17);
    if (iVar2 != 0) {
      mutex_unlock(iVar13);
      rtw_txpwr_init_regd(iVar7);
      *(byte *)(iVar15 + 0x40a0) = *(byte *)(iVar15 + 0x40a0) | 4;
      return 1;
    }
    puVar11 = (undefined4 *)*puVar17;
    uVar9 = 0;
    iVar2 = 0;
    do {
      iVar18 = (int)puVar17 + iVar2;
      uVar12 = 0;
      do {
        iVar1 = iVar18;
        do {
          if ((int)*(char *)(iVar1 + 8) != (uint)*(byte *)(iVar8 + 0x10417)) {
            if ((uVar9 & 0xff) == 0) {
              *(byte *)(iVar10 + 0xac0) = (byte)(1 << (uVar12 & 0xff)) | *(byte *)(iVar10 + 0xac0);
            }
            else {
              *(byte *)(iVar10 + 0xac0) =
                   (byte)(0x10 << (uVar12 & 0xff)) | *(byte *)(iVar10 + 0xac0);
            }
            break;
          }
          iVar1 = iVar1 + 4;
        } while (iVar1 != iVar18 + 0x38);
        uVar12 = uVar12 + 1;
        iVar18 = iVar18 + 1;
      } while (uVar12 != 4);
      uVar9 = uVar9 + 1;
      iVar2 = iVar2 + 0x38;
    } while (uVar9 != 2);
    puVar6 = (undefined1 *)((int)puVar17 + 0x41);
    do {
      uVar9 = 1;
      puVar3 = puVar6;
      do {
        if (((uint)*(byte *)(iVar10 + 0xac0) & 0x10 << (uVar9 & 0xff)) == 0) {
          *puVar3 = puVar3[0x38];
        }
        uVar9 = uVar9 + 1;
        puVar3 = puVar3 + 1;
      } while (uVar9 != 4);
      puVar6 = puVar6 + 4;
    } while ((undefined1 *)((int)puVar17 + 0x79) != puVar6);
    uVar9 = 0;
    do {
      iVar2 = uVar9 + (int)puVar17;
      do {
        if ((int)*(char *)(iVar2 + 0x1c8) != (uint)*(byte *)(iVar8 + 0x10417)) {
          *(byte *)(iVar10 + 0xac1) = (byte)(0x10 << (uVar9 & 0xff)) | *(byte *)(iVar10 + 0xac1);
          break;
        }
        iVar2 = iVar2 + 4;
      } while (iVar2 != (int)puVar17 + uVar9 + 0xc4);
      uVar9 = uVar9 + 1;
    } while (uVar9 != 4);
    puVar6 = (undefined1 *)((int)puVar17 + 0x1c9);
    do {
      uVar9 = 1;
      puVar3 = puVar6;
      do {
        if (((uint)*(byte *)(iVar10 + 0xac1) & 0x10 << (uVar9 & 0xff)) == 0) {
          *puVar3 = puVar3[0xc4];
        }
        uVar9 = uVar9 + 1;
        puVar3 = puVar3 + 1;
      } while (uVar9 != 4);
      puVar6 = puVar6 + 4;
    } while ((undefined1 *)((int)puVar17 + 0x28d) != puVar6);
    puVar17 = puVar11;
  } while( true );
}
