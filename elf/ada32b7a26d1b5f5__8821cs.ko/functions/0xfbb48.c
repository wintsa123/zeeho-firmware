// 功能：实现 _iqk_set_gnt_wl_gnt_bt：设置、写入或发送数据；调用 _iqk_indirect_write_reg、_iqk_set_gnt_wl_high、_iqk_set_gnt_bt_low，根据条件分支处理，读写参数对象字段。
// 名称：_iqk_set_gnt_wl_gnt_bt
// 地址：0xfbb48
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _iqk_set_gnt_wl_gnt_bt(int param_1,int param_2)

{
  if (param_2 == 0) {
    _iqk_indirect_write_reg(param_1,0x38,0xffffffff,*(undefined4 *)(param_1 + 0x3b20));
  }
  else {
    _iqk_set_gnt_wl_high();
    _iqk_set_gnt_bt_low(param_1);
  }
  return;
}
