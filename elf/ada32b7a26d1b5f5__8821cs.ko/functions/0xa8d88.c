// 功能：实现 rtw_acs_update_current_info：设置、写入或发送数据；调用 rtw_phydm_clm_ratio、rtw_phydm_nhm_ratio，读写参数对象字段。
// 名称：rtw_acs_update_current_info
// 地址：0xa8d88
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_acs_update_current_info(int param_1)

{
  undefined1 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x4558);
  uVar1 = rtw_phydm_clm_ratio();
  *(undefined1 *)(iVar2 + 0x330) = uVar1;
  uVar1 = rtw_phydm_nhm_ratio(param_1);
  *(undefined1 *)(iVar2 + 0x331) = uVar1;
  return;
}
