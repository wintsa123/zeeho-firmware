// 功能：实现 _iqk_start_iqk_8821c：初始化、分配或创建对象并建立所需关联；调用 odm_write_4byte、odm_get_rf_reg、odm_set_rf_reg、printk、_iqk_iqk_by_path_8821c，使用字符串 "%s%sRTW: [RF] [IQK]==> RF0x1 = 0x%x "，根据条件分支处理，读写参数对象字段。
// 名称：_iqk_start_iqk_8821c
// 地址：0xfe0e6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _iqk_start_iqk_8821c(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;

  odm_write_4byte(param_1,0x1b00,0xf8000008);
  odm_write_4byte(param_1,0x1bb8,0);
  if (*(char *)(param_1 + 0x3b24) == '\0') {
    uVar1 = odm_get_rf_reg(param_1,0,1,0xfffff);
    odm_set_rf_reg(param_1,0,1,0xfffff,uVar1 & 0xffffffd2 | 5);
    if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
      uVar2 = odm_get_rf_reg(param_1,0,1,0xfffff);
      printk("%s%sRTW: [RF] [IQK]==> RF0x1 = 0x%x\n",&_LC9,&_LC9,uVar2);
    }
  }
  else {
    uVar1 = odm_get_rf_reg(param_1,0,1,0xfffff);
    odm_set_rf_reg(param_1,0,1,0xfffff,uVar1 & 0xffffffd2 | 0x25);
  }
  _iqk_iqk_by_path_8821c(param_1,param_2);
  return;
}
