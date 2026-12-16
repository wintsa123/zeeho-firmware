// 功能：实现 odm_inband_noise_monitor_ac：处理相关业务逻辑；调用 odm_get_current_time、printk、odm_pause_dig、odm_write_dig、odm_set_bb_reg，使用字符串 "%s%sRTW: [PHYDM] %s ==> "，根据条件分支处理，包含循环遍历。
// 名称：odm_inband_noise_monitor_ac
// 地址：0xd9e22
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int odm_inband_noise_monitor_ac(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 extraout_r1;
  undefined4 uVar5;
  int iVar6;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  uint extraout_r1_02;
  uint extraout_r1_03;
  byte bVar7;
  byte bVar8;
  bool bVar9;
  bool bVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  int local_50;

  if ((*(uint *)(param_1 + 0x50) & 0x2080) == 0) {
    if ((*(uint *)(param_1 + 0x50) & 0x26) == 0) {
      iVar2 = 0;
    }
    else {
      uVar11 = odm_get_current_time(param_1);
      *(undefined2 *)(param_1 + 0x25ac) = 0;
      if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] %s ==>\n",&_LC0,&_LC0,"odm_inband_noise_monitor_ac");
      }
      if (param_2 != 0) {
        odm_pause_dig(param_1,1,1,param_3);
      }
      uVar12 = odm_get_current_time(param_1);
      bVar7 = 0;
      bVar8 = 0;
      local_50 = 0;
      iVar2 = 0;
      do {
        while( true ) {
          odm_write_dig(param_1,0x1c);
          odm_set_bb_reg(param_1,0x8b4,0x40,1);
          odm_set_bb_reg(param_1,0x8fc,0xffffffff,0x200);
          uVar3 = odm_get_bb_reg(param_1,4000,0xffffffff);
          uVar4 = (uVar3 & 0xfffff) >> 10;
          if (-1 < (int)uVar3 || uVar4 != 0x200) {
            uVar4 = odm_sign_conversion(uVar4,10);
            uVar3 = odm_sign_conversion(uVar3 & 0x3ff,10);
            iVar2 = odm_pwdb_conversion(uVar4 * uVar4 + uVar3 * uVar3,0x14,0x12);
            if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
              printk("%s%sRTW: [PHYDM] pwdb_A= %d dB, rxi_buf_anta= 0x%x, rxq_buf_anta= 0x%x\n",
                     &_LC0,&_LC0,iVar2,uVar4 & 0x3ff,uVar3 & 0x3ff);
            }
          }
          odm_set_bb_reg(param_1,0x8b4,0x40,0);
          uVar3 = odm_read_1byte(param_1,2);
          odm_write_1byte(param_1,2,uVar3 & 0xfe);
          bVar1 = odm_read_1byte(param_1,2);
          odm_write_1byte(param_1,2,bVar1 | 1);
          uVar3 = odm_read_1byte(param_1,0xb03);
          odm_write_1byte(param_1,0xb03,uVar3 & 0xfe);
          bVar1 = odm_read_1byte(param_1,0xb03);
          odm_write_1byte(param_1,0xb03,bVar1 | 1);
          uVar14 = odm_read_1byte(param_1,0x80b);
          uVar5 = (undefined4)(uVar14 >> 0x20);
          if ((uVar14 & 0x10) != 0) {
            uVar3 = odm_read_1byte(param_1,0x80b);
            odm_write_1byte(param_1,0x80b,uVar3 & 0xef);
            bVar1 = odm_read_1byte(param_1,0x80b);
            odm_write_1byte(param_1,0x80b,bVar1 | 0x10);
            uVar5 = extraout_r1;
          }
          uVar3 = iVar2 + 0x1b;
          bVar10 = 0x19 < uVar3;
          bVar9 = uVar3 == 0x1a;
          if (uVar3 < 0x1b) {
            bVar10 = 3 < bVar8;
            bVar9 = bVar8 == 4;
          }
          if (!bVar10 || bVar9) break;
          bVar7 = bVar7 + 1;
          if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: [PHYDM] Invalid sval\n",&_LC0,&_LC0);
          }
          if (9 < bVar7) {
            if ((*(uint *)(param_1 + 0x28) & 0x8000) == 0) {
              return -0x6e;
            }
            if (rtw_drv_log_level < 4) {
              return -0x6e;
            }
            printk("%s%sRTW: [PHYDM] Invalid count > TH, Return -110, Break!!\n",&_LC0,&_LC0);
            return -0x6e;
          }
        }
        bVar8 = bVar8 + 1;
        local_50 = local_50 + iVar2;
        if (((((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) &&
            (printk("%s%sRTW: [PHYDM] Valid sval = %d\n",&_LC0,&_LC0,iVar2), uVar5 = extraout_r1_00,
            (*(uint *)(param_1 + 0x28) & 0x8000) != 0)) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [PHYDM] Sum of sval = %d,\n",&_LC0,&_LC0,local_50);
          uVar5 = extraout_r1_01;
        }
        if (4 < bVar8) break;
        uVar13 = odm_get_progressing_time
                           (param_1,uVar5,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
        iVar6 = (int)((ulonglong)uVar13 >> 0x20);
        bVar9 = iVar6 == 0;
        if (iVar6 == 0) {
          bVar9 = (uint)uVar13 <= param_4;
        }
      } while (bVar9);
      local_50 = local_50 / 5;
      uVar3 = *(uint *)(param_1 + 0x28);
      if (((uVar3 & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] After divided, sum = %d\n",&_LC0,&_LC0,local_50);
        uVar3 = *(uint *)(param_1 + 0x28);
        if (((uVar3 & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [PHYDM] noise = %d\n",&_LC0,&_LC0,local_50 + -0x49);
          uVar3 = extraout_r1_02;
        }
      }
      *(short *)(param_1 + 0x25ac) = (short)local_50 + -0x49;
      if (param_2 != 0) {
        odm_pause_dig(param_1,3,1,param_3);
        uVar3 = extraout_r1_03;
      }
      odm_get_progressing_time(param_1,uVar3,(int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
      if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] %s <==\n",&_LC0,&_LC0,"odm_inband_noise_monitor_ac");
      }
      iVar2 = (int)*(short *)(param_1 + 0x25ac);
    }
  }
  else {
    iVar2 = phydm_idle_noise_measure_ac();
  }
  return iVar2;
}
