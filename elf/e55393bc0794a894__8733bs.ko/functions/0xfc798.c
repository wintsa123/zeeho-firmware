// 功能：实现 phydm_config_kfree：处理相关业务逻辑；调用 printk、phy_ConfigKFree、phydm_do_kfree，使用字符串 "%s%sRTW: [RF] ===>[kfree] phy_ConfigKFree() "，并访问全局量 LAB_000fc7ca，根据条件分支处理。
// 名称：phydm_config_kfree
// 地址：0xfc798
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_config_kfree(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;

  if ((*(uint *)(param_1 + 0x27c8) & 0x20000000) == 0) {
    if (*(byte *)(param_1 + 0x59de) == 2) {
      return;
    }
    if (1 < *(byte *)(param_1 + 0x59de)) goto LAB_000fc7ca;
LAB_000fc8ec:
    bVar1 = *(byte *)(param_1 + 0x6220);
joined_r0x000fc8f6:
    if ((bVar1 & 1) == 0) {
      return;
    }
  }
  else {
    if (rtw_drv_log_level < 4) {
      if (*(byte *)(param_1 + 0x59de) == 2) {
        return;
      }
      if (1 < *(byte *)(param_1 + 0x59de)) goto LAB_000fc7ca;
    }
    else {
      printk("%s%sRTW: [RF] ===>[kfree] phy_ConfigKFree()\n",&_LC1,&_LC1,rtw_drv_log_level,param_4);
      if (*(byte *)(param_1 + 0x59de) == 2) {
        if ((*(uint *)(param_1 + 0x27c8) & 0x20000000) == 0) {
          return;
        }
        if (rtw_drv_log_level < 4) {
          return;
        }
        printk("%s%sRTW: [RF] [kfree] %s: reg_rf_kfree_enable == 2, Disable\n",&_LC1,&_LC1,
               "phydm_config_kfree");
        return;
      }
      if (1 < *(byte *)(param_1 + 0x59de)) goto LAB_000fc7ca;
      if ((*(uint *)(param_1 + 0x27c8) & 0x20000000) == 0) goto LAB_000fc8ec;
    }
    if (rtw_drv_log_level < 4) {
      bVar1 = *(byte *)(param_1 + 0x6220);
      goto joined_r0x000fc8f6;
    }
    printk("%s%sRTW: [RF] [kfree] %s: reg_rf_kfree_enable == true\n",&_LC1,&_LC1,
           "phydm_config_kfree",param_4);
    if ((*(byte *)(param_1 + 0x6220) & 1) == 0) {
      if ((*(uint *)(param_1 + 0x27c8) & 0x20000000) == 0) {
        return;
      }
      if (rtw_drv_log_level < 4) {
        return;
      }
      printk("%s%sRTW: [RF] [kfree] %s: efuse is 0xff, KFree not work\n",&_LC1,&_LC1,
             "phydm_config_kfree");
      return;
    }
  }
  phydm_do_kfree(param_1,param_2);
LAB_000fc7ca:
  if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] <===[kfree] phy_ConfigKFree()\n",&_LC1,&_LC1,rtw_drv_log_level,param_4);
  }
  return;
}
