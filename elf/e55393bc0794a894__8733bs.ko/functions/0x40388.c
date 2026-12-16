// 功能：将调用转交给 rtw_hal_update_ra_mask。
// 名称：Update_RA_Entry
// 地址：0x40388
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void Update_RA_Entry(undefined4 param_1,undefined4 param_2)

{
  rtw_hal_update_ra_mask(param_2);
  return;
}
