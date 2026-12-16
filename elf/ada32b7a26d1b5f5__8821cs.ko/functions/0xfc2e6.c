// 功能：实现 _iqk_reload_iqk_8821c：处理相关业务逻辑；调用 odm_set_bb_reg、odm_get_rf_reg、_iqk_reload_iqk_setting_8821c、_iqk_fill_iqk_report_8821c、printk，使用字符串 "%s%sRTW: [RF] [IQK]reload IQK result before!!…"，根据条件分支处理，读写参数对象字段。
// 名称：_iqk_reload_iqk_8821c
// 地址：0xfc2e6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1 _iqk_reload_iqk_8821c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  *(undefined1 *)(param_1 + 0x3b26) = 0;
  odm_set_bb_reg(param_1,0x1bf0,0x10000,0,param_4);
  if (param_2 == 0) {
    iVar1 = odm_get_rf_reg(param_1,0,0x18,0xfffff);
    *(int *)(param_1 + 0x3930) = iVar1;
    if (iVar1 == *(int *)(param_1 + 0x3954)) {
      _iqk_reload_iqk_setting_8821c(param_1,0,2);
      _iqk_fill_iqk_report_8821c(param_1,0);
      if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [RF] [IQK]reload IQK result before!!!!\n",&_LC9,&_LC9);
      }
      odm_set_bb_reg(param_1,0x1bf0,0x10000,1);
      *(undefined1 *)(param_1 + 0x3b26) = 1;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x3954) = 0;
  }
  return *(undefined1 *)(param_1 + 0x3b26);
}
