// 功能：实现 EXhalbtcoutsrc_rx_rate_change_notify：处理相关业务逻辑；调用 FUN_000a651c、rtw_btc_ex_rx_rate_change_notify，根据条件分支处理，读写参数对象字段。
// 名称：EXhalbtcoutsrc_rx_rate_change_notify
// 地址：0xa8b7e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void EXhalbtcoutsrc_rx_rate_change_notify(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_000a651c();
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x358) = *(int *)(param_1 + 0x358) + 1;
    rtw_btc_ex_rx_rate_change_notify(param_1,param_2,param_3);
  }
  return;
}
