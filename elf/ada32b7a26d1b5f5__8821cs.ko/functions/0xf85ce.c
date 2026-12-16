// 功能：实现 phydm_set_gnt_state_8821c：设置、写入或发送数据；调用 odm_set_bb_reg、ODM_delay_us，根据条件分支处理。
// 名称：phydm_set_gnt_state_8821c
// 地址：0xf85ce
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_set_gnt_state_8821c(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;

  odm_set_bb_reg(param_1,0x70,0x4000000,1);
  if (param_2 == 0) {
    uVar1 = 0x1100;
  }
  else {
    uVar1 = 0x3300;
  }
  if (param_3 == 0) {
    uVar1 = uVar1 | 0x4400;
  }
  else {
    uVar1 = uVar1 | 0xcc00;
  }
  odm_set_bb_reg(param_1,0x1704,0xffff,uVar1);
  ODM_delay_us(0x32);
  odm_set_bb_reg(param_1,0x1700,0xffffffff,0xc00f0038);
  return;
}
