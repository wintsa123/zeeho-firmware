// 功能：将调用转交给 phydm_set_edcca_threshold_api，不传入参数。
// 名称：odm_dm_reset
// 地址：0xd0b5a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void odm_dm_reset(void)

{
  phydm_set_edcca_threshold_api();
  return;
}
