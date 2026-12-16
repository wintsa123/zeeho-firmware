// 功能：实现 rtw_hal_set_tx_power_level：设置、写入或发送数据；调用 phy_chk_ch_setting_consistency、rtw_hal_set_txpwr_done，根据条件分支处理，读写参数对象字段。
// 名称：rtw_hal_set_tx_power_level
// 地址：0x914a8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_set_tx_power_level
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x44f0);
  iVar1 = phy_chk_ch_setting_consistency();
  if (iVar1 != 0) {
    *(undefined1 *)(iVar2 + 0x3dbd) = 1;
    (**(code **)(param_1 + 0x4560))
              (param_1,param_2,extraout_r2,*(code **)(param_1 + 0x4560),param_4);
    rtw_hal_set_txpwr_done(param_1);
    *(undefined1 *)(iVar2 + 0x3dbd) = 0;
  }
  return;
}
