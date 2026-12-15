// 功能：实现 MP_PHY_QueryRFPathSwitch：查询、读取或获取所需数据；调用 phy_query_rf_path_switch_8821c，根据条件分支处理，读写参数对象字段。
// 名称：MP_PHY_QueryRFPathSwitch
// 地址：0x115b84
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void MP_PHY_QueryRFPathSwitch(int param_1)

{
  if ((byte)(*(char *)(*(int *)(param_1 + 0x14) + 1) - 0x23U) < 3) {
    phy_query_rf_path_switch_8821c(param_1);
  }
  return;
}
