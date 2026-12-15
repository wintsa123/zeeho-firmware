// 功能：实现 _iqk_rfe_setting_8821c：处理相关业务逻辑；调用 odm_write_4byte、printk，使用字符串 "%s%sRTW: [RF] [IQK]external PA off!!!! "，根据条件分支处理，读写参数对象字段。
// 名称：_iqk_rfe_setting_8821c
// 地址：0xfc394
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _iqk_rfe_setting_8821c(int param_1,int param_2)

{
  if (param_2 == 0) {
    odm_write_4byte(param_1,0xcb0,0x77171117);
    odm_write_4byte(param_1,0xcb4,0x1177);
    odm_write_4byte(param_1,0xcbc,0x404);
    if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [IQK]external PA off!!!!\n",&_LC9,&_LC9);
    }
  }
  else {
    odm_write_4byte(param_1,0xcb0,0x77777777);
    odm_write_4byte(param_1,0xcb4,0x7777);
    odm_write_4byte(param_1,0xcbc,0x83b);
    if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [IQK]external PA on!!!!\n",&_LC9,&_LC9);
    }
  }
  return;
}
