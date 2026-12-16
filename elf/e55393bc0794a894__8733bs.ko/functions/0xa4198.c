// 功能：将调用转交给 FUN_000a3fa4。
// 名称：phy_get_txpwr_total_max_mbm
// 地址：0xa4198
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phy_get_txpwr_total_max_mbm
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined2 param_5,undefined4 param_6)

{
  FUN_000a3fa4(param_1,0xffffffff,param_2,param_3,param_4,param_5,param_6);
  return;
}
