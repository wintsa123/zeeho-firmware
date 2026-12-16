// 功能：将调用转交给 hal_mpt_SetThermalMeter，不传入参数。
// 名称：SetThermalMeter
// 地址：0x115b9e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void SetThermalMeter(void)

{
  hal_mpt_SetThermalMeter();
  return;
}
