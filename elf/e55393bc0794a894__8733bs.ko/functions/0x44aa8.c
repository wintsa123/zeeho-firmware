// 功能：实现 rtw_set_lps_deny：设置、写入或发送数据；调用 _rtw_get_current_time、_rtw_ms_to_systime，读写参数对象字段。
// 名称：rtw_set_lps_deny
// 地址：0x44aa8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_set_lps_deny(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x14);
  iVar1 = _rtw_get_current_time();
  iVar2 = _rtw_ms_to_systime(param_2);
  *(int *)(iVar3 + 0xc24) = iVar1 + iVar2;
  return;
}
