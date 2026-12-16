// 功能：实现 _phy_iq_calibrate_by_fw_8821c：处理相关业务逻辑；调用 odm_iq_calibrate_by_fw、printk，使用字符串 "%s%sRTW: [RF] [IQK]FWIQK OK!!! "，根据条件分支处理，读写参数对象字段。
// 名称：_phy_iq_calibrate_by_fw_8821c
// 地址：0x101302
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _phy_iq_calibrate_by_fw_8821c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  if (**(char **)(param_1 + 0x120) == '\0') {
    if (*(char *)(param_1 + 0x13c) != '\0') {
      param_3 = 1;
    }
  }
  else {
    param_2 = 1;
  }
  iVar1 = odm_iq_calibrate_by_fw(param_1,param_2,param_3);
  if (iVar1 == 0) {
    if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [IQK]FWIQK  OK!!!\n",&_LC9,&_LC9);
    }
  }
  else if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [IQK]FWIQK fail!!!\n",&_LC9,&_LC9);
  }
  return;
}
