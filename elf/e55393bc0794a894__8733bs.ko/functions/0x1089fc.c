// 功能：实现 _dpk_get_tssi_mode_txagc：查询、读取或获取所需数据；调用 ODM_delay_ms、_dpk_set_hwtx_8733b、odm_get_bb_reg、printk、odm_get_rf_reg，使用字符串 "%s%sRTW: [RF] [DPK] HWTX cnt = %d, poll cnt=%…"，并访问全局量 LAB_00108aa2，根据条件分支处理。
// 名称：_dpk_get_tssi_mode_txagc
// 地址：0x1089fc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _dpk_get_tssi_mode_txagc(int param_1)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  ushort uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  byte bVar11;
  uint uVar12;
  bool bVar13;
  bool bVar14;

  uVar12 = (uint)*(byte *)(param_1 + 0x5e0d);
  bVar11 = (*(byte *)(param_1 + 0x5df6) ^ 1) & 1;
  ODM_delay_ms(1);
  _dpk_set_hwtx_8733b(param_1,uVar12,bVar11,1);
  uVar10 = 0;
  while( true ) {
    uVar5 = odm_get_bb_reg(param_1,0x2de0,0xffff);
    bVar14 = 0x62 < uVar10;
    bVar13 = uVar10 == 99;
    if (uVar10 < 100) {
      bVar14 = 0x12 < uVar5;
      bVar13 = uVar5 == 0x13;
    }
    if (bVar14 && !bVar13) break;
    ODM_delay_ms(1);
    uVar10 = uVar10 + 1;
  }
  if (((*(uint *)(param_1 + 0x27c8) & 8) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [DPK] HWTX cnt = %d, poll cnt=%d.\n",&_LC11,&_LC11,uVar5,uVar10);
  }
  bVar2 = odm_get_bb_reg(param_1,0x42f0,0xff0000);
  bVar2 = bVar2 & 0x1f;
  if ((*(uint *)(param_1 + 0x27c8) & 8) == 0) {
    if (bVar2 != 0) goto LAB_00108aa2;
  }
  else {
    if (rtw_drv_log_level < 4) {
      if (bVar2 == 0) goto LAB_00108e7a;
LAB_00108aa2:
      uVar3 = odm_get_bb_reg(param_1,0x42f0,0xff);
      uVar4 = odm_get_bb_reg(param_1,0x28bc,0x3ff);
      iVar9 = param_1 + uVar12 * 2;
      *(undefined1 *)(iVar9 + 0x5e16) = uVar3;
      *(byte *)(param_1 + uVar12 * 2 + 0x5e17) = bVar2;
      *(ushort *)(iVar9 + 0x5e1a) = uVar4 & 0x3ff;
    }
    else {
      uVar6 = odm_get_bb_reg(param_1,0x42f0,0xffffffff);
      printk("%s%sRTW: [RF] [DPK] TSSI :0x42f0 = 0x%x.\n",&_LC11,&_LC11,uVar6);
      if (bVar2 != 0) goto LAB_00108aa2;
      if (((*(uint *)(param_1 + 0x27c8) & 8) == 0) || (rtw_drv_log_level < 4)) goto LAB_00108e7a;
      printk("%s%sRTW: [RF] [DPK] TSSI : Catch tssi data fail!!!\n",&_LC11,&_LC11);
    }
    if (((*(uint *)(param_1 + 0x27c8) & 8) != 0) && (3 < rtw_drv_log_level)) {
      uVar6 = odm_get_rf_reg(param_1,uVar12,1,0xfffff);
      uVar7 = odm_get_bb_reg(param_1,0x42f0,0xffffffff);
      uVar8 = odm_get_bb_reg(param_1,0x28bc,0xffff);
      printk("%s%sRTW: [RF] [DPK] TSSI : S%dRF01 = 0x%x, 0x42f0 = 0x%x, 0x28bc = 0x%x.\n",&_LC11,
             &_LC11,uVar12,uVar6,uVar7,uVar8);
    }
  }
LAB_00108e7a:
  _dpk_set_hwtx_8733b(param_1,uVar12,bVar11,0);
  uVar6 = _dpk_thermal_read_8733b(param_1,0);
  *(char *)(param_1 + uVar12 + 0x5e0e) = (char)uVar6;
  if ((*(uint *)(param_1 + 0x27c8) & 8) == 0) {
    cVar1 = *(char *)(param_1 + 0x5df5);
joined_r0x00108e6c:
    if (cVar1 != '\0') {
      return;
    }
  }
  else {
    if (rtw_drv_log_level < 4) {
      cVar1 = *(char *)(param_1 + 0x5df5);
      goto joined_r0x00108e6c;
    }
    printk("%s%sRTW: [RF] [DPK_track] S%d TSSI : Thermal = %d\n",&_LC11,&_LC11,uVar12,uVar6);
    if (*(char *)(param_1 + 0x5df5) != '\0') goto LAB_00108edc;
  }
  if ((*(byte *)(param_1 + 0x65) < 10) && ((0x217U >> (uint)*(byte *)(param_1 + 0x65) & 1) != 0))
  goto LAB_00108edc;
  uVar10 = (uVar12 ^ 1) & 1;
  odm_set_bb_reg(param_1,0x1884,0x100000,uVar10);
  if (((*(uint *)(param_1 + 0x27c8) & 8) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [DPK] TSSI : Set RF path =S%d\n",&_LC11,&_LC11,uVar10);
  }
  ODM_delay_ms(1);
  _dpk_set_hwtx_8733b(param_1,uVar10,bVar11,1);
  uVar12 = 0;
  while( true ) {
    uVar5 = odm_get_bb_reg(param_1,0x2de0,0xffff);
    bVar14 = 0x62 < uVar12;
    bVar13 = uVar12 == 99;
    if (uVar12 < 100) {
      bVar14 = 0x12 < uVar5;
      bVar13 = uVar5 == 0x13;
    }
    if (bVar14 && !bVar13) break;
    ODM_delay_ms(1);
    uVar12 = uVar12 + 1;
  }
  if (((*(uint *)(param_1 + 0x27c8) & 8) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [DPK] HWTX cnt = %d, poll cnt=%d.\n",&_LC11,&_LC11,uVar5,uVar12);
  }
  uVar12 = odm_get_bb_reg(param_1,0x42f0,0xff0000);
  uVar12 = uVar12 & 0x1f;
  if ((*(uint *)(param_1 + 0x27c8) & 8) == 0) {
    if (uVar12 != 0) goto LAB_00108cce;
  }
  else {
    if (rtw_drv_log_level < 4) {
      if (uVar12 == 0) goto LAB_00108e0c;
LAB_00108cce:
      uVar3 = odm_get_bb_reg(param_1,0x42f0,0xff);
      bVar2 = odm_get_bb_reg(param_1,0x42f0,0xff0000);
      uVar4 = odm_get_bb_reg(param_1,0x28bc,0x3ff);
      iVar9 = param_1 + uVar10 * 2;
      *(undefined1 *)(iVar9 + 0x5e16) = uVar3;
      *(byte *)(param_1 + uVar10 * 2 + 0x5e17) = bVar2 & 0x1f;
      *(ushort *)(iVar9 + 0x5e1a) = uVar4 & 0x3ff;
    }
    else {
      uVar6 = odm_get_bb_reg(param_1,0x42f0,0xffffffff);
      printk("%s%sRTW: [RF] [DPK] TSSI :0x42f0 = 0x%x.\n",&_LC11,&_LC11,uVar6);
      if (uVar12 != 0) goto LAB_00108cce;
      if (((*(uint *)(param_1 + 0x27c8) & 8) == 0) || (rtw_drv_log_level < 4)) goto LAB_00108e0c;
      printk("%s%sRTW: [RF] [DPK] TSSI : Catch tssi data fail !!!\n",&_LC11,&_LC11);
    }
    if (((*(uint *)(param_1 + 0x27c8) & 8) != 0) && (3 < rtw_drv_log_level)) {
      uVar6 = odm_get_rf_reg(param_1,uVar10,1,0xfffff);
      uVar7 = odm_get_bb_reg(param_1,0x42f0,0xffffffff);
      uVar8 = odm_get_bb_reg(param_1,0x28bc,0xffff);
      printk("%s%sRTW: [RF] [DPK] TSSI : S%dRF01 = 0x%x, 0x42f0 = 0x%x, 0x28bc = 0x%x.\n",&_LC11,
             &_LC11,uVar10,uVar6,uVar7,uVar8);
    }
  }
LAB_00108e0c:
  _dpk_set_hwtx_8733b(param_1,uVar10,bVar11,0);
  uVar6 = _dpk_thermal_read_8733b(param_1,0);
  *(char *)(param_1 + uVar10 + 0x5e0e) = (char)uVar6;
  if ((*(uint *)(param_1 + 0x27c8) & 8) == 0) {
    return;
  }
  if (rtw_drv_log_level < 4) {
    return;
  }
  printk("%s%sRTW: [RF] [DPK_track] S%d TSSI : Thermal = %d\n",&_LC11,&_LC11,uVar10,uVar6);
LAB_00108edc:
  if (((((*(uint *)(param_1 + 0x27c8) & 8) != 0) && (3 < rtw_drv_log_level)) &&
      (printk("%s%sRTW: [RF] [DPK] TSSI : tssi_txagc00 = 0x%x, tssi_txagc01 = 0x%x, digital_bbgain0 = 0x%x.\n"
              ,&_LC11,&_LC11,*(undefined1 *)(param_1 + 0x5e16),*(undefined1 *)(param_1 + 0x5e17),
              *(undefined2 *)(param_1 + 0x5e1a)), (*(uint *)(param_1 + 0x27c8) & 8) != 0)) &&
     (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [DPK] TSSI : tssi_txagc10 = 0x%x, tssi_txagc11 = 0x%x, digital_bbgain1 = 0x%x.\n"
           ,&_LC11,&_LC11,*(undefined1 *)(param_1 + 0x5e18),*(undefined1 *)(param_1 + 0x5e19),
           *(undefined2 *)(param_1 + 0x5e1c));
  }
  return;
}
