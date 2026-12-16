// 功能：实现 rtl8821c_set_tx_power_level：设置、写入或发送数据；调用 phy_check_under_survey_ch、query_phydm_default_rf_set_8821c、phy_set_tx_power_index_by_rate_section，根据条件分支处理，读写参数对象字段。
// 名称：rtl8821c_set_tx_power_level
// 地址：0xb05e4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtl8821c_set_tx_power_level(int param_1,uint param_2)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(param_1 + 0x4558);
  iVar1 = phy_check_under_survey_ch();
  iVar4 = *(int *)(iVar3 + 0x44);
  if (param_2 < 0xf) {
    iVar3 = query_phydm_default_rf_set_8821c(iVar3 + 0x4178);
    bVar2 = iVar3 == 0;
  }
  else {
    bVar2 = false;
  }
  if (iVar4 == 0) {
    phy_set_tx_power_index_by_rate_section(param_1,bVar2,param_2,0);
  }
  phy_set_tx_power_index_by_rate_section(param_1,bVar2,param_2,1);
  if (iVar1 == 0) {
    phy_set_tx_power_index_by_rate_section(param_1,bVar2,param_2,2);
    phy_set_tx_power_index_by_rate_section(param_1,bVar2,param_2,6);
  }
  return;
}
