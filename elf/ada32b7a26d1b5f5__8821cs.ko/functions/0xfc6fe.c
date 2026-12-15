// 功能：实现 _iqk_lok_setting_8821c：处理相关业务逻辑；调用 odm_set_bb_reg、odm_write_4byte、odm_write_1byte、odm_set_rf_reg、printk，使用字符串 "%s%sRTW: [RF] [IQK] In the BTG "，根据条件分支处理，读写参数对象字段。
// 名称：_iqk_lok_setting_8821c
// 地址：0xfc6fe
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _iqk_lok_setting_8821c(int param_1,int param_2,uint param_3)

{
  if (**(char **)(param_1 + 0x120) != '\0') {
    odm_set_bb_reg(param_1,0x810,0xf0,8);
  }
  if (*(char *)(param_1 + 0x3b24) == '\0') {
    odm_write_4byte(param_1,0x1b00,param_2 << 1 | 0xf8000008);
    odm_write_4byte(param_1,0x1bcc,9);
    odm_write_1byte(param_1,0x1b23,0);
    if (**(char **)(param_1 + 0xbc) == '\0') {
      odm_write_1byte(param_1,0x1b2b,0);
      odm_set_rf_reg(param_1,param_2,0x56,0xfffff,(param_3 & 0x2877) << 5 | 0x50e13);
      odm_set_rf_reg(param_1,param_2,0x8f,0xfffff,0xadc18);
      odm_set_rf_reg(param_1,0,0xef,0x10,1);
      odm_set_rf_reg(param_1,0,0x33,8,0);
    }
    else if (**(char **)(param_1 + 0xbc) == '\x01') {
      odm_write_1byte(param_1,0x1b2b,0);
      odm_set_rf_reg(param_1,param_2,0x56,0xfffff,(param_3 & 0x2877) << 5 | 0x50e08);
      odm_set_rf_reg(param_1,param_2,0x8f,0xfffff,0xadc18);
      odm_set_rf_reg(param_1,0,0xef,0x10,1);
      odm_set_rf_reg(param_1,0,0x33,8,1);
    }
  }
  else {
    odm_write_4byte(param_1,0x1b00,param_2 << 1 | 0xf8000008);
    odm_write_4byte(param_1,0x1bcc,0x1b);
    odm_write_1byte(param_1,0x1b23,0);
    odm_write_1byte(param_1,0x1b2b,0x80);
    odm_set_rf_reg(param_1,param_2,0x78,0xfffff,(param_3 & 0x2f) << 0xe | 0xa0bba);
    odm_set_rf_reg(param_1,param_2,0x5c,0xfffff,0x5320);
    odm_set_rf_reg(param_1,param_2,0x8f,0xfffff,0xac018);
    odm_set_rf_reg(param_1,0,0xee,0x10,1);
    odm_set_rf_reg(param_1,0,0x33,8,0);
    if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [IQK] In the BTG\n",&_LC9,&_LC9);
    }
  }
  odm_set_rf_reg(param_1,param_2,0x33,7,param_3);
  return;
}
