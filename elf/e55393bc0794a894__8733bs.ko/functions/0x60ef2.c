// 功能：将调用转交给 phydm_dfs_polling_time。
// 名称：rtw_odm_radar_detect_polling_int_ms
// 地址：0x60ef2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_odm_radar_detect_polling_int_ms(int param_1)

{
  phydm_dfs_polling_time(*(int *)(*(int *)(param_1 + 0xf8) + 0x44f0) + 0x3e98);
  return;
}
