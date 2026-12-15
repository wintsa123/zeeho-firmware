// 功能：实现 phydm_set_lna_trim_offset_8197g：设置、写入或发送数据；调用 odm_set_rf_reg、printk，使用字符串 "%s%sRTW: [RF] [kfree] 8197g diversity lna tri…"，根据条件分支处理，包含循环遍历。
// 名称：phydm_set_lna_trim_offset_8197g
// 地址：0xfa5ee
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_set_lna_trim_offset_8197g(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;

  if (param_4 == 0) {
    uVar1 = 0;
    do {
      odm_set_rf_reg(param_1,uVar1 & 0xff,0x88,0xf00,0);
      if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [RF] [kfree] 8197g diversity lna trim disable\n",&_LC1,&_LC1);
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 != 2);
  }
  else if (param_3 == 0) {
    odm_set_rf_reg(param_1,param_2,0x88,0xf00,*(byte *)(param_1 + param_2 + 0x628f) & 0xf);
    if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [kfree] 8197g diversity lna trim CG 0x%x path=%d\n",&_LC1,&_LC1,
             *(byte *)(param_1 + param_2 + 0x628f) & 0xf,param_2);
    }
  }
  else if (param_3 == 1) {
    odm_set_rf_reg(param_1,param_2,0x88,0xf00,*(byte *)(param_1 + param_2 + 0x628f) >> 4);
    if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [kfree] 8197g diversity lna trim CS 0x%x path=%d\n",&_LC1,&_LC1,
             *(byte *)(param_1 + param_2 + 0x628f) >> 4,param_2);
    }
  }
  return;
}
