// 功能：实现 _iqk_txk_setting_8821c：处理相关业务逻辑；调用 odm_write_4byte、odm_set_rf_reg、odm_write_1byte，根据条件分支处理，读写参数对象字段。
// 名称：_iqk_txk_setting_8821c
// 地址：0xfc92c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _iqk_txk_setting_8821c(int param_1,int param_2)

{
  if (*(char *)(param_1 + 0x3b24) == '\0') {
    odm_write_4byte(param_1,0x1b00,param_2 << 1 | 0xf8000008);
    odm_write_4byte(param_1,0x1bcc,9);
    odm_write_4byte(param_1,0x1b20,0x1440008);
    if (**(char **)(param_1 + 0xbc) == '\0') {
      odm_set_rf_reg(param_1,param_2,0x56,0xfffff,0x50ef3);
      odm_set_rf_reg(param_1,param_2,0x8f,0xfffff,0xadc18);
      odm_write_1byte(param_1,0x1b2b,0);
    }
    else if (**(char **)(param_1 + 0xbc) == '\x01') {
      odm_set_rf_reg(param_1,param_2,0x56,0xfffff,0x5004e);
      odm_set_rf_reg(param_1,param_2,0x8f,0xfffff,0xa9c18);
      odm_write_1byte(param_1,0x1b2b,0);
    }
  }
  else {
    odm_write_4byte(param_1,0x1b00,param_2 << 1 | 0xf8000008);
    odm_write_4byte(param_1,0x1bcc,0x1b);
    odm_write_4byte(param_1,0x1b20,0x840008);
    odm_set_rf_reg(param_1,param_2,0x78,0xfffff,0xbcbba);
    odm_set_rf_reg(param_1,param_2,0x5c,0xfffff,0x4320);
    odm_set_rf_reg(param_1,param_2,0x8f,0xfffff,0xac018);
    odm_write_1byte(param_1,0x1b2b,0x80);
  }
  return;
}
