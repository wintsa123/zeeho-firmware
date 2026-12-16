// 功能：实现 _halrf_run_tssi_slope_8733b：解析输入并执行相应处理流程；调用 odm_set_bb_reg。
// 名称：_halrf_run_tssi_slope_8733b
// 地址：0x106f70
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _halrf_run_tssi_slope_8733b(undefined4 param_1)

{
  odm_set_bb_reg(param_1,0x4318,0x10000000,0);
  odm_set_bb_reg(param_1,0x4318,0x10000000,1);
  return;
}
