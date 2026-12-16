// 功能：将调用转交给 rtw_hal_set_tx_power_index，不传入参数。
// 名称：PHY_SetTxPowerIndex
// 地址：0xa074e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void PHY_SetTxPowerIndex(void)

{
  rtw_hal_set_tx_power_index();
  return;
}
