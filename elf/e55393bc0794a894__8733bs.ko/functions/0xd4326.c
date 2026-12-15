// 功能：实现 phydm_false_alarm_counter_reg_reset：清理、释放相关资源或注销对象；调用 odm_set_bb_reg、phydm_reset_bb_hw_cnt，根据条件分支处理，读写参数对象字段。
// 名称：phydm_false_alarm_counter_reg_reset
// 地址：0xd4326
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_false_alarm_counter_reg_reset(int param_1)

{
  if ((*(uint *)(param_1 + 0x50) & 0x334c000) != 0) {
    if ((*(uint *)(param_1 + 0x50) & 0x1000000) == 0) {
      odm_set_bb_reg(param_1,0x1a2c,0xc000,0);
      odm_set_bb_reg(param_1,0x1a2c,0xc000,2);
      odm_set_bb_reg(param_1,0x1a2c,0x3000,0);
      odm_set_bb_reg(param_1,0x1a2c,0x3000,2);
    }
    else {
      odm_set_bb_reg(param_1,0x2a44,0x200000,0);
      odm_set_bb_reg(param_1,0x2a44,0x200000,1);
    }
    odm_set_bb_reg(param_1,0x1d2c,0x80000000,0);
    phydm_reset_bb_hw_cnt(param_1);
    odm_set_bb_reg(param_1,0x1d2c,0x80000000,1);
  }
  if ((*(uint *)(param_1 + 0x50) & 0x820e6) != 0) {
    odm_set_bb_reg(param_1,0x9a4,0x20000,1);
    odm_set_bb_reg(param_1,0x9a4,0x20000,0);
    odm_set_bb_reg(param_1,0xa2c,0x8000,0);
    odm_set_bb_reg(param_1,0xa2c,0x8000,1);
    phydm_reset_bb_hw_cnt(param_1);
  }
  return;
}
