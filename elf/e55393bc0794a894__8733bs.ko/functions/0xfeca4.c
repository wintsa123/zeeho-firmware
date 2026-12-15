// 功能：将调用转交给 odm_set_bb_reg。
// 名称：phydm_cck_agc_tab_sel_8733b
// 地址：0xfeca4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_cck_agc_tab_sel_8733b
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  odm_set_bb_reg(param_1,0x18ac,0xf000,param_2,param_4);
  return;
}
