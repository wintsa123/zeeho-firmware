// 功能：实现 rtw_rf_apply_tx_gain_offset：处理相关业务逻辑；调用 rtw_rf_set_tx_gain_offset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rtw_rf_apply_tx_gain_offset
// 地址：0x48074
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_rf_apply_tx_gain_offset(int param_1)

{
  uint uVar1;
  uint uVar2;

  if ((byte)(*(char *)(*(int *)(param_1 + 0x14) + 1) - 0x20U) < 3) {
    uVar2 = 2;
  }
  else {
    uVar2 = (uint)*(byte *)(*(int *)(param_1 + 0x44f0) + 0x123e6);
    if (uVar2 == 0) {
      return;
    }
  }
  uVar1 = 0;
  do {
    rtw_rf_set_tx_gain_offset(param_1,uVar1 & 0xff,0);
    uVar1 = uVar1 + 1;
  } while ((int)uVar1 < (int)uVar2);
  return;
}
