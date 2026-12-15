// 功能：实现 _halrf_rpt_tssi_adc_8733b：处理相关业务逻辑；调用 odm_set_bb_reg、odm_get_bb_reg。
// 名称：_halrf_rpt_tssi_adc_8733b
// 地址：0x106f94
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _halrf_rpt_tssi_adc_8733b
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  odm_set_bb_reg(param_1,0x43a8,0x1f,0xd,param_4);
  odm_get_bb_reg(param_1,0x4380,0x3ff);
  odm_get_bb_reg(param_1,0x42b0,0x3ff);
  odm_get_bb_reg(param_1,0x42b0,0x3ff000);
  odm_get_bb_reg(param_1,0x42b4,0x3ff000);
  return;
}
