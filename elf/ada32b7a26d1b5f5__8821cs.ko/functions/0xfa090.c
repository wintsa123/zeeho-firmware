// 功能：实现 odm_config_rf_radio_a_8821c：处理相关业务逻辑；调用 odm_config_rf_reg_8821c、printk，使用字符串 "%s%sRTW: [PHYDM] ===> odm_config_rf_with_head…"，根据条件分支处理，读写参数对象字段。
// 名称：odm_config_rf_radio_a_8821c
// 地址：0xfa090
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void odm_config_rf_radio_a_8821c(int param_1,undefined4 param_2,undefined4 param_3)

{
  odm_config_rf_reg_8821c();
  if (((*(uint *)(param_1 + 0x28) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] ===> odm_config_rf_with_header_file: [RadioA] %08X %08X\n",&_LC0,&_LC0,
           param_2,param_3);
  }
  return;
}
