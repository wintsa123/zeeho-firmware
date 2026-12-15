// 功能：将调用转交给 phydm_set_edcca_threshold_api，不传入参数。
// 名称：odm_dm_reset
// 地址：0xd3228
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void odm_dm_reset(void)

{
  phydm_set_edcca_threshold_api();
  return;
}
