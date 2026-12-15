// 功能：实现 _iqk_check_coex_status：检查条件或比较数据并返回判断结果；调用 odm_set_bb_reg、odm_read_1byte、printk、ODM_delay_us、odm_fill_h2c_cmd，使用字符串 "%s%sRTW: [RF] [IQK]check 0x49c[0] = 0x%x befo…"，根据条件分支处理，包含循环遍历。
// 名称：_iqk_check_coex_status
// 地址：0xfb810
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _iqk_check_coex_status(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  ushort uVar3;
  undefined1 local_21 [5];

  local_21[0] = 1;
  if (param_2 == 0) {
    odm_set_bb_reg(param_1,0x49c,1,0);
  }
  else {
    uVar1 = odm_read_1byte(param_1,0x49c);
    if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [IQK]check 0x49c[0] = 0x%x before h2c 0x6d\n",&_LC9,&_LC9,uVar1);
    }
    uVar2 = odm_read_1byte(param_1,0x49c);
    if ((uVar2 & 2) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = 0;
      do {
        ODM_delay_us(10);
        uVar2 = odm_read_1byte(param_1,0x49c);
        uVar3 = uVar3 + 1;
        if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [RF] [IQK]check 0x49c[1]=0x%x, count = %d\n",&_LC9,&_LC9,uVar2,uVar3);
        }
        uVar2 = (uVar2 & 3) >> 1;
        if (99 < uVar3) {
          uVar2 = 0;
        }
      } while (uVar2 != 0);
    }
    odm_fill_h2c_cmd(param_1,0x6d,1,local_21);
    uVar1 = odm_read_1byte(param_1,0x49c);
    if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [IQK]check 0x49c[0] = 0x%x after h2c 0x6d\n",&_LC9,&_LC9,uVar1);
    }
    uVar2 = odm_read_1byte(param_1,0x49c);
    if (uVar3 < 100) {
      uVar2 = (uVar2 ^ 1) & 1;
    }
    else {
      uVar2 = 0;
    }
    while (uVar2 != 0) {
      ODM_delay_us(10);
      uVar2 = odm_read_1byte(param_1,0x49c);
      uVar3 = uVar3 + 1;
      if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [RF] [IQK]check 0x49c[1]=0x%x, count = %d\n",&_LC9,&_LC9,uVar2,uVar3);
      }
      if (uVar3 < 100) {
        uVar2 = (uVar2 ^ 1) & 1;
      }
      else {
        uVar2 = 0;
      }
    }
    if (((9999 < uVar3) && ((*(uint *)(param_1 + 0x718) & 2) != 0)) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [IQK]Polling 0x49c to 1 for WiFi calibration H2C cmd FAIL! count(%d)\n",
             &_LC9,&_LC9,uVar3);
    }
  }
  return;
}
