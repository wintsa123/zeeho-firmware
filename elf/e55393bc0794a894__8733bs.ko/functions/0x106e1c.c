// 功能：实现 _halrf_tssi_set_slope_8733b：设置、写入或发送数据；调用 odm_set_bb_reg。
// 名称：_halrf_tssi_set_slope_8733b
// 地址：0x106e1c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _halrf_tssi_set_slope_8733b
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  odm_set_bb_reg(param_1,0x4318,0x70000000,0,param_4);
  odm_set_bb_reg(param_1,0x4320,0x1000000,1);
  odm_set_bb_reg(param_1,0x4328,0xffffff,0x280200);
  odm_set_bb_reg(param_1,0x4320,0xf000,3);
  odm_set_bb_reg(param_1,0x4330,0xfff,0x800);
  odm_set_bb_reg(param_1,0x4330,0x3ff0000,0);
  odm_set_bb_reg(param_1,0x4338,0xfff,0x800);
  odm_set_bb_reg(param_1,0x4338,0x3ff0000,0);
  odm_set_bb_reg(param_1,0x433c,0xffffffff,0);
  odm_set_bb_reg(param_1,0x4340,0xfff,0x800);
  odm_set_bb_reg(param_1,0x4340,0x3ff0000,0);
  odm_set_bb_reg(param_1,0x4344,0xffffffff,0);
  odm_set_bb_reg(param_1,0x4348,0xfff,0x800);
  odm_set_bb_reg(param_1,0x434c,0xffffffff,0);
  return;
}
