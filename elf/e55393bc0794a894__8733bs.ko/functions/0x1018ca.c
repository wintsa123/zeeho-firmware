// 功能：实现 _phy_query_rf_path_switch_8733b：查询、读取或获取所需数据；调用 odm_get_bb_reg。
// 名称：_phy_query_rf_path_switch_8733b
// 地址：0x1018ca
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool _phy_query_rf_path_switch_8733b
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = odm_get_bb_reg(param_1,0x1884,0x100000,param_4,param_4);
  return iVar1 == 0;
}
