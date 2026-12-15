// 功能：实现 _halrf_tssi_set_tssi_track_8733b：设置、写入或发送数据；调用 odm_set_bb_reg。
// 名称：_halrf_tssi_set_tssi_track_8733b
// 地址：0x106f44
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _halrf_tssi_set_tssi_track_8733b(undefined4 param_1)

{
  odm_set_bb_reg(param_1,0x4320,0x1000000,0);
  odm_set_bb_reg(param_1,0x439c,0xffffff0,0x80080);
  return;
}
