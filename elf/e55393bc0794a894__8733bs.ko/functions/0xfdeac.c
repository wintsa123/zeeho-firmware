// 功能：实现 config_phydm_write_rf_reg_8733b：设置、写入或发送数据；调用 printk、config_phydm_direct_write_rf_reg_8733b，使用字符串 "%s%sRTW: [PHYDM] %s ======> "，根据条件分支处理，读写参数对象字段。
// 名称：config_phydm_write_rf_reg_8733b
// 地址：0xfdeac
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
config_phydm_write_rf_reg_8733b
          (int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
    if (1 < param_2) {
      return 0;
    }
  }
  else if (rtw_drv_log_level < 4) {
    if (1 < param_2) {
      return 0;
    }
  }
  else {
    printk("%s%sRTW: [PHYDM] %s ======>\n",&_LC5,&_LC5,"config_phydm_write_rf_reg_8733b");
    if (1 < param_2) {
      if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
        return 0;
      }
      if (rtw_drv_log_level < 4) {
        return 0;
      }
      printk("%s%sRTW: [PHYDM] Invalid path=%d\n",&_LC5,&_LC5,param_2);
      return 0;
    }
  }
  config_phydm_direct_write_rf_reg_8733b(param_1,param_2,param_3,param_4,param_5);
  return 1;
}
