// 功能：将调用转交给 hal_mpt_GetThermalMeter，不传入参数。
// 名称：GetThermalMeter
// 地址：0x115ba6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void GetThermalMeter(void)

{
  hal_mpt_GetThermalMeter();
  return;
}
