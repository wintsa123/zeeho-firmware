// 功能：实现 hal_mpt_GetThermalMeter：查询、读取或获取所需数据；调用 hal_mpt_TriggerRFThermalMeter、rtw_msleep_os、hal_mpt_ReadRFThermalMeter，读写参数对象字段。
// 名称：hal_mpt_GetThermalMeter
// 地址：0xade1a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void hal_mpt_GetThermalMeter(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined1 uVar1;

  hal_mpt_TriggerRFThermalMeter();
  rtw_msleep_os(1000);
  uVar1 = hal_mpt_ReadRFThermalMeter(param_1,param_2);
  *param_3 = uVar1;
  return;
}
