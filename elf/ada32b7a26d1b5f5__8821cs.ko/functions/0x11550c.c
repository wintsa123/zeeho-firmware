// 功能：将调用转交给 hal_mpt_GetPowerTracking，不传入参数。
// 名称：GetPowerTracking
// 地址：0x11550c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void GetPowerTracking(void)

{
  hal_mpt_GetPowerTracking();
  return;
}
