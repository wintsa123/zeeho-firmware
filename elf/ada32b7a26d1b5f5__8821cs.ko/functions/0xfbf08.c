// 功能：实现 _iqk_afe_setting_8821c：处理相关业务逻辑；调用 odm_write_4byte、_iqk_bb_reset_8821c、odm_set_bb_reg，根据条件分支处理。
// 名称：_iqk_afe_setting_8821c
// 地址：0xfbf08
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _iqk_afe_setting_8821c(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    odm_write_4byte(param_1,0xc60,0x50000000);
    odm_write_4byte(param_1,0xc60,0x700b8040);
    odm_write_4byte(param_1,0xc58,0xd8020402);
    odm_write_4byte(param_1,0xc5c,0xde000120);
    odm_write_4byte(param_1,0xc6c,0x122a);
  }
  else {
    odm_write_4byte(param_1,0xc60,0x50000000);
    odm_write_4byte(param_1,0xc60,0x700f0040);
    odm_write_4byte(param_1,0xc58,0xd8000402);
    odm_write_4byte(param_1,0xc5c,0xd1000120);
    odm_write_4byte(param_1,0xc6c,0xa15);
    _iqk_bb_reset_8821c(param_1);
  }
  odm_set_bb_reg(param_1,0x9a4,0x80000000,0);
  return;
}
