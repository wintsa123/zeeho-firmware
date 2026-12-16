// 功能：实现 _iqk_configure_macbb_8821c：处理相关业务逻辑；调用 odm_write_1byte、odm_set_bb_reg、odm_write_4byte。
// 名称：_iqk_configure_macbb_8821c
// 地址：0xfc666
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _iqk_configure_macbb_8821c(undefined4 param_1)

{
  odm_write_1byte(param_1,0x522,0x7f);
  odm_set_bb_reg(param_1,0x1518,0x10000,1);
  odm_set_bb_reg(param_1,0x550,0x808,0);
  odm_set_bb_reg(param_1,0x90c,0x8000,1);
  odm_set_bb_reg(param_1,0xc94,1);
  odm_set_bb_reg(param_1,0xc94,0xc00,1);
  odm_write_4byte(param_1,0xc00,4);
  odm_set_bb_reg(param_1,0xb00,0x100,0);
  odm_set_bb_reg(param_1,0x808,0x10000000,0);
  odm_set_bb_reg(param_1,0x838,0xe,7);
  return;
}
