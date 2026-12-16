// 功能：实现 _dpk_toggle_rxagc：处理相关业务逻辑；调用 odm_read_4byte、odm_set_bb_reg、ODM_delay_us、odm_write_4byte。
// 名称：_dpk_toggle_rxagc
// 地址：0xfee30
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _dpk_toggle_rxagc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = odm_read_4byte(param_1,0xc50,param_3,param_4,param_4);
  odm_set_bb_reg(param_1,0xc50,0xf,0);
  ODM_delay_us(10);
  odm_set_bb_reg(param_1,0xc50,0xf,2);
  ODM_delay_us(10);
  odm_set_bb_reg(param_1,0xc50,0xf,0);
  odm_write_4byte(param_1,0xc50,uVar1);
  return;
}
