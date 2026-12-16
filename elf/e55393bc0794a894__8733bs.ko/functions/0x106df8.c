// 功能：实现 _halrf_tssi_set_rf_gap_8733b：设置、写入或发送数据；调用 odm_set_bb_reg。
// 名称：_halrf_tssi_set_rf_gap_8733b
// 地址：0x106df8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _halrf_tssi_set_rf_gap_8733b(undefined4 param_1)

{
  odm_set_bb_reg(param_1,0x4350,0xffffffff,0);
  odm_set_bb_reg(param_1,0x4354,0xffffffff,0);
  return;
}
