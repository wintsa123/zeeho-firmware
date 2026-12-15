// 功能：实现 rtw_rfctl_is_tx_blocked_by_ch_waiting：检查条件或比较数据并返回判断结果；调用 rtw_rfctl_overlap_radar_detect_ch、_rtw_get_current_time、_rtw_time_after，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_rfctl_is_tx_blocked_by_ch_waiting
// 地址：0x2ccae
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint rtw_rfctl_is_tx_blocked_by_ch_waiting(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;

  iVar1 = rtw_rfctl_overlap_radar_detect_ch();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x498);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar3 = _rtw_get_current_time();
      uVar2 = _rtw_time_after(iVar1,uVar3);
    }
  }
  return uVar2 & 1;
}
