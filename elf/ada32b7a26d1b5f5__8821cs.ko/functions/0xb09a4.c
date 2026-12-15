// 功能：实现 phy_set_bb_swing_by_band_8821c：设置、写入或发送数据；调用 phy_get_tx_bbswing_8821c、rtw_hal_write_bbreg、odm_clear_txpowertracking_state，根据条件分支处理，读写参数对象字段。
// 名称：phy_set_bb_swing_by_band_8821c
// 地址：0xb09a4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phy_set_bb_swing_by_band_8821c(int param_1,int param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x4558);
  uVar2 = phy_get_tx_bbswing_8821c(param_1,param_2,0);
  rtw_hal_write_bbreg(param_1,0xc1c,0xffe00000,uVar2);
  if (param_2 != param_3) {
    cVar1 = *(char *)(iVar3 + 0x6c51) - *(char *)(iVar3 + 0x6c52);
    if (param_2 != 0) {
      cVar1 = -cVar1;
    }
    *(char *)(iVar3 + 0x7831) = *(char *)(iVar3 + 0x7831) + cVar1 * '\x02';
  }
  odm_clear_txpowertracking_state(iVar3 + 0x4178);
  return;
}
