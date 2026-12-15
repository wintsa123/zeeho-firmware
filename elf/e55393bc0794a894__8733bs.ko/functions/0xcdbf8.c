// 功能：调用 phy_get_tx_power_final_absolute_value 并返回其结果。
// 名称：phydm_get_tx_power_dbm
// 地址：0xcdbf8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined1 phydm_get_tx_power_dbm(undefined4 *param_1)

{
  undefined1 uVar1;

  uVar1 = phy_get_tx_power_final_absolute_value(*param_1);
  return uVar1;
}
