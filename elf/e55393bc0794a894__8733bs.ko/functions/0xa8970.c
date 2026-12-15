// 功能：实现 EXhalbtcoutsrc_init_hw_config：初始化、分配或创建对象并建立所需关联；调用 FUN_000a651c、rtw_btc_ex_init_hw_config，根据条件分支处理，读写参数对象字段。
// 名称：EXhalbtcoutsrc_init_hw_config
// 地址：0xa8970
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void EXhalbtcoutsrc_init_hw_config(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;

  iVar1 = FUN_000a651c();
  if (iVar1 != 0) {
    iVar1 = *(int *)(param_1 + 800) + 1;
    *(int *)(param_1 + 800) = iVar1;
    rtw_btc_ex_init_hw_config(param_1,param_2 != 0,extraout_r2,iVar1,param_4);
  }
  return;
}
