// 功能：实现 EXhalbtcoutsrc_halt_notify：处理相关业务逻辑；调用 FUN_000a651c、rtw_btc_ex_halt_notify，根据条件分支处理，读写参数对象字段。
// 名称：EXhalbtcoutsrc_halt_notify
// 地址：0xa8bc8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void EXhalbtcoutsrc_halt_notify(int param_1)

{
  int iVar1;

  iVar1 = FUN_000a651c();
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x35c) = *(int *)(param_1 + 0x35c) + 1;
    rtw_btc_ex_halt_notify(param_1);
  }
  return;
}
