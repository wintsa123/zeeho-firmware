// 功能：实现 rtw_hal_read_chip_version：查询、读取或获取所需数据；调用 rtw_odm_init_ic_type，读写参数对象字段。
// 名称：rtw_hal_read_chip_version
// 地址：0x921f0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_read_chip_version(int param_1)

{
  (**(code **)(param_1 + 0x4560))();
  rtw_odm_init_ic_type(param_1);
  return;
}
