// 功能：将调用转交给 rtw_phydm_fw_iqk，不传入参数。
// 名称：odm_iq_calibrate_by_fw
// 地址：0xcdb4c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void odm_iq_calibrate_by_fw(void)

{
  rtw_phydm_fw_iqk();
  return;
}
