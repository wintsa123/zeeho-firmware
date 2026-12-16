// 功能：实现 EXhalbtcoutsrc_init_hw_config：初始化、分配或创建对象并建立所需关联；调用 FUN_000a8fe0、ex_halbtc8821c2ant_init_hw_config、ex_halbtc8821c1ant_init_hw_config，根据条件分支处理，读写参数对象字段。
// 名称：EXhalbtcoutsrc_init_hw_config
// 地址：0xab450
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void EXhalbtcoutsrc_init_hw_config(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;

  iVar1 = FUN_000a8fe0();
  if ((iVar1 != 0) &&
     (*(int *)(param_1 + 0x31c) = *(int *)(param_1 + 0x31c) + 1,
     (byte)(*(char *)(*(int *)(*(int *)(param_1 + 4) + 0x14) + 1) - 0x23U) < 3)) {
    if (*(char *)(param_1 + 10) == '\x02') {
      ex_halbtc8821c2ant_init_hw_config(param_1,param_2 != 0,extraout_r2,2,param_4);
    }
    else if (*(char *)(param_1 + 10) == '\x01') {
      ex_halbtc8821c1ant_init_hw_config(param_1,param_2 != 0);
    }
  }
  return;
}
