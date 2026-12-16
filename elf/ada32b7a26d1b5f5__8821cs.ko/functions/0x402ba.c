// 功能：更新 tx_basic_rate。
// 名称：update_tx_basic_rate
// 地址：0x402ba
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void update_tx_basic_rate(int param_1,uint param_2)

{
  undefined1 auStack_20 [20];

  if (*(int *)(param_1 + 0x43e4) != 0) {
    return;
  }
  _rtw_memset(auStack_20,0,0x10);
  if (*(byte *)(param_1 + 0x710) < 0xf) {
    if (param_2 == 1) {
      _rtw_memcpy(auStack_20,&_LANCHOR0,4);
    }
    else {
      if ((param_2 & 1) == 0) goto LAB_0004031a;
      _rtw_memcpy(auStack_20,&DAT_0017f438,7);
    }
    update_mgnt_tx_rate(param_1,2);
  }
  else {
LAB_0004031a:
    _rtw_memcpy(auStack_20,&DAT_0017f434,3);
    update_mgnt_tx_rate(param_1,0xc);
  }
  rtw_hal_set_hwreg(param_1,5,auStack_20);
  return;
}
