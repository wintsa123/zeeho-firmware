// 功能：实现 _phy_iq_calibrate_8733b：处理相关业务逻辑；调用 printk、_iqk_information_8733b、_iqk_backup_mac_bb_8733b、_iqk_backup_rf_8733b、_iqk_afe_setting_8733b，使用字符串 "%s%sRTW: [RF] [IQK]==========IQK strat!!!!!==…"，并访问全局量 LAB_001045e2，根据条件分支处理。
// 名称：_phy_iq_calibrate_8733b
// 地址：0x1044dc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _phy_iq_calibrate_8733b(int param_1,int param_2)

{
  undefined *puVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  byte local_c6 [2];
  undefined4 local_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined1 auStack_80 [40];
  undefined1 auStack_58 [44];
  undefined1 auStack_2c [8];

  local_84 = 0x520;
  local_b0 = 0x9f0;
  uStack_ac = 0x9b4;
  uStack_a8 = 0x1c38;
  uStack_a4 = 0x1860;
  local_a0 = 0x1cd0;
  uStack_9c = 0x824;
  uStack_98 = 0x2a24;
  uStack_94 = 0x1d40;
  local_90 = 0x1c20;
  uStack_8c = 0x1880;
  uStack_88 = 0x180c;
  local_c4 = 5;
  uStack_c0 = 0xde;
  uStack_bc = 0xdf;
  uStack_b8 = 0xef;
  local_b4 = 0x1f;
  if (((((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) &&
      (printk("%s%sRTW: [RF] [IQK]==========IQK strat!!!!!==========\n",&_LC7,&_LC7),
      (*(uint *)(param_1 + 0x27c8) & 2) != 0)) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [IQK] Test V02\n",&_LC7,&_LC7);
  }
  *(char *)(param_1 + 0x59f8) = *(char *)(param_1 + 0x59f8) + '\x01';
  *(undefined1 *)(param_1 + 0x5a10) = 0;
  _iqk_information_8733b(param_1);
  _iqk_backup_mac_bb_8733b(param_1,auStack_2c,auStack_58,&local_84,&local_b0);
  _iqk_backup_rf_8733b(param_1,auStack_80,&local_c4);
  iVar3 = 1;
  puVar4 = (uint *)(param_1 + 0x27c8);
  do {
    *(int *)(param_1 + 0x137c) = *(int *)(param_1 + 0x137c) + 1;
    *(char *)(param_1 + 0x5a10) = (char)iVar3;
    *(undefined1 *)(param_1 + 0x5a08) = 0;
    if (((*puVar4 & 2) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [IQK]Kcount = %d\n",&_LC7,&_LC7,iVar3);
    }
    if (*(byte *)(param_1 + 0x65) < 10) {
      uVar2 = 0;
      if ((0x217U >> (uint)*(byte *)(param_1 + 0x65) & 1) == 0) goto LAB_001045e2;
      _iqk_afe_setting_8733b(param_1,1);
      _iqk_start_iqk_8733b(param_1,param_2);
      _iqk_afe_setting_8733b(param_1,0);
    }
    else {
      uVar2 = 0;
LAB_001045e2:
      do {
        odm_set_bb_reg(param_1,0x1884,0x100000,uVar2);
        _iqk_afe_setting_8733b(param_1,1);
        _iqk_start_iqk_8733b(param_1,uVar2 & 0xff);
        _iqk_afe_setting_8733b(param_1,0);
        if (*(char *)(param_1 + 0x5a1a) == '\x01') {
          *(undefined1 *)(param_1 + 0x5a08) = 3;
          break;
        }
        *(undefined1 *)(param_1 + 0x5a08) = 0;
        uVar2 = uVar2 + 1;
      } while (uVar2 != 2);
    }
    halrf_delay_10us(1);
    local_c6[0] = *(byte *)(param_1 + 0x5a2d) &
                  *(byte *)(param_1 + 0x5a28) & *(byte *)(param_1 + 0x5a2c);
    local_c6[1] = *(byte *)(param_1 + 0x5a2a) & *(byte *)(param_1 + 0x5a2e) &
                  *(byte *)(param_1 + 0x5a2f);
    if (((*puVar4 & 2) == 0) || (rtw_drv_log_level < 4)) {
      if ((local_c6[1] & local_c6[0]) != 0) goto LAB_00104780;
    }
    else {
      if ((local_c6[1] & local_c6[0]) != 0) {
        printk("%s%sRTW: [RF] [IQK]Kpass = %s\n",&_LC7,&_LC7,&_LC88);
LAB_00104780:
        *(int *)(param_1 + 0x1380) = *(int *)(param_1 + 0x1380) + 1;
        if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [RF] [IQK]Kpass! break!\n",&_LC7,&_LC7);
        }
        break;
      }
      printk("%s%sRTW: [RF] [IQK]Kpass = %s\n",&_LC7,&_LC7,"false");
      if (((*puVar4 & 2) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [RF] [IQK]fill old IQK value!\n",&_LC7,&_LC7);
      }
    }
    _iqk_fill_iqk_xy_8733b(param_1,0);
    _iqk_fill_iqk_xy_8733b(param_1,1);
    *(int *)(param_1 + 0x1384) = *(int *)(param_1 + 0x1384) + 1;
    iVar3 = iVar3 + 1;
  } while (iVar3 != 4);
  _iqk_restore_rf_8733b(param_1,&local_c4,auStack_80);
  _iqk_restore_mac_bb_8733b(param_1,auStack_2c,auStack_58,&local_84,&local_b0);
  if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
    puVar1 = &_LC79;
    if (local_c6[param_2] == 0) {
      puVar1 = &_LC80;
    }
    printk("%s%sRTW: [RF] [IQK]K %s !\n",&_LC7,&_LC7,puVar1);
  }
  odm_set_bb_reg(param_1,0x1884,0x100000,param_2);
  odm_set_bb_reg(param_1,0x180c,0x80000000,1);
  if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [IQK]==========IQK end!!!!!==========\n",&_LC7,&_LC7);
  }
  return;
}
