// 功能：实现 config_phydm_read_rf_reg_8733b：查询、读取或获取所需数据；调用 printk、path、odm_get_bb_reg，使用字符串 "%s%sRTW: [PHYDM] %s ======> "，根据条件分支处理，读写参数对象字段。
// 名称：config_phydm_read_rf_reg_8733b
// 地址：0xfdce6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 config_phydm_read_rf_reg_8733b(int param_1,uint param_2,byte param_3,uint param_4)

{
  undefined4 uVar1;
  int local_20 [2];

  local_20[0] = 0x3c00;
  local_20[1] = 0x4c00;
  if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
    if (1 < param_2) {
      return 0xffffffff;
    }
  }
  else if (rtw_drv_log_level < 4) {
    if (1 < param_2) {
      return 0xffffffff;
    }
  }
  else {
    printk("%s%sRTW: [PHYDM] %s ======>\n",&_LC5,&_LC5,"config_phydm_read_rf_reg_8733b");
    if (1 < param_2) {
      if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
        return 0xffffffff;
      }
      if (rtw_drv_log_level < 4) {
        return 0xffffffff;
      }
      printk("%s%sRTW: [PHYDM] Unsupported path (%d)\n",&_LC5,&_LC5,param_2);
      return 0xffffffff;
    }
  }
  uVar1 = odm_get_bb_reg(param_1,local_20[param_2] + (uint)param_3 * 4,param_4 & 0xfffff);
  if (((*(uint *)(param_1 + 0x28) & 0x10000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] RF-%d 0x%x = 0x%x, bit mask = 0x%x\n",&_LC5,&_LC5,param_2,(uint)param_3
           ,uVar1,param_4 & 0xfffff);
  }
  return uVar1;
}
