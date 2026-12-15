// 功能：实现 config_phydm_read_rf_reg_8821c：查询、读取或获取所需数据；调用 odm_get_bb_reg、printk、path，使用字符串 "%s%sRTW: [PHYDM] [%s]: RF-%d 0x%x = 0x%x, bit…"，根据条件分支处理，读写参数对象字段。
// 名称：config_phydm_read_rf_reg_8821c
// 地址：0xf8904
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 config_phydm_read_rf_reg_8821c(int param_1,int param_2,byte param_3,uint param_4)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    uVar1 = odm_get_bb_reg(param_1,(uint)param_3 * 4 + 0x2800,param_4 & 0xfffff);
    if (((*(uint *)(param_1 + 0x28) & 0x10000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] [%s]: RF-%d 0x%x = 0x%x, bit mask = 0x%x\n",&_LC8,&_LC8,
             "config_phydm_read_rf_reg_8821c",0,(uint)param_3,uVar1,param_4 & 0xfffff);
    }
  }
  else if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
    uVar1 = 0xffffffff;
  }
  else if (rtw_drv_log_level < 4) {
    uVar1 = 0xffffffff;
  }
  else {
    printk("%s%sRTW: [PHYDM] [%s]: unsupported path (%d)\n",&_LC8,&_LC8,
           "config_phydm_read_rf_reg_8821c",param_2);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
