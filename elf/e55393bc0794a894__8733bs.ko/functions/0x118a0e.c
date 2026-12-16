// 功能：将调用转交给 hal_mpt_GetPowerTracking，不传入参数。
// 名称：GetPowerTracking
// 地址：0x118a0e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void GetPowerTracking(void)

{
  hal_mpt_GetPowerTracking();
  return;
}
