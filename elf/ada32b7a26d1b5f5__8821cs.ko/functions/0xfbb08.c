// 功能：实现 _iqk_set_gnt_wl_high：设置、写入或发送数据；调用 _iqk_indirect_write_reg。
// 名称：_iqk_set_gnt_wl_high
// 地址：0xfbb08
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _iqk_set_gnt_wl_high(undefined4 param_1)

{
  _iqk_indirect_write_reg(param_1,0x38,0x3000,3);
  _iqk_indirect_write_reg(param_1,0x38,0x300,3);
  return;
}
