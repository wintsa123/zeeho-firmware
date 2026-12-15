// 功能：将调用转交给 phydm_cmn_info_query。
// 名称：halbtcoutsrc_phydm_query_PHY_counter
// 地址：0xa9a22
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halbtcoutsrc_phydm_query_PHY_counter(int param_1)

{
  phydm_cmn_info_query(*(undefined4 *)(param_1 + 0x304));
  return;
}
