// 功能：实现 halrf_rf_lna_setting_8821c：处理相关业务逻辑；调用 odm_set_rf_reg，根据条件分支处理。
// 名称：halrf_rf_lna_setting_8821c
// 地址：0xfadba
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halrf_rf_lna_setting_8821c(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    odm_set_rf_reg(param_1,0,0xef,0x80000,1);
    odm_set_rf_reg(param_1,0,0x33,0xfffff,3);
    odm_set_rf_reg(param_1,0,0x3e,0xfffff,100);
    odm_set_rf_reg(param_1,0,0x3f,0xfffff,0xafce);
    odm_set_rf_reg(param_1,0,0xef,0x80000,0);
    odm_set_rf_reg(param_1,0,0xee,0x1000,1);
    odm_set_rf_reg(param_1,0,0x33,0xfffff,3);
    odm_set_rf_reg(param_1,0,0x3e,0xfffff,100);
    odm_set_rf_reg(param_1,0,0x3f,0xfffff,0x280d);
    odm_set_rf_reg(param_1,0,0xee,0x1000,0);
  }
  else if (param_2 == 1) {
    odm_set_rf_reg(param_1,0,0xef,0x80000,1);
    odm_set_rf_reg(param_1,0,0x33,0xfffff,3);
    odm_set_rf_reg(param_1,0,0x3e,0xfffff,100);
    odm_set_rf_reg(param_1,0,0x3f,0xfffff,0x1afce);
    odm_set_rf_reg(param_1,0,0xef,0x80000,0);
    odm_set_rf_reg(param_1,0,0xee,0x1000,1);
    odm_set_rf_reg(param_1,0,0x33,0xfffff,3);
    odm_set_rf_reg(param_1,0,0x3e,0xfffff,100);
    odm_set_rf_reg(param_1,0,0x3f,0xfffff,0x281d);
    odm_set_rf_reg(param_1,0,0xee,0x1000,0);
  }
  return;
}
