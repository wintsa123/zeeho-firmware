// 功能：实现 _iqk_rfsetting_8821c：处理相关业务逻辑；调用 odm_write_4byte、odm_get_rf_reg、odm_set_rf_reg，根据条件分支处理，读写参数对象字段。
// 名称：_iqk_rfsetting_8821c
// 地址：0xfc450
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _iqk_rfsetting_8821c(int param_1)

{
  uint uVar1;

  odm_write_4byte(param_1,0x1b00,0xf8000008);
  odm_write_4byte(param_1,0x1bb8,0);
  uVar1 = odm_get_rf_reg(param_1,0,0xdf,0xfffff);
  odm_set_rf_reg(param_1,0,0xdf,0xfffff,uVar1 & 0xfffff7ed | 0x802);
  if (*(char *)(param_1 + 0x3b24) != '\0') {
    uVar1 = odm_get_rf_reg(param_1,0,0xde,0xfffff);
    odm_set_rf_reg(param_1,0,0xde,0xfffff,uVar1 & 0xffff7fef | 0x8000);
    if (*(char *)(param_1 + 0x3b24) != '\0') {
      odm_set_rf_reg(param_1,0,0xee,0xfffff,0x1000);
      odm_set_rf_reg(param_1,0,0x33,0xfffff,4);
      odm_set_rf_reg(param_1,0,0x3f,0xfffff,0x1ec1);
      odm_set_rf_reg(param_1,0,0xee,0xfffff,0);
      return;
    }
  }
  odm_set_rf_reg(param_1,0,0xef,0xfffff,0x80000);
  odm_set_rf_reg(param_1,0,0x33,0xfffff,0x24);
  odm_set_rf_reg(param_1,0,0x3e,0xfffff,0x3f);
  odm_set_rf_reg(param_1,0,0x3f,0xfffff,0xe0fde);
  odm_set_rf_reg(param_1,0,0xef,0xfffff,0);
  if (**(char **)(param_1 + 0xbc) == '\x01') {
    odm_set_rf_reg(param_1,0,0xef,0x80000,1);
    odm_set_rf_reg(param_1,0,0x33,0xfffff,0x26);
    odm_set_rf_reg(param_1,0,0x3e,0xfffff,0x37);
    odm_set_rf_reg(param_1,0,0x3f,0xfffff,0xdefce);
    odm_set_rf_reg(param_1,0,0xef,0x80000,0);
  }
  else {
    odm_set_rf_reg(param_1,0,0xef,0x80000,1);
    odm_set_rf_reg(param_1,0,0x33,0xfffff,0x26);
    odm_set_rf_reg(param_1,0,0x3e,0xfffff,0x37);
    odm_set_rf_reg(param_1,0,0x3f,0xfffff,0x5efce);
    odm_set_rf_reg(param_1,0,0xef,0x80000,0);
  }
  return;
}
