// 功能：实现 EXhalbtcoutsrc_halt_notify：处理相关业务逻辑；调用 FUN_000a8fe0、ex_halbtc8821c2ant_halt_notify、ex_halbtc8821c1ant_halt_notify，根据条件分支处理，读写参数对象字段。
// 名称：EXhalbtcoutsrc_halt_notify
// 地址：0xab854
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void EXhalbtcoutsrc_halt_notify(int param_1)

{
  int iVar1;

  iVar1 = FUN_000a8fe0();
  if ((iVar1 != 0) &&
     (*(int *)(param_1 + 0x358) = *(int *)(param_1 + 0x358) + 1,
     (byte)(*(char *)(*(int *)(*(int *)(param_1 + 4) + 0x14) + 1) - 0x23U) < 3)) {
    if (*(char *)(param_1 + 10) == '\x02') {
      ex_halbtc8821c2ant_halt_notify(param_1);
    }
    else if (*(char *)(param_1 + 10) == '\x01') {
      ex_halbtc8821c1ant_halt_notify(param_1);
    }
  }
  return;
}
