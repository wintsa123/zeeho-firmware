// 功能：实现 phydm_ofdm_agc_tab_sel_8733b：处理相关业务逻辑；调用 odm_set_bb_reg，读写参数对象字段。
// 名称：phydm_ofdm_agc_tab_sel_8733b
// 地址：0xfecb6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_ofdm_agc_tab_sel_8733b
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  odm_set_bb_reg(param_1,0x18ac,0x1f0,param_2,param_4);
  *(char *)(param_1 + 0x5f02) = (char)param_2;
  return;
}
