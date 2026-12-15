// 功能：将调用转交给 odm_txpowertracking_check，不传入参数。
// 名称：phydm_rf_watchdog
// 地址：0xf55ac
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_rf_watchdog(void)

{
  odm_txpowertracking_check();
  return;
}
