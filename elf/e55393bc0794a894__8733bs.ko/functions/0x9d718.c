// 功能：实现 PHY_StoreTxPowerByRateNew：设置、写入或发送数据；调用 PHY_GetRateValuesOfTxPowerByRate、phy_get_rate_idx_of_txpwr_by_rate、printk，使用字符串 "%s%sRTW: Invalid RfPath %d "，根据条件分支处理，包含循环遍历。
// 名称：PHY_StoreTxPowerByRateNew
// 地址：0x9d718
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void PHY_StoreTxPowerByRateNew
               (int param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  undefined2 local_21;
  undefined2 local_1f;
  byte local_1d;
  undefined4 local_1c [2];

  iVar3 = *(int *)(param_1 + 0x44f0);
  local_1c[0] = 0;
  local_1d = 0;
  local_21 = 0;
  local_1f = 0;
  PHY_GetRateValuesOfTxPowerByRate(param_1,param_4,param_5,param_6,local_1c,&local_21,&local_1d);
  if (param_2 < 2) {
    if (param_3 < 4) {
      if (local_1d != 0) {
        bVar2 = 0;
        do {
          iVar1 = phy_get_rate_idx_of_txpwr_by_rate(*(undefined1 *)((int)local_1c + (uint)bVar2));
          *(undefined1 *)(iVar1 + iVar3 + param_3 * 0x54 + param_2 * 0x150 + 0x3ad1) =
               *(undefined1 *)((int)local_1c + (bVar2 - 5));
          bVar2 = bVar2 + 1;
        } while (bVar2 < local_1d);
      }
    }
    else if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: Invalid RfPath %d\n",&_LC0,&_LC0,param_3);
    }
  }
  else if (rtw_drv_log_level != 0) {
    printk("%s%sRTW: Invalid Band %d\n",&_LC0,&_LC0,param_2);
  }
  return;
}
