// 功能：将调用转交给 FUN_00015220。
// 名称：mmc_deselect_cards
// 地址：0x153b4
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_deselect_cards(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00015220(param_1,0,param_3,param_4,param_4);
  return;
}
