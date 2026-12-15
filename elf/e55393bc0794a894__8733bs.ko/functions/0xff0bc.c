// 功能：实现 phydm_cck_tx_shaping_filter_8733b：处理相关业务逻辑；调用 odm_set_bb_reg，根据条件分支处理。
// 名称：phydm_cck_tx_shaping_filter_8733b
// 地址：0xff0bc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_cck_tx_shaping_filter_8733b(undefined4 param_1,int param_2)

{
  if (param_2 == 0xe) {
    odm_set_bb_reg(param_1,0x1a00,0xffffff,0x452484);
    odm_set_bb_reg(param_1,0x1a04,0xffffff,0xfe3c8);
    odm_set_bb_reg(param_1,0x1a08,0xffffff,0);
    odm_set_bb_reg(param_1,0x1a0c,0xffffff,0);
    odm_set_bb_reg(param_1,0x1a10,0xffffff,0);
    odm_set_bb_reg(param_1,0x1a14,0xffffff,0);
    odm_set_bb_reg(param_1,0x1a18,0xffffff,0);
    odm_set_bb_reg(param_1,0x1a1c,0xffffff,0);
  }
  else {
    odm_set_bb_reg(param_1,0x1a00,0xffffff,0x7847cf);
    odm_set_bb_reg(param_1,0x1a04,0xffffff,0x57a6b1);
    odm_set_bb_reg(param_1,0x1a08,0xffffffff,0x1f2af412);
    odm_set_bb_reg(param_1,0x1a0c,0xffffff,0x9717d);
    odm_set_bb_reg(param_1,0x1a10,0xffffff,0xfb9003);
    odm_set_bb_reg(param_1,0x1a14,0xffffff,0xfb1fa5);
    odm_set_bb_reg(param_1,0x1a18,0xffffff,0xfe2fca);
    odm_set_bb_reg(param_1,0x1a1c,0xffffff,0xffcff3);
  }
  return;
}
