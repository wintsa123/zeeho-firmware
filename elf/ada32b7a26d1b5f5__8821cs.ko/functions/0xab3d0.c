// 功能：实现 EXhalbtcoutsrc_PowerOnSetting：处理相关业务逻辑；调用 FUN_000a8fe0、ex_halbtc8821c2ant_power_on_setting、ex_halbtc8821c1ant_power_on_setting，根据条件分支处理，读写参数对象字段。
// 名称：EXhalbtcoutsrc_PowerOnSetting
// 地址：0xab3d0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void EXhalbtcoutsrc_PowerOnSetting(int param_1)

{
  int iVar1;

  iVar1 = FUN_000a8fe0();
  if (((iVar1 != 0) && ((byte)(*(char *)(*(int *)(*(int *)(param_1 + 4) + 0x14) + 1) - 0x23U) < 3))
     && (*(char *)(*(int *)(*(int *)(param_1 + 4) + 0x4558) + 0x781) == '\x01')) {
    if (*(char *)(param_1 + 10) == '\x02') {
      ex_halbtc8821c2ant_power_on_setting(param_1);
    }
    else if (*(char *)(param_1 + 10) == '\x01') {
      ex_halbtc8821c1ant_power_on_setting(param_1);
    }
  }
  return;
}
