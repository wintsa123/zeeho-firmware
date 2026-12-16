// 功能：实现 _halrf_tssi_set_slope_cal_8733b：设置、写入或发送数据；调用 odm_set_bb_reg。
// 名称：_halrf_tssi_set_slope_cal_8733b
// 地址：0x106f0e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _halrf_tssi_set_slope_cal_8733b(undefined4 param_1)

{
  odm_set_bb_reg(param_1,0x4390,0xffffffff,0x80808080);
  odm_set_bb_reg(param_1,0x4398,0xffffffff,0x80808080);
  odm_set_bb_reg(param_1,0x439c,1);
  return;
}
