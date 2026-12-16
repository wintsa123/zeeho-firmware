// 功能：实现 phydm_false_alarm_counter_reg_hold：处理相关业务逻辑；调用 odm_set_bb_reg，根据条件分支处理，读写参数对象字段。
// 名称：phydm_false_alarm_counter_reg_hold
// 地址：0xd6c5c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_false_alarm_counter_reg_hold(int param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0x50);
  if ((uVar1 & 0x1000000) != 0) {
    return;
  }
  if ((uVar1 & 0x334c000) == 0) {
    if ((uVar1 & 0xc31f19) != 0) {
      odm_set_bb_reg(param_1,0xc00,0x80000000,1);
      odm_set_bb_reg(param_1,0xd00,0x80000000,1);
      odm_set_bb_reg(param_1,0xa2c,0x1000,1);
      odm_set_bb_reg(param_1,0xa2c,0x4000,1);
    }
  }
  else {
    odm_set_bb_reg(param_1,0x1a2c,0x1000,1);
    odm_set_bb_reg(param_1,0x1a2c,0x4000,1);
  }
  return;
}
