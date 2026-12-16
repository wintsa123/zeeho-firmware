// 功能：实现 config_phydm_direct_write_rf_reg_8733b：设置、写入或发送数据；调用 printk、odm_set_bb_reg、ODM_delay_us，使用字符串 "%s%sRTW: [PHYDM] %s ======> "，根据条件分支处理，读写参数对象字段。
// 名称：config_phydm_direct_write_rf_reg_8733b
// 地址：0xfddf4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
config_phydm_direct_write_rf_reg_8733b
          (int param_1,int param_2,byte param_3,uint param_4,undefined4 param_5)

{
  int local_20 [3];

  local_20[0] = 0x3c00;
  local_20[1] = 0x4c00;
  if (((*(uint *)(param_1 + 0x28) & 0x10000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] %s ======>\n",&_LC5,&_LC5,"config_phydm_direct_write_rf_reg_8733b");
  }
  odm_set_bb_reg(param_1,local_20[param_2] + (uint)param_3 * 4,param_4 & 0xfffff,param_5);
  ODM_delay_us(1);
  if (((*(uint *)(param_1 + 0x28) & 0x10000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] RF-%d 0x%x = 0x%x , bit mask = 0x%x\n",&_LC5,&_LC5,param_2,
           (uint)param_3,param_5,param_4 & 0xfffff);
  }
  return 1;
}
