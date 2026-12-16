// 功能：实现 _halrf_set_power_base_8733b：设置、写入或发送数据；调用 printk、_backup_bb_registers_8733b、odm_set_bb_reg、odm_get_rf_reg、odm_get_bb_reg，使用字符串 "%s%sRTW: [RF] [RF][TSSI] ======>%s "，根据条件分支处理，包含循环遍历。
// 名称：_halrf_set_power_base_8733b
// 地址：0x1075c0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _halrf_set_power_base_8733b(int param_1,uint param_2)

{
  undefined1 uVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  undefined1 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  bool bVar11;
  bool bVar12;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;

  local_3c = 0x43b0;
  uStack_38 = 0x3a10;
  uStack_34 = 0x43b8;
  uStack_30 = 0x1884;
  local_2c = 0x1b20;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [RF][TSSI] ======>%s\n",&_LC2,&_LC2,"_halrf_set_power_base_8733b");
  }
  _backup_bb_registers_8733b(param_1,&local_3c,&local_50,5);
  odm_set_bb_reg(param_1,0x1b20,0xf000000,0);
  uVar1 = odm_get_rf_reg(param_1,param_2,0x18,0xff);
  if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
    uVar9 = odm_get_bb_reg(param_1,0x1884,0xffffffff);
    printk("%s%sRTW: [RF] [RF][TSSI] R_0x1884 = 0x%x\n",&_LC2,&_LC2,uVar9);
    if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [RF][TSSI] rf_reg18 = 0x%x,\n",&_LC2,&_LC2,uVar1);
    }
  }
  cVar2 = *(char *)(param_1 + 0x2d71);
  cVar3 = *(char *)(param_1 + 0x2d8a);
  odm_set_bb_reg(param_1,0x43b0,0xff000000,(int)cVar2);
  odm_set_bb_reg(param_1,0x43b8,0xff,(int)cVar3);
  if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [RF][TSSI] 0x43b0 = 0x%x, 0x43b8 = 0x%x\n",&_LC2,&_LC2,(int)cVar2,
           (int)cVar3);
  }
  if (*(byte *)(param_1 + 0x60) < 3) {
    cVar2 = '\x05';
    do {
      odm_set_rf_reg(param_1,0,0x18,0xff,9);
      odm_set_rf_reg(param_1,1,0x18,0xff,9);
      odm_set_rf_reg(param_1,0,0xdd,0x10,1);
      odm_set_rf_reg(param_1,0,0xa0,4,0);
      odm_set_rf_reg(param_1,0,0xdd,0x10,0);
      ODM_delay_us(0xfa);
      iVar6 = odm_get_rf_reg(param_1,0,0xc5,0x8000);
      if (iVar6 != 0) break;
      cVar2 = cVar2 + -1;
    } while (cVar2 != '\0');
  }
  else {
    odm_set_rf_reg(param_1,0,0x18,0xff,9);
    odm_set_rf_reg(param_1,1,0x18,0xff,9);
  }
  if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
    uVar9 = odm_get_rf_reg(param_1,param_2,0x18,0xfffff);
    printk("%s%sRTW: [RF] [RF][TSSI] rf_0x18 = 0x%x\n",&_LC2,&_LC2,uVar9);
  }
  odm_set_bb_reg(param_1,0x3a10,0xff000000,0xfc);
  halrf_enable_tssi_8733b(param_1);
  _tssi_tx_pause_8733b(param_1);
  _tssi_set_hwtx_8733b(param_1,param_2,0x13,0x14,1);
  uVar10 = 0;
  while( true ) {
    uVar7 = odm_get_bb_reg(param_1,0x2de0,0xffff);
    bVar12 = 0x62 < uVar10;
    bVar11 = uVar10 == 99;
    if (uVar10 < 100) {
      bVar12 = 0x12 < uVar7;
      bVar11 = uVar7 == 0x13;
    }
    if (bVar12 && !bVar11) break;
    ODM_delay_ms(1);
    uVar10 = uVar10 + 1;
  }
  if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [RF][TSSI] ofdm cnt = %d, poll cnt=%d.\n",&_LC2,&_LC2,uVar7,uVar10);
  }
  cVar2 = odm_get_bb_reg(param_1,0x42f0,0x1f);
  cVar3 = odm_get_bb_reg(param_1,0x42f0,0x1f0000);
  cVar4 = odm_get_bb_reg(param_1,0x42f0,0xff00);
  uVar10 = odm_get_bb_reg(param_1,0x4308,0xff00);
  if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
    uVar9 = odm_get_bb_reg(param_1,0x42f0,0xffffffff);
    printk("%s%sRTW: [RF] [RF][TSSI] path = %d, 0x42f0 = 0x%x\n",&_LC2,&_LC2,param_2,uVar9);
  }
  *(char *)(param_1 + 0x2bf0 + param_2 + 0x300) =
       cVar4 + ((cVar3 + cVar2) - (char)((uVar10 & 0xff) >> 2)) * '\b';
  uVar5 = odm_get_rf_reg(param_1,0,0x42,0x7e);
  *(undefined1 *)(param_1 + 0x2ef2) = uVar5;
  iVar6 = 0;
  _tssi_set_hwtx_8733b(param_1,param_2,0x13,0x14,0);
  if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
    iVar6 = (int)*(char *)(param_1 + 0x2bf0 + param_2 + 0x300);
    printk("%s%sRTW: [RF] [RF][TSSI] current_path = %d, txagc_offset[0] = 0x%x\n",&_LC2,&_LC2,
           param_2,iVar6);
  }
  if ((9 < *(byte *)(param_1 + 0x65)) || ((0x217U >> (uint)*(byte *)(param_1 + 0x65) & 1) == 0)) {
    uVar10 = (param_2 ^ 1) & 1;
    odm_set_bb_reg(param_1,0x1884,0x100000,uVar10);
    if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] RF][TSSI] Set RF path =S%d\n",&_LC2,&_LC2,uVar10,iVar6);
    }
    _tssi_set_hwtx_8733b(param_1,uVar10,0x13,0x14,1);
    uVar7 = 0;
    while( true ) {
      uVar8 = odm_get_bb_reg(param_1,0x2de0,0xffff);
      bVar12 = 0x62 < uVar7;
      bVar11 = uVar7 == 99;
      if (uVar7 < 100) {
        bVar12 = 0x12 < uVar8;
        bVar11 = uVar8 == 0x13;
      }
      if (bVar12 && !bVar11) break;
      ODM_delay_ms(1);
      uVar7 = uVar7 + 1;
    }
    if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [RF][TSSI] ofdm cnt = %d, poll cnt=%d.\n",&_LC2,&_LC2,uVar8,uVar7);
    }
    cVar2 = odm_get_bb_reg(param_1,0x42f0,0x1f);
    cVar3 = odm_get_bb_reg(param_1,0x42f0,0x1f0000);
    cVar4 = odm_get_bb_reg(param_1,0x42f0,0xff00);
    uVar7 = odm_get_bb_reg(param_1,0x4308,0xff000000);
    if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
      uVar9 = odm_get_bb_reg(param_1,0x42f0,0xffffffff);
      printk("%s%sRTW: [RF] [RF][TSSI] path = %d, 0x42f0 = 0x%x\n",&_LC2,&_LC2,uVar10,uVar9);
    }
    *(char *)(param_1 + uVar10 + 0x2ef0) =
         cVar4 + ((cVar3 + cVar2) - (char)((uVar7 & 0xff) >> 2)) * '\b';
    _tssi_set_hwtx_8733b(param_1,uVar10,0x13,0x14,0);
    if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [RF][TSSI] another_path = %d, txagc_offset = 0x%x\n",&_LC2,&_LC2,uVar10,
             (int)*(char *)(param_1 + uVar10 + 0x2ef0));
    }
  }
  phydm_set_tmac_tx(param_1);
  halrf_disable_tssi_8733b(param_1);
  _reload_bb_registers_8733b(param_1,&local_3c,&local_50,5);
  if (*(byte *)(param_1 + 0x60) < 3) {
    cVar2 = '\x05';
    do {
      odm_set_rf_reg(param_1,0,0x18,0xff,uVar1);
      odm_set_rf_reg(param_1,1,0x18,0xff,uVar1);
      odm_set_rf_reg(param_1,0,0xdd,0x10,1);
      odm_set_rf_reg(param_1,0,0xa0,4,0);
      odm_set_rf_reg(param_1,0,0xdd,0x10,0);
      ODM_delay_us(0xfa);
      iVar6 = odm_get_rf_reg(param_1,0,0xc5,0x8000);
      if (iVar6 != 0) break;
      cVar2 = cVar2 + -1;
    } while (cVar2 != '\0');
  }
  else {
    odm_set_rf_reg(param_1,0,0x18,0xff,uVar1);
    odm_set_rf_reg(param_1,1,0x18,0xff,uVar1);
  }
  if (((((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) &&
      (printk("%s%sRTW: [RF] [RF][TSSI] thermal = 0x%x\n",&_LC2,&_LC2,
              *(undefined1 *)(param_1 + 0x2ef2)), (*(uint *)(param_1 + 0x27c8) & 1) != 0)) &&
     (3 < rtw_drv_log_level)) {
    uVar9 = odm_get_rf_reg(param_1,0,0x18,0xfffff);
    printk("%s%sRTW: [RF] [RF][TSSI] rf_0x18 = 0x%x\n",&_LC2,&_LC2,uVar9);
    if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
      uVar9 = odm_get_bb_reg(param_1,0x1884,0xffffffff);
      printk("%s%sRTW: [RF] [RF][TSSI] R_0x1884 = 0x%x\n",&_LC2,&_LC2,uVar9);
    }
  }
  return;
}
