// 功能：将调用转交给 odm_txpowertracking_thermal_meter_init，不传入参数。
// 名称：odm_txpowertracking_init
// 地址：0xf58f4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void odm_txpowertracking_init(void)

{
  odm_txpowertracking_thermal_meter_init();
  return;
}
