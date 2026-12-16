// 功能：实现 phy_get_tx_power_index：查询、读取或获取所需数据；调用 mgn_rate_to_rs、rtw_hal_get_tx_power_index。
// 名称：phy_get_tx_power_index
// 地址：0x9e6f2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phy_get_tx_power_index
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               byte param_5)

{
  undefined4 uVar1;

  uVar1 = mgn_rate_to_rs(param_3);
  rtw_hal_get_tx_power_index(param_1,param_2,uVar1,param_3,param_4,0xe < param_5,param_5,0,0);
  return;
}
